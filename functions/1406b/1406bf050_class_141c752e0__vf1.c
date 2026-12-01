/* class_141c752e0::vf1 @ 0x1406bf050
 * name: class_141c752e0::vf1 (vtable); C name class_141c752e0__vf1
 * 32 bytes, 2 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * flags: noreturn
 * calls:
 *   0x1406bf064 Sleep (import)
 *   0x1406bf069 sub_1403e5200
 * structure: 0 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c752e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c752e0 vtable_141c752e0 [code]
 * interface:
 *   signature: ? class_141c752e0__vf1()  [parameters at least these (code the analysis does not follow may also read rcx, rdx, r8, r9, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c752e0; /* likely: a class, its layout is in types.h */

// 0x1406bf050 class_141c752e0__vf1 (32 bytes)
void class_141c752e0__vf1(void)
{
    for (;;) {
        Sleep(50.0f) /* likely */;
        sub_1403e5200();
    }
}
