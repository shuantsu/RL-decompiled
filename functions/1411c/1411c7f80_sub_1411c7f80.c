/* sub_1411c7f80 @ 0x1411c7f80
 * 246 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c7f90 __chkstk
 *   0x1411c7fb4 sub_14119e2b0
 *   0x1411c7fd6 sub_1411f8690
 *   0x1411c7fe9 sub_1411f7d50
 *   0x1411c8002 sub_1411f7dd0
 *   0x1411c801b sub_1411f7dd0
 *   0x1411c802f sub_1411f7bf0
 *   0x1411c803b sub_1411f85e0
 *   0x1411c8043 sub_14119e320
 *   0x1411c8052 sub_1411f85e0
 *   0x1411c805a sub_14119e320
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411c7f80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c7f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411c7f80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7f80_0) == 2472, "");

struct s_1411c7f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7f80_32) == 1072, "");

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c7f80 sub_1411c7f80 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c7f80(struct s_1411c7f80_0 *a1, uint64_t a2)
{
    struct s_1411c7f80_32 *v1;
    struct s_1407045a0_0 *v2;
    struct s_1411f7bf0_0 *v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411c7f80_32 *)a1->f0x9a0_64;
    v2 = (struct s_1407045a0_0 *)sub_14119e2b0(v1->f0x0_64, 982, v1->f0x428_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v3 != NULL) {
        if ((int32_t)sub_1411f7d50(v3, v2) >= 1) {
            if ((int32_t)sub_1411f7dd0(v3, (void *)a1 + 352, 32) >= 1) {
                if ((int32_t)sub_1411f7dd0(v3, (void *)a1 + 320, 32) >= 1) {
                    if ((int32_t)sub_1411f7bf0(v3, a2, shadow_0) >= 1) {
                        sub_1411f85e0(v3);
                        sub_14119e320(v2);
                        return 1;
                    }
                }
            }
        }
    }
    sub_1411f85e0(v3);
    sub_14119e320(v2);
    return 0;
}
