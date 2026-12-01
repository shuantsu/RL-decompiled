/* class_141ee07b0::vf78 @ 0x140f3fe10
 * name: class_141ee07b0::vf78 (vtable); C name class_141ee07b0__vf78
 * 168 bytes, 4 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3fe51 sub_140324c10
 *   0x140f3fe5f sub_140f3fec0
 *   0x140f3fe72 sub_1402e6280
 *   0x140f3fe7d sub_1402d8f80
 *   0x140f3fe8d sub_1402dcb20
 *   0x140f3fe9b sub_140e4d140
 *   0x140f3fea8 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ee07b0 (slot 78, overrides class_141e75600::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141ee07b0 vtable_141ee07b0 [code]
 * interface:
 *   signature: void class_141ee07b0__vf78(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3fe10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3fe10_2) == 16, "");

// 0x140f3fe10 class_141ee07b0__vf78 (168 bytes)
// likely: that there is no result (heuristic)
void class_141ee07b0__vf78(uint64_t a1, void *a2, struct s_140f3fe10_2 *a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_38[32];

    v1 = a3->f0xc_32;
    a3->f0x8_32 = 0;
    if (v1 <= -1) {
        a3->f0xc_32 = 0;
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    sub_140f3fec0(a2, a3);
    v3 = a3->f0x8_32;
    sub_1402e6280(a3, ((v3 + 15) & 0xfffffff0) - v3);
    sub_1402d8f80(local_38);
    sub_1402dcb20(a3->f0x0_64, a3->f0x8_32, local_38);
    sub_140e4d140(a3, 0xefcbf201);
    return;
}
