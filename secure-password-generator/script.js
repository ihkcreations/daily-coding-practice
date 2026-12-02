const upperSet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
const lowerSet = "abcdefghijklmnopqrstuvwxyz";
const numSet = "0123456789";
const symSet = "!@#$%^&*()_+-=[]{}|;:,.<>?";
const passwordOutput = document.getElementById("passwordOutput");
const copyBtn = document.getElementById("copyBtn");
const generateBtn = document.getElementById("generateBtn");
const lengthRange = document.getElementById("lengthRange");
const lengthVal = document.getElementById("lengthVal");
const upperCb = document.getElementById("upperCb");
const lowerCb = document.getElementById("lowerCb");
const numCb = document.getElementById("numCb");
const symCb = document.getElementById("symCb");
const cppCode = document.getElementById("cppCode");
const cppOutput = document.getElementById("cppOutput");
const cppSourceCode = `#include <iostream>
#include <string>
#include <random>
#include <algorithm>
std::string generatePassword(int length, bool useUpper, bool useLower, bool useNum, bool useSym) {
  std::string chars = "";
  if (useUpper) chars += "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  if (useLower) chars += "abcdefghijklmnopqrstuvwxyz";
  if (useNum) chars += "0123456789";
  if (useSym) chars += "!@#$%^&*()";
  if (chars.empty()) return "";
  std::random_device rd;
  std::mt19937 generator(rd());
  std::uniform_int_distribution<> distribution(0, chars.size() - 1);
  std::string password = "";
  for (int i = 0; i < length; ++i) {
    password += chars[distribution(generator)];
  }
  return password;
}
int main() {
  std::cout << "Sample 1 (Len 8): " << generatePassword(8, true, true, true, false) << std::endl;
  std::cout << "Sample 2 (Len 12): " << generatePassword(12, true, true, true, true) << std::endl;
  std::cout << "Sample 3 (Len 16): " << generatePassword(16, false, true, true, false) << std::endl;
  return 0;
}`;
const cppSampleOutputs = `Sample 1 (Len 8): Kx9mP2qL
Sample 2 (Len 12): 4v#9Xp!2Qw$7
Sample 3 (Len 16): 8z2w4q1m9p3v5k6h`;
cppCode.textContent = cppSourceCode;
cppOutput.textContent = cppSampleOutputs;
function generatePassword() {
  let chars = "";
  if (upperCb.checked) chars += upperSet;
  if (lowerCb.checked) chars += lowerSet;
  if (numCb.checked) chars += numSet;
  if (symCb.checked) chars += symSet;
  if (chars === "") {
    passwordOutput.value = "Select at least one character set";
    generateBtn.disabled = true;
    return;
  }
  generateBtn.disabled = false;
  const length = parseInt(lengthRange.value, 10);
  let password = "";
  const array = new Uint32Array(length);
  window.crypto.getRandomValues(array);
  for (let i = 0; i < length; i++) {
    password += chars[array[i] % chars.length];
  }
  passwordOutput.value = password;
}
lengthRange.addEventListener("input", () => {
  lengthVal.textContent = lengthRange.value;
  generatePassword();
});
[upperCb, lowerCb, numCb, symCb].forEach(cb => {
  cb.addEventListener("change", generatePassword);
});
generateBtn.addEventListener("click", generatePassword);
copyBtn.addEventListener("click", () => {
  if (!passwordOutput.value || passwordOutput.value.startsWith("Select")) return;
  navigator.clipboard.writeText(passwordOutput.value);
  const originalText = copyBtn.textContent;
  copyBtn.textContent = "Copied";
  setTimeout(() => {
    copyBtn.textContent = originalText;
  }, 1500);
});
generatePassword();
