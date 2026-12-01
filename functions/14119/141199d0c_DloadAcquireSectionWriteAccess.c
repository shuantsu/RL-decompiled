/* void DloadAcquireSectionWriteAccess(void) @ 0x141199d0c
 * name: ?DloadAcquireSectionWriteAccess@@YAXXZ (library signature, likely: MSVC 14.44 delayimp); C name DloadAcquireSectionWriteAccess
 * library signature: code; its calls not checked
 * 186 bytes, 13 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141199d2f unsigned char DloadGetSRWLockFunctionPointers(void)
 *   0x141199d4b sub_1419b6040
 *   0x141199d8d void DloadProtectSection(void*, uint64_t, unsigned long, unsigned long*)
 *   0x141199d92 unsigned char DloadGetSRWLockFunctionPointers(void)
 * tail calls:
 *   sub_1419b6040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void DloadAcquireSectionWriteAccess()  [parameters proven; result proven]
 *   summary: reads {}; writes {ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141199d0c DloadAcquireSectionWriteAccess (186 bytes)
void DloadAcquireSectionWriteAccess(void)
{
    return;
}
