/* sub_1405696c0 @ 0x1405696c0
 * 147 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405696ff sub_14086f180
 *   0x140569745 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405696c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405696c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405696c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405696c0_0) == 752, "");

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

// 0x1405696c0 sub_1405696c0 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1405696c0(struct s_1405696c0_0 *a1)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    struct s_14086f180_1 *v3;
    uint32_t v5;

    if ((int32_t)a1->f0x2e8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x2e0_64);
            if (v3 != NULL) {
                sub_14086f180(a1, v3);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x2e8_32);
    }
    v5 = a1->f0x2ec_32;
    a1->f0x2e8_32 = 0;
    if (v5 != 0) {
        a1->f0x2ec_32 = 0;
        v6 = a1->f0x2e0_64;
        if (v6 != 0) {
            a1->f0x2e0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return;
}
