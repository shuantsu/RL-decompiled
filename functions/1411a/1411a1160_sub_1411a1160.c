/* sub_1411a1160 @ 0x1411a1160
 * 562 bytes, 29 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1170 __chkstk
 *   0x1411a1194 sub_1411eccf0
 *   0x1411a11a0 sub_1411a14d0
 *   0x1411a11c3 sub_1411f14a0
 *   0x1411a11db sub_1411a17f0
 *   0x1411a11e3 sub_1411a14d0
 *   0x1411a11f3 sub_1411f1750
 *   0x1411a120a _time64 (import)
 *   0x1411a1257 sub_1411a1680
 *   0x1411a1264 sub_1411a14d0
 *   0x1411a127d sub_14119a870
 *   0x1411a1297 sub_14119a870
 *   0x1411a12ab sub_14119a870
 *   0x1411a12e4 sub_1411f1750
 *   0x1411a12fb sub_1411f1080
 *   0x1411a1309 sub_1411a17f0
 *   0x1411a1323 (indirect)
 *   0x1411a132d sub_1411a14d0
 *   0x1411a1349 sub_14119a870
 *   0x1411a135d sub_14119a870
 *   0x1411a1376 sub_1411eccb0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a1160(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a1160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1160_1) == 748, "");

struct s_1411a1160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411f1080_0 * */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_1411a1160_32 * */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[796];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1160_0) == 952, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f1080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[88];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1160_32) == 692, "");

struct s_1411a14d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a1160 sub_1411a1160 (562 bytes)
// likely: the result (heuristic)
int32_t sub_1411a1160(struct s_1411a1160_0 *a1, struct s_1411a1160_1 *a2)
{
    struct s_1411a1160_1 *v1;
    int64_t v2, v3, v4;
    uint32_t v5, v6, v10;
    uint64_t v7, v11, v12;
    struct s_1411a1160_32 *v8;
    struct s_1411a14d0_0 *v9;

    __chkstk();
    a2->f0x2cc_32 = a2->f0x2cc_32 + 1;
    if ((uint32_t)sub_1411eccf0(a1->f0x3b0_64) == 0) {
        sub_1411a14d0(a2);
        return 0;
    }
    v1 = (struct s_1411a1160_1 *)sub_1411f14a0(a1->f0x30_64, a2);
    if (v1 == NULL) {
        v1 = sub_1411f1750(a1->f0x30_64, a2) /* likely */ == 0 ? a2 : v1;
    } else if (v1 != a2) {
        sub_1411a17f0(a1, v1);
        sub_1411a14d0(v1);
        v1 = NULL;
    }
    if ((a1->f0x50_32 & 0x400) != 0) {
        v2 = _time64(0) /* likely */;
        v3 = a2->f0x2d0_64;
        a2->f0x2d8_64 = v2;
        if (v3 <= -1) {
            a2->f0x2d0_64 = 0;
            v3 = 0;
        }
        v4 = v3 + v2;
        a2->f0x2e0_64 = v4;
        if (v2 < 1 || v4 >= v2) {
            v5 = 0;
        } else {
            v5 = 1;
        }
        a2->f0x2e8_32 = v5;
    }
    sub_1411a1680(a1, a2);
    if (v1 == NULL) {
        if ((int32_t)sub_14119a870(a1, 43, 0, 0) < 1) {
            v6 = 1;
            sub_1411eccb0(a1->f0x3b0_64);
            return v6;
        }
        v7 = sub_14119a870(a1, 43, 0, 0);
        if ((int32_t)sub_14119a870(a1, 20, 0, 0) <= (int32_t)v7) {
            v6 = 1;
            sub_1411eccb0(a1->f0x3b0_64);
            return v6;
        }
        do {
            v8 = (struct s_1411a1160_32 *)a1->f0x48_64;
            if (v8 == NULL || v8->f0x250_64 == 0) break;
            v9 = (struct s_1411a14d0_0 *)sub_1411f1750(a1->f0x30_64, v8) /* likely */;
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v9 = (struct s_1411a14d0_0 *)sub_1411f1080(a1->f0x30_64, v9) /* likely */;
                sub_1411a17f0(a1, v9);
                v10 = 1;
            }
            v8->f0x2b0_32 = 1;
            v11 = a1->f0x60_64;
            if (v11 != 0) {
                ((fn_t)v11)(a1, v8) /* likely */;
            }
            if (v10 == 0) break;
            sub_1411a14d0(v9);
            a1->f0x90_32 = a1->f0x90_32 + 1;
            v12 = sub_14119a870(a1, 43, 0, 0);
        } while ((int32_t)sub_14119a870(a1, 20, 0, 0) > (int32_t)v12);
        v6 = 1;
    } else {
        sub_1411a14d0(v1);
        v6 = 0;
    }
    sub_1411eccb0(a1->f0x3b0_64);
    return v6;
}
