/* sub_14173a8e0 @ 0x14173a8e0
 * 203 bytes, 20 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a934 sub_141739910
 *   0x14173a93c sub_141738300
 *   0x14173a962 sub_14172fd60
 *   0x14173a970 sub_141737030
 *   0x14173a99b sub_1417376d0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173a8e0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_14173a8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417376d0_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141739910_1 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a8e0_0) == 96, "");

struct s_141739910_1; /* likely: accessed elsewhere (types.h) */

struct s_1417376d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14173a8e0 sub_14173a8e0 (203 bytes)
// likely: that there is no result (heuristic)
void sub_14173a8e0(struct s_14173a8e0_0 *a1)
{
    uint64_t v1, v7;
    struct s_141739910_1 *v2, *v3;
    bool v4;
    uint32_t v5;
    struct s_1417376d0_0 *v6;
    int32_t v8;

    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x50_64 <= v1) {
        return;
    }
    v2 = (struct s_141739910_1 *)a1->f0x18_64;
    if (v2 != NULL) {
        for (;;) {
            v3 = (struct s_141739910_1 *)a1->f0x18_64;
            v4 = v2 == v3;
            a1->f0x18_64 = v4 ? 0 : (uint64_t)v3;
            if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) break;
            v2 = (struct s_141739910_1 *)a1->f0x18_64;
            if (v2 == NULL) goto L_b8;
        }
        if (v2 != NULL) {
            sub_141739910(a1, v2, 0, 1);
        }
    }
L_b8:
    if ((uint8_t)sub_141738300(a1->f0x0_64) == 0) {
        v5 = 0;
    } else {
        if (a1->f0x50_64 <= a1->f0x58_64) {
            return;
        }
        v5 = 0;
    }
    for (;;) {
        v6 = (struct s_1417376d0_0 *)a1->f0x0_64;
        if (v5 == 0) {
            v7 = sub_141737030((void *)v6 + 0x6140);
        } else {
            v7 = sub_14172fd60((void *)v6 + 0x1f078, 1);
        }
        if ((uint8_t)v7 == 0) {
            v8 = v5 + 1;
            if (v8 >= 2) {
                sub_1417376d0(a1->f0x0_64);
                return;
            }
            v5 = v8;
        } else if (a1->f0x50_64 <= a1->f0x58_64) {
            return;
        }
    }
}
