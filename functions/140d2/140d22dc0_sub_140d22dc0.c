/* sub_140d22dc0 @ 0x140d22dc0
 * 222 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d22dfa sub_1409c7b60
 *   0x140d22e06 sub_1409c7af0
 *   0x140d22e1a sub_140324820
 *   0x140d22e2b sub_140b5e370
 *   0x140d22e40 sub_140324820
 *   0x140d22e7d sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d22dc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d22dc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d22dc0_0) == 16, "");

// 0x140d22dc0 sub_140d22dc0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_140d22dc0(struct s_140d22dc0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v9, v10;
    void *v4, *v6, *v8;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            sub_1409c7b60(v4 + 120 + v2);
            sub_1409c7af0(v4 + 104 + v2);
            v5 = v2 + (uint64_t)v4;
            *(uint64_u *)(v5 + 96) = 0;
            v6 = (void *)(v5 + 88);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            sub_140b5e370(v4 + 72 + v2);
            *(uint64_u *)(v5 + 56) = 0;
            v8 = (void *)(v5 + 48);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            v2 = v2 + 136;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v10 = a1->f0x0_64;
        if (v10 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v10, (uint32_t)(a2 * 136), 8) /* likely */;
        }
    }
    return;
}
