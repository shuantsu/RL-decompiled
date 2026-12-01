/* class_141a60bd8::vf4 @ 0x1402731c0
 * name: class_141a60bd8::vf4 (vtable); C name class_141a60bd8__vf4
 * 105 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402731f4 sub_1402a3060
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60bd8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: void class_141a60bd8__vf4(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60bd8::vf3 at 0x14027cbb9, through class_141a60bd8::vf4 (vf4__purecall)
 */
struct s_1402731c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402731c0_1) == 1124, "");

// 0x1402731c0 class_141a60bd8__vf4 (105 bytes)
void class_141a60bd8__vf4(uint64_t a1, struct s_1402731c0_1 *a2)
{
    int32_t v1, v2;

    if ((int32_t)a2->f0x460_32 < 1) {
        a2->f0x460_32 = 0;
        return;
    }
    v1 = 0;
    do {
        sub_1402a3060(__noarg, (void *)a2 + ((int64_t)v1 * 272 + 16));
        v2 = v1 + 1;
        v1 = v2;
    } while (v1 < (int32_t)a2->f0x460_32);
    a2->f0x460_32 = 0;
    return;
}
