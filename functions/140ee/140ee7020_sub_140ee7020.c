/* sub_140ee7020 @ 0x140ee7020
 * 165 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee7054 (indirect)
 *   0x140ee708f sub_140324c10
 *   0x140ee70a3 (indirect)
 *   0x140ee70b4 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ade8 g_14250ade8 read 8
 * interface:
 *   signature: void sub_140ee7020(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee7020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ee7020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7020_0) == 24, "");

// 0x140ee7020 sub_140ee7020 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140ee7020(struct s_140ee7020_0 *a1)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    void *v3, *v7, *v8;
    uint32_t v5;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x0_64);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    v5 = a1->f0xc_32;
    a1->f0x8_32 = 0;
    if (v5 != 0) {
        a1->f0xc_32 = 0;
        v6 = a1->f0x0_64;
        if (v6 != 0) {
            a1->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (void *)a1->f0x10_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
        v8 = *(ptr_u *)&g_14250ade8;
        VCALL(v8, 9)(v8, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
