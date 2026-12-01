/* void DloadReleaseSectionWriteAccess(void) @ 0x14119a094
 * name: ?DloadReleaseSectionWriteAccess@@YAXXZ (library signature, likely: MSVC 14.44 delayimp); C name DloadReleaseSectionWriteAccess
 * library signature: code; its calls not checked
 * 169 bytes, 13 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119a0b5 unsigned char DloadGetSRWLockFunctionPointers(void)
 *   0x14119a0cc sub_1419b6040
 *   0x14119a109 void DloadProtectSection(void*, uint64_t, unsigned long, unsigned long*)
 *   0x14119a10e unsigned char DloadGetSRWLockFunctionPointers(void)
 *   0x14119a125 sub_1419b6040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void DloadReleaseSectionWriteAccess()  [parameters proven; result proven]
 *   summary: reads {}; writes {ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119a094 DloadReleaseSectionWriteAccess (169 bytes)
void DloadReleaseSectionWriteAccess(void)
{
    return;
}
