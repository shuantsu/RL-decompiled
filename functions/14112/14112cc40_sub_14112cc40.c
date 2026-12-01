/* sub_14112cc40 @ 0x14112cc40
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\ctmf.h:1243
 * contains code of (likely; no name: none is this function's alone): oo2::FastCTMF<unsigned short>::set_base_and_preload (v:\devel\projects\oodle2\core\ctmf.h:1243)
 * 1021 bytes, 54 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa200
 * calls:
 *   0x14112cd2e (indirect)
 *   0x14112cd40 sub_141124330
 *   0x14112ce50 (indirect)
 *   0x14112ce61 sub_141124330
 *   0x14112ce80 memset (import)
 *   0x14112cf00 (indirect)
 *   0x14112cfb2 sub_141123040
 *   0x14112d025 (indirect)
 * structure: 22 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47cd8 "v:\\devel\\projects\\oodle2\\core\\ctmf.h"
 *   0x141f47d00 "step >= 1"
 *   0x141f47d80 "fastctmf_preload"
 *   0x141f47d98 "oo2::FastCTMF<unsigned short>::set_base_and_preload"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14112cc40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14112cc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14112cc40_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14112cc40_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_14112cc40_34 * */
    uint64_t f0x98_64; /* struct s_14112cc40_32 * */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112cc40_0) == 168, "");

struct s_14112cc40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14112cc40_34 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112cc40_32) == 64, "");

struct s_14112cc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112cc40_33) == 44, "");

struct s_14112cc40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14112cc40_32 * */
    uint64_t f0x10_64; /* struct s_14112cc40_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112cc40_34) == 40, "");

// 0x14112cc40 sub_14112cc40 (1021 bytes)
// likely: that there is no result (heuristic)
void sub_14112cc40(struct s_14112cc40_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14112cc40_34 *v2;
    uint64_t v3, v4, v5, v9, v10, v11, v12, v13, v14, v17, v24, v25, v32, v34, v37;
    struct s_14112cc40_32 *v6, *v7, *v8, *v15, *v16;
    int64_t v18, v20, v21, v23, v27, v28, v29, v36;
    struct s_14112cc40_33 *v19;
    int32_t v22;
    uint16_t v26, v38;
    uint128_t v30, v31;
    void *v33;
    uint8_t v35;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a6;
    v2 = (struct s_14112cc40_34 *)a5;
    local_48 = 0xfffffffffffffffe;
    v3 = (uint64_t)1 << ((uint8_t)a4 & 0x3f) << 1;
    a1->f0x28_64 = v3;
    if (a3 == NULL) {
        return;
    }
    v4 = v2->f0x20_64;
    v5 = (uint32_t)-(int32_t)(v4 != 0) & 0x10;
    v6 = (struct s_14112cc40_32 *)v2->f0x8_64;
    if ((uint64_t)&v6->f0x30_64 + v5 <= v2->f0x18_64 + v2->f0x0_64) {
        v2->f0x8_64 = (uint64_t)&v6->f0x30_64;
        if (v4 == 0) {
            v7 = (void *)v6 + 48;
        } else {
            v6->f0x30_64 = 48;
            v6->f0x38_64 = 0;
            v2->f0x8_64 = v2->f0x8_64 + v5;
            v7 = (struct s_14112cc40_32 *)v2->f0x8_64;
        }
        v8 = (struct s_14112cc40_32 *)v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v8 <= (uint64_t)v7 ? (uint64_t)v7 : (uint64_t)v8;
        if (v6 != NULL) {
            v6->f0x0_64 = 0;
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            a1->f0x90_64 = (uint64_t)v2;
            a1->f0x98_64 = (uint64_t)v6;
            a1->f0xa0_64 = 48;
            v9 = (uint64_t)sub_14112d450;
            goto L_b10;
        }
    }
    v6 = (struct s_14112cc40_32 *)((fn_t)*(uint64_u *)&g_142398520)(48, 16, v4) /* likely */;
    if (v6 != NULL) {
        v6->f0x0_64 = 0;
        v6->f0x8_64 = 0;
        v6->f0x10_64 = 0;
    } else {
        sub_141124330((uint32_t)(uint64_t)&v6->f0x30_64);
        v6 = NULL;
    }
    v9 = (uint64_t)sub_14112d400;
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
    v11 = (v3 + 79) & 0xfffffffffffffff0;
    v12 = v2->f0x20_64;
    v13 = (uint32_t)-(int32_t)(v12 != 0) & 0x10;
    v14 = v2->f0x8_64;
    if (v14 + v13 + v11 > v2->f0x18_64 + v2->f0x0_64) {
        v6->f0x10_64 = 0;
    } else {
        v15 = (struct s_14112cc40_32 *)(v14 + v11);
        v2->f0x8_64 = (uint64_t)v15;
        if (v12 != 0) {
            v15->f0x0_64 = v11;
            v15->f0x8_64 = 0;
            v2->f0x8_64 = v2->f0x8_64 + v13;
            v15 = (struct s_14112cc40_32 *)v2->f0x8_64;
        }
        v16 = (struct s_14112cc40_32 *)v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v16 <= (uint64_t)v15 ? (uint64_t)v15 : (uint64_t)v16;
        v6->f0x10_64 = v14;
        if (v14 != 0) {
            v17 = (v14 + 63) & 0xffffffffffffffc0;
            goto L_b26;
        }
    }
    v17 = ((fn_t)*(uint64_u *)&g_142398520)(v3, 64, v11, v13) /* likely */;
    if (v17 == 0) {
        sub_141124330(v3);
    }
L_b26:
    v6->f0x8_64 = v17;
    memset(v17, 0, (uint64_t)1 << ((uint8_t)v6->f0x20_32 & 0x3f) << 1) /* likely */;
    if (a3 == a2) {
        v6->f0x28_64 = (uint64_t)a3;
    } else {
        v18 = (uint64_t)a3 - (uint64_t)a2;
        v19 = (struct s_14112cc40_33 *)a1->f0x10_64;
        if ((int32_t)a1->f0x4_32 < 5 || v19->f0x28_32 == 0) {
            v20 = v18;
        } else {
            v21 = (int32_t)v19->f0x24_32;
            v20 = v18 >= v21 ? v21 : v18;
        }
        v22 = v19->f0x14_32;
        if (v22 >= 1) {
            v20 = v20 >= v22 ? (int64_t)v22 : v20;
        }
        v23 = v20 < 16777216 ? v20 : 16777216;
        v6->f0x28_64 = (uint64_t)a2;
        if ((uint64_t)a3 <= (uint64_t)a2) {
            a1->f0x20_64 = (uint64_t)v6;
            return;
        }
        v24 = *(uint64_u *)&g_142519dd8;
        if (v24 == 0) {
            v25 = 0xffffffffffffffff;
            v26 = (uint16_t)(uint64_t)a2;
        } else {
            v25 = ((fn_t)v24)("fastctmf_preload", 0) /* likely */;
            v26 = v6->f0x28_64;
        }
        local_40 = v25;
        if (v18 > v23) {
            v18 = v23;
            a2 = a3 - v23;
        }
        v27 = v18 >> 18;
        v28 = v27 > 2 ? v27 : 2;
        v29 = v18 - (v18 >> 63);
        v30 = ((uint128_t)(uint64_t)(v29 >> 63) << 64) | (uint64_t)(v29 >> 1);
        v31 = (int128_t)v30 / (int128_t)v28;
        if ((uint128_t)(int64_t)v31 != v31) __trap("de");
        v32 = (int128_t)v30 % (int128_t)v28;
        v33 = (void *)v6->f0x8_64;
        local_58 = (uint64_t)v33;
        v34 = v6->f0x18_64;
        v35 = v6->f0x24_32;
        v36 = v31;
        for (;;) {
            v36 = v36 - 1;
            if (v36 > 0) goto continue_b47;
            if ((uint64_t)a2 >= (uint64_t)a3) {
                v37 = *(uint64_u *)&g_142519de0;
                if (v37 != 0) {
                    ((fn_t)v37)(v25, v32, v36) /* likely */;
                }
                a1->f0x20_64 = (uint64_t)v6;
                return;
            }
            v28 = v28 >> 1;
            if (v28 <= 0) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v36 = (int64_t)((uint64_t)a3 - (uint64_t)a2) / v28;
            if (v28 >= 2) {
                v36 = (v36 - (v36 >> 63)) >> 1;
            }
        continue_b47:
            v38 = (uint16_t)(uint64_t)a2 - v26;
            *(uint16_u *)(v33 + ((v34 * *(uint64_u *)a2) >> (v35 & 0x3f) << 1)) = v38;
            a2 = a2 + v28;
            v32 = v38;
        }
    }
    a1->f0x20_64 = (uint64_t)v6;
    return;
}
