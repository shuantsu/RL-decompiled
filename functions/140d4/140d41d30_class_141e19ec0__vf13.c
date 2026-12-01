/* class_141e19ec0::vf13 @ 0x140d41d30
 * name: class_141e19ec0::vf13 (vtable); C name class_141e19ec0__vf13
 * 47 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41d4a sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e19ec0 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i32@rax class_141e19ec0__vf13(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d41d30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d41d30_2) == 64, "");

// 0x140d41d30 class_141e19ec0__vf13 (47 bytes)
// likely: the result (heuristic)
int32_t class_141e19ec0__vf13(uint64_t a1, uint64_t a2, struct s_140d41d30_2 *a3)
{
    uint64_t v1;

    a3->f0x38_64 = 0;
    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a3->f0x30_64 = 0;
    }
    return 0;
}
