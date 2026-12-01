/* sub_14086fac0 @ 0x14086fac0
 * 153 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086fb13 (indirect)
 *   0x14086fb3f sub_1402db370
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14086fac0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402db370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086fac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086fac0_0) == 24, "");

// 0x14086fac0 sub_14086fac0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_14086fac0(struct s_14086fac0_0 *a1, uint32_t a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = a1->f0x8_64;
            v4 = *(uint64_u *)(((v3 == 0 ? (uint64_t)a1 : 0) | v3) + (v2 << 3));
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_1424f43b0;
                VCALL(v5, 218)(v5, v4) /* likely */;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != a2) {
        a1->f0x14_32 = a2;
        sub_1402db370(a1, 0, a2, 8);
    }
    return;
}
