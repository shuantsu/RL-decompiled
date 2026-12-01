/* sub_1402d7cd0 @ 0x1402d7cd0
 * 154 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d7d11 sub_140324820
 *   0x1402d7d49 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402d7cd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1402d7cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d7cd0_0) == 16, "");

// 0x1402d7cd0 sub_1402d7cd0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_1402d7cd0(struct s_1402d7cd0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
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
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v6 = a1->f0x0_64;
        if (v6 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(a2 << 4), 8) /* likely */;
        }
    }
    return;
}
