/* sub_14130c330 @ 0x14130c330
 * 357 bytes, 18 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c345 __chkstk
 *   0x14130c359 sub_14028edf0
 *   0x14130c379 sub_141215d50
 *   0x14130c38b sub_141215960
 *   0x14130c3a1 sub_141345360
 *   0x14130c3b7 sub_141345360
 *   0x14130c3ce sub_141215d50
 *   0x14130c3e2 sub_1412159a0
 *   0x14130c3f9 sub_141215d50
 *   0x14130c40d sub_1412159a0
 *   0x14130c420 sub_141215d50
 *   0x14130c43b sub_14130c550
 *   0x14130c477 sub_14130c550
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f812d0 "size"
 *   0x141fe9e88 "c-rounds"
 *   0x141fe9e98 "d-rounds"
 * interface:
 *   signature: i32@rax sub_14130c330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130c550_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130c550_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412159c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130c330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c330_32) == 32, "");

// 0x14130c330 sub_14130c330 (357 bytes)
// likely: the result (heuristic)
int32_t sub_14130c330(struct s_14130c550_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_141215ab0_0 *v1;
    struct s_1412159c0_0 *v2;
    struct s_1412159c0_0 *v3;
    struct s_14130c330_32 *v4;
    uint64_t v5;
    uint128_t v6, v7, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a4 != NULL) {
        v1 = (struct s_141215ab0_0 *)sub_141215d50(a4, "size");
        if (v1 != NULL) {
            if ((uint32_t)sub_141215960(v1, &shadow_0) == 0) {
                return 0;
            }
            if ((uint32_t)sub_141345360((void *)a1 + 8, shadow_0) == 0) {
                return 0;
            }
            if ((uint32_t)sub_141345360((void *)a1 + 72, shadow_0) == 0) {
                return 0;
            }
        }
        v2 = (struct s_1412159c0_0 *)sub_141215d50(a4, "c-rounds");
        if (v2 != NULL) {
            if ((uint32_t)sub_1412159a0(v2, (void *)a1 + 136) == 0) {
                return 0;
            }
        }
        v3 = (struct s_1412159c0_0 *)sub_141215d50(a4, "d-rounds");
        if (v3 != NULL) {
            if ((uint32_t)sub_1412159a0(v3, (void *)a1 + 140) == 0) {
                return 0;
            }
        }
        v4 = (struct s_14130c330_32 *)sub_141215d50(a4, "key");
        if (v4 != NULL) {
            if (v4->f0x8_32 != 5) {
                return 0;
            }
            if ((uint32_t)sub_14130c550(a1, v4->f0x10_64, v4->f0x18_64) == 0) {
                return 0;
            }
        }
    }
    if (a2 != NULL) {
        v5 = sub_14130c550(a1, a2, a3);
        return v5;
    }
    v6 = *(uint128_u *)((void *)a1 + 88);
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a1 + 72);
    v7 = *(uint128_u *)((void *)a1 + 104);
    *(uint128_u *)((void *)a1 + 24) = v6;
    v8 = *(uint128_u *)((void *)a1 + 120);
    *(uint128_u *)((void *)a1 + 40) = v7;
    *(uint128_u *)((void *)a1 + 56) = v8;
    return (uint64_t)(uint32_t)((uint64_t)a2 + 1);
}
