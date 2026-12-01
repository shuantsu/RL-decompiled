/* sub_14112d060 @ 0x14112d060
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\ctmf.h:1243
 * contains code of (likely; no name: none is this function's alone): oo2::FastCTMF<unsigned int>::set_base_and_preload (v:\devel\projects\oodle2\core\ctmf.h:1243)
 * 871 bytes, 46 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112d14e (indirect)
 *   0x14112d160 sub_141124330
 *   0x14112d1f8 sub_14112d620
 *   0x14112d217 memset (import)
 *   0x14112d28e (indirect)
 *   0x14112d340 sub_141123040
 *   0x14112d3af (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47cd8 "v:\\devel\\projects\\oodle2\\core\\ctmf.h"
 *   0x141f47d00 "step >= 1"
 *   0x141f47d80 "fastctmf_preload"
 *   0x141f47dd0 "oo2::FastCTMF<unsigned int>::set_base_and_preload"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14112d060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14112d060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14112d060_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14112d060_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_14112d060_34 * */
    uint64_t f0x98_64; /* struct s_14112d060_32 * */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d060_0) == 168, "");

struct s_14112d060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14112d060_34 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d060_32) == 64, "");

struct s_14112d060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d060_33) == 44, "");

struct s_14112d060_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14112d060_32 * */
    uint64_t f0x10_64; /* struct s_14112d060_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d060_34) == 40, "");

// 0x14112d060 sub_14112d060 (871 bytes)
// likely: that there is no result (heuristic)
void sub_14112d060(struct s_14112d060_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v19, v31;
    struct s_14112d060_34 *v2;
    uint64_t v3, v4, v5, v9, v10, v17, v18, v25, v27, v30;
    struct s_14112d060_32 *v6, *v7, *v8;
    int64_t v11, v13, v14, v16, v20, v21, v22, v29;
    struct s_14112d060_33 *v12;
    int32_t v15;
    uint128_t v23, v24;
    void *v26;
    uint8_t v28;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a6;
    v2 = (struct s_14112d060_34 *)a5;
    local_48 = 0xfffffffffffffffe;
    v3 = (uint64_t)1 << ((uint8_t)a4 & 0x3f);
    a1->f0x28_64 = v3 << 2;
    if (a3 == NULL) {
        return;
    }
    v4 = v2->f0x20_64;
    v5 = (uint32_t)-(int32_t)(v4 != 0) & 0x10;
    v6 = (struct s_14112d060_32 *)v2->f0x8_64;
    if ((uint64_t)&v6->f0x30_64 + v5 <= v2->f0x18_64 + v2->f0x0_64) {
        v2->f0x8_64 = (uint64_t)&v6->f0x30_64;
        if (v4 == 0) {
            v7 = (void *)v6 + 48;
        } else {
            v6->f0x30_64 = 48;
            v6->f0x38_64 = 0;
            v2->f0x8_64 = v2->f0x8_64 + v5;
            v7 = (struct s_14112d060_32 *)v2->f0x8_64;
        }
        v8 = (struct s_14112d060_32 *)v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v8 <= (uint64_t)v7 ? (uint64_t)v7 : (uint64_t)v8;
        if (v6 != NULL) {
            v6->f0x0_64 = 0;
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            a1->f0x90_64 = (uint64_t)v2;
            a1->f0x98_64 = (uint64_t)v6;
            a1->f0xa0_64 = 48;
            v9 = (uint64_t)sub_14112d460;
            goto L_b10;
        }
    }
    v6 = (struct s_14112d060_32 *)((fn_t)*(uint64_u *)&g_142398520)(48, 16, v4, 1) /* likely */;
    if (v6 != NULL) {
        v6->f0x0_64 = 0;
        v6->f0x8_64 = 0;
        v6->f0x10_64 = 0;
    } else {
        sub_141124330((uint32_t)(uint64_t)&v6->f0x30_64);
        v6 = NULL;
    }
    v9 = (uint64_t)sub_14112d420;
L_b10:
    a1->f0x30_64 = v9;
    v6->f0x20_32 = a4;
    v6->f0x24_32 = 64 - a4;
    if (v1 == 0 || v1 == 4 || (v1 != 5 && v1 != 6 && v1 != 7 && v1 != 8)) {
        v10 = 0x9e3779b100000000;
    } else {
        v10 = (uint64_t)0xcf1bbcdcb7a56463 << ((uint8_t)((8 - v1) << 3) & 0x3f);
    }
    v6->f0x18_64 = v10;
    v6->f0x0_64 = (uint64_t)v2;
    sub_14112d620((void *)v6 + 8, v2, v3, 64);
    memset(v6->f0x8_64, 0, (uint64_t)1 << ((uint8_t)v6->f0x20_32 & 0x3f) << 2) /* likely */;
    if (a3 == a2) {
        v6->f0x28_64 = (uint64_t)a3;
    } else {
        v11 = (uint64_t)a3 - (uint64_t)a2;
        v12 = (struct s_14112d060_33 *)a1->f0x10_64;
        if ((int32_t)a1->f0x4_32 < 5 || v12->f0x28_32 == 0) {
            v13 = v11;
        } else {
            v14 = (int32_t)v12->f0x24_32;
            v13 = v11 >= v14 ? v14 : v11;
        }
        v15 = v12->f0x14_32;
        if (v15 >= 1) {
            v13 = v13 >= v15 ? (int64_t)v15 : v13;
        }
        v16 = v13 < 16777216 ? v13 : 16777216;
        v6->f0x28_64 = (uint64_t)a2;
        if ((uint64_t)a3 <= (uint64_t)a2) {
            a1->f0x20_64 = (uint64_t)v6;
            return;
        }
        v17 = *(uint64_u *)&g_142519dd8;
        if (v17 == 0) {
            v18 = 0xffffffffffffffff;
            v19 = (uint32_t)(uint64_t)a2;
        } else {
            v18 = ((fn_t)v17)("fastctmf_preload", 0) /* likely */;
            v19 = v6->f0x28_64;
        }
        local_40 = v18;
        if (v11 > v16) {
            v11 = v16;
            a2 = a3 - v16;
        }
        v20 = v11 >> 18;
        v21 = v20 > 2 ? v20 : 2;
        v22 = v11 - (v11 >> 63);
        v23 = ((uint128_t)(uint64_t)(v22 >> 63) << 64) | (uint64_t)(v22 >> 1);
        v24 = (int128_t)v23 / (int128_t)v21;
        if ((uint128_t)(int64_t)v24 != v24) __trap("de");
        v25 = (int128_t)v23 % (int128_t)v21;
        v26 = (void *)v6->f0x8_64;
        local_58 = (uint64_t)v26;
        v27 = v6->f0x18_64;
        v28 = v6->f0x24_32;
        v29 = v24;
        for (;;) {
            v29 = v29 - 1;
            if (v29 > 0) goto continue_b39;
            if ((uint64_t)a2 >= (uint64_t)a3) {
                v30 = *(uint64_u *)&g_142519de0;
                if (v30 != 0) {
                    ((fn_t)v30)(v18, v25, v29) /* likely */;
                }
                a1->f0x20_64 = (uint64_t)v6;
                return;
            }
            v21 = v21 >> 1;
            if (v21 <= 0) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v29 = (int64_t)((uint64_t)a3 - (uint64_t)a2) / v21;
            if (v21 >= 2) {
                v29 = (v29 - (v29 >> 63)) >> 1;
            }
        continue_b39:
            v31 = (uint32_t)(uint64_t)a2 - v19;
            *(uint32_u *)(v26 + ((v27 * *(uint64_u *)a2) >> (v28 & 0x3f) << 2)) = v31;
            a2 = a2 + v21;
            v25 = v31;
        }
    }
    a1->f0x20_64 = (uint64_t)v6;
    return;
}
