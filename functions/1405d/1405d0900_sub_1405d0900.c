/* sub_1405d0900 @ 0x1405d0900
 * 154 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d092f sub_140438e40
 *   0x1405d093c sub_1417096b8
 *   0x1405d0970 sub_140324c10
 * tail calls:
 *   sub_140468640
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9eb0 g_1424f9eb0 read|write 4
 * interface:
 *   signature: void sub_1405d0900(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468640_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1405d0900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d0900_0) == 16, "");

struct s_140438e40_0; /* likely: accessed elsewhere (types.h) */

// 0x1405d0900 sub_1405d0900 (154 bytes)
// likely: that there is no result (heuristic)
void sub_1405d0900(struct s_1405d0900_0 *a1)
{
    uint64_t v1, v5;
    int32_t v2, v4;
    struct s_140438e40_0 *v3;

    if ((int32_t)a1->f0x8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x0_64);
            if (v3 != NULL) {
                sub_140438e40(v3);
                sub_14038f780();
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x8_32);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            a1->f0x0_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)&g_1424f9eb0 = *(uint32_u *)&g_1424f9eb0 - 1;
    sub_140468640(a1); return;
}
