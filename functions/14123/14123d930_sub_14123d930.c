/* sub_14123d930 @ 0x14123d930
 * 444 bytes, 18 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d94d __chkstk
 *   0x14123d95b class_14200cf98::vf1
 *   0x14123d96a sub_1411ec540
 *   0x14123d974 sub_1412461e0
 *   0x14123d9a3 sub_1411ec540
 *   0x14123d9ae sub_1411ec540
 *   0x14123d9e8 sub_1412461e0
 *   0x14123da0a sub_14123e2f0
 *   0x14123da29 sub_141246260
 *   0x14123da3a sub_141246210
 *   0x14123da42 sub_14122f1d0
 *   0x14123da5a sub_14123e2f0
 *   0x14123da6c sub_141246260
 *   0x14123da7f sub_1411ec540
 *   0x14123da99 sub_1411ec790
 *   0x14123daa4 sub_14123e2f0
 *   0x14123dab6 sub_1411ec540
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123d930(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123d930_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d930_1) == 16, "");

struct s_14123d930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d930_0) == 272, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d930_32) == 8, "");

struct s_14123e2f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123d930 sub_14123d930 (444 bytes)
// likely: the result (heuristic)
int32_t sub_14123d930(struct s_14123d930_0 *a1, struct s_14123d930_1 *a2)
{
    void *v1, *v7;
    uint64_t v2, v8, v13;
    int32_t v3, v4, v5, v6, v9, v10, v11, v18;
    int64_t v12;
    uint32_t v14, v15, v17;
    struct s_14123d930_32 *v16;
    uint32_t local_38;
    uint64_t local_30;

    __chkstk();
    v1 = (void *)class_14200cf98__vf1((struct class_14200cf98 *)a1);
    v2 = sub_1411ec540(a1->f0x108_64);
    v3 = (uint32_t)sub_1412461e0(v1);
    v4 = v3 < 0 ? 0 : v3;
    v5 = (int32_t)v2 < 0 ? 0 : (uint32_t)v2;
    if (v4 > 2147483647 - v5) {
        return 1;
    }
    v6 = v4 + v5;
    v7 = (void *)a2->f0x0_64;
    v8 = sub_1411ec540(a2->f0x8_64);
    v9 = (uint32_t)sub_1411ec540(v7);
    v10 = v9 < 0 ? 0 : v9;
    v11 = (int32_t)v8 < 0 ? 0 : (uint32_t)v8;
    if (v10 > 2147483647 - v11) {
        return 1;
    }
    if (v6 >= 1) {
        v12 = 1048576 / (int64_t)v6;
        if ((int32_t)v12 != v12) __trap("de");
        if (v10 + v11 > (int32_t)v12) {
            return 1;
        }
    }
    if ((int32_t)sub_1412461e0(v1) >= 1) {
        local_38 = 4;
        local_30 = (uint64_t)v1;
        v13 = sub_14123e2f0(&local_38, a2);
        if ((uint32_t)v13 != 0) {
            return v13;
        }
        local_38 = 1;
        v14 = (uint32_t)sub_141246260(v1, (uint32_t)(v13 + 48), (uint32_t)(v13 - 1));
        for (v15 = v14; v14 != -1; v14 = (uint32_t)sub_141246260(v1, (uint32_t)(v13 + 48), v15), v15 = v14) {
            v16 = (struct s_14123d930_32 *)sub_14122f1d0(sub_141246210(v1, v15));
            local_30 = (uint64_t)v16;
            if (v16->f0x4_32 != 22) {
                return 53;
            }
            v13 = sub_14123e2f0(&local_38, a2);
            if ((uint32_t)v13 != 0) {
                return v13;
            }
        }
    }
    if ((int32_t)sub_1411ec540(a1->f0x108_64) >= 1) {
        v17 = 0;
        for (;;) {
            v13 = sub_14123e2f0(sub_1411ec790(a1->f0x108_64, v17), a2);
            if ((uint32_t)v13 != 0) {
                return v13;
            }
            v18 = v17 + 1;
            if (v18 < (int32_t)sub_1411ec540(a1->f0x108_64)) {
                v17 = v18;
            } else {
                break;
            }
        }
    }
    return 0;
}
