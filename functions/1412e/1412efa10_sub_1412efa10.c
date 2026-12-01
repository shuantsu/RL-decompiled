/* sub_1412efa10 @ 0x1412efa10
 * 306 bytes, 19 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412efa2b __chkstk
 *   0x1412efa46 sub_141214820
 *   0x1412efa72 sub_1412147b0
 *   0x1412efa83 sub_141214c60
 *   0x1412efa91 sub_141247ab0
 *   0x1412efaa1 sub_141213fa0
 *   0x1412efac4 sub_141279f10
 *   0x1412efad8 sub_141247480
 *   0x1412efae7 sub_141213fa0
 *   0x1412efafc sub_141279f10
 *   0x1412efb08 sub_141214310
 *   0x1412efb1b sub_141214310
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412efa10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412efa10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412efa10_1) == 16, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412efa10 sub_1412efa10 (306 bytes)
// likely: the result (heuristic)
int32_t sub_1412efa10(void *a1, struct s_1412efa10_1 *a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141213fa0_0 *v1;
    int32_t v2, v3;
    uint64_t v4;
    struct s_141213fa0_0 *v5, *v7;
    uint32_t v6;

    v1 = (struct s_141213fa0_0 *)a5;
    __chkstk();
    v2 = (uint32_t)sub_141214820(a2->f0x8_64);
    v3 = a3 == 0 ? v2 : a3;
    if (a4 != 0) {
        v4 = a4;
    } else {
        v4 = (uint32_t)((v3 - (v3 >> 31)) >> 1);
    }
    if (v3 >= (int32_t)(v4 << 1) && v3 <= v2) {
        v5 = (struct s_141213fa0_0 *)sub_1412147b0();
        if (v5 == NULL) {
            v6 = 0;
            sub_141214310(v5);
            return v6;
        }
        if ((uint32_t)sub_141247ab0(v5, sub_141214c60(), (uint32_t)v3) == 0) {
            v6 = 0;
            sub_141214310(v5);
            return v6;
        }
        if ((int32_t)sub_141213fa0(v5, a2->f0x8_64) < 1) {
            v7 = v5;
        } else {
            v7 = (struct s_141213fa0_0 *)a2->f0x8_64;
        }
        if ((uint32_t)sub_141279f10(v1, v5, 0, a1) == 0) {
            v6 = 0;
            sub_141214310(v5);
            return v6;
        }
        do {
            if ((uint32_t)sub_141247480(v1, 1) == 0) {
                v6 = 0;
                sub_141214310(v5);
                return v6;
            }
            if ((int32_t)sub_141213fa0(v1, v7) < 0) {
                v6 = 1;
                sub_141214310(v5);
                return v6;
            }
        } while ((uint32_t)sub_141279f10(v1, v5, 0, a1) != 0);
        sub_141214310(v5);
        return 0;
    }
    return 0;
}
