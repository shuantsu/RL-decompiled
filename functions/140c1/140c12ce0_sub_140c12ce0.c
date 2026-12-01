/* sub_140c12ce0 @ 0x140c12ce0
 * 170 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12d25 sub_140324820
 *   0x140c12d63 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c12ce0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c12ce0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c12ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12ce0_0) == 200, "");

// 0x140c12ce0 sub_140c12ce0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140c12ce0(struct s_140c12ce0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0xc0_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0xb8_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0xc0_32 = 0;
    if (a1->f0xc4_32 != 0) {
        a1->f0xc4_32 = 0;
        v6 = a1->f0xb8_64;
        if (v6 != 0) {
            a1->f0xb8_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return;
}
