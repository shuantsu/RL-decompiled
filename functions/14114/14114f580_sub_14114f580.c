/* sub_14114f580 @ 0x14114f580
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\ctmf.h:929-946
 * contains code of (likely; no name: none is this function's alone): oo2::CTMF2<unsigned short,4,0,4>::set_base_and_preload (v:\devel\projects\oodle2\core\ctmf.h:929-946)
 * 922 bytes, 43 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114f686 (indirect)
 *   0x14114f697 sub_141124330
 *   0x14114f708 sub_14112d500
 *   0x14114f724 sub_14112d500
 *   0x14114f739 memset (import)
 *   0x14114f756 memset (import)
 *   0x14114f771 memset (import)
 *   0x14114f7d9 (indirect)
 *   0x14114f80d sub_141123040
 *   0x14114f88c sub_141123040
 *   0x14114f8fd (indirect)
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47c80 "ctmf_preload"
 *   0x141f47c90 "preload_len > 0"
 *   0x141f47cd8 "v:\\devel\\projects\\oodle2\\core\\ctmf.h"
 *   0x141f47d00 "step >= 1"
 *   0x141f49280 "oo2::CTMF2<unsigned short,4,0,4>::set_base_and_preload"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14114f580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14114f580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14114f580_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14114f580_32 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64; /* struct s_14114f580_34 * */
    uint64_t f0x98_64; /* struct s_14114f580_32 * */
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f580_0) == 168, "");

struct s_14114f580_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14114f580_34 * */
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f580_32) == 112, "");

struct s_14114f580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f580_33) == 44, "");

struct s_14114f580_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14114f580_32 * */
    uint64_t f0x10_64; /* struct s_14114f580_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114f580_34) == 40, "");

// 0x14114f580 sub_14114f580 (922 bytes)
// likely: that there is no result (heuristic)
void sub_14114f580(struct s_14114f580_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_14114f580_34 *v1;
    uint64_t v2, v3, v7, v11, v12, v19, v20, v26, v28, v29;
    struct s_14114f580_32 *v4, *v5, *v6;
    int32_t v8, v17;
    uint32_t v9, v10;
    int64_t v13, v15, v16, v18, v21, v22, v23, v27;
    struct s_14114f580_33 *v14;
    uint128_t v24, v25;
    uint16_t v30;

    v1 = (struct s_14114f580_34 *)a5;
    a1->f0x28_64 = ((uint64_t)2 << ((uint8_t)a4 & 0x3f)) + 0x20000;
    if (a3 == NULL) {
        return;
    }
    v2 = v1->f0x20_64;
    v3 = (uint32_t)-(int32_t)(v2 != 0) & 0x10;
    v4 = (struct s_14114f580_32 *)v1->f0x8_64;
    if ((uint64_t)&v4->f0x60_64 + v3 <= v1->f0x18_64 + v1->f0x0_64) {
        v1->f0x8_64 = (uint64_t)&v4->f0x60_64;
        if (v2 == 0) {
            v5 = (void *)v4 + 96;
        } else {
            v4->f0x60_64 = 96;
            v4->f0x68_64 = 0;
            v1->f0x8_64 = v1->f0x8_64 + v3;
            v5 = (struct s_14114f580_32 *)v1->f0x8_64;
        }
        v6 = (struct s_14114f580_32 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v6 <= (uint64_t)v5 ? (uint64_t)v5 : (uint64_t)v6;
        if (v4 != NULL) {
            v4->f0x0_64 = 0;
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_64 = 0;
            v4->f0x28_64 = 0;
            v4->f0x30_64 = 0;
            v4->f0x38_64 = 0;
            v4->f0x40_64 = 0;
            a1->f0x90_64 = (uint64_t)v1;
            a1->f0x98_64 = (uint64_t)v4;
            a1->f0xa0_64 = 96;
            v7 = (uint64_t)sub_1411500c0;
            goto L_b10;
        }
    }
    v4 = (struct s_14114f580_32 *)((fn_t)*(uint64_u *)&g_142398520)(96, 16, v2, a4, 0xfffffffffffffffe) /* likely */;
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0;
        v4->f0x28_64 = 0;
        v4->f0x30_64 = 0;
        v4->f0x38_64 = 0;
        v4->f0x40_64 = 0;
    } else {
        sub_141124330((uint32_t)(uint64_t)&v4->f0x60_64);
        v4 = NULL;
    }
    v7 = (uint64_t)sub_141150060;
L_b10:
    a1->f0x30_64 = v7;
    v8 = (int32_t)a4 < 19 ? (uint32_t)a4 : 19;
    v4->f0x54_32 = v8;
    v4->f0x58_32 = v8;
    v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v10 = v9 - 1;
    v4->f0x48_32 = v10;
    v4->f0x4c_32 = v10;
    v4->f0x50_32 = 0xffff;
    sub_14112d500((void *)v4 + 8, v1, v9, 64);
    v4->f0x0_64 = (uint64_t)v1;
    sub_14112d500((void *)v4 + 40, v1, v4->f0x50_32 + 1, 64);
    memset(v4->f0x8_64, 0, (uint64_t)(v4->f0x48_32 + 1) << 1) /* likely */;
    v11 = v4->f0x18_64;
    if (v11 != 0) {
        memset(v11, 0, (uint64_t)(v4->f0x4c_32 + 1) << 2) /* likely */;
    }
    v12 = v4->f0x28_64;
    if (v12 != 0) {
        memset(v12, 0, (uint64_t)(v4->f0x50_32 + 1) << 1) /* likely */;
    }
    if (a3 == a2) {
        v4->f0x38_64 = (uint64_t)a3;
    } else {
        v13 = (uint64_t)a3 - (uint64_t)a2;
        v14 = (struct s_14114f580_33 *)a1->f0x10_64;
        if ((int32_t)a1->f0x4_32 < 5 || v14->f0x28_32 == 0) {
            v15 = v13;
        } else {
            v16 = (int32_t)v14->f0x24_32;
            v15 = v13 >= v16 ? v16 : v13;
        }
        v17 = v14->f0x14_32;
        if (v17 >= 1) {
            v15 = v15 >= v17 ? (int64_t)v17 : v15;
        }
        v18 = v15 < 67108864 ? v15 : 67108864;
        v4->f0x38_64 = (uint64_t)a2;
        v19 = *(uint64_u *)&g_142519dd8;
        if (v19 == 0) {
            v20 = 0xffffffffffffffff;
        } else {
            ((fn_t)v19)("ctmf_preload", 0, /*out rax*/ &v20) /* likely */;
        }
        if (v13 <= 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        if (v13 > v18) {
            v13 = v18;
            a2 = a3 - v18;
        }
        v21 = v13 >> 18;
        v22 = v21 > 2 ? v21 : 2;
        v23 = v13 - (v13 >> 63);
        v24 = ((uint128_t)(uint64_t)(v23 >> 63) << 64) | (uint64_t)(v23 >> 1);
        v25 = (int128_t)v24 / (int128_t)v22;
        if ((uint128_t)(int64_t)v25 != v25) __trap("de");
        v26 = (int128_t)v24 % (int128_t)v22;
        v27 = v25;
        v28 = __clobbered_r8;
        for (;;) {
            v27 = v27 - 1;
            if (v27 > 0) goto continue_b36;
            if ((uint64_t)a2 >= (uint64_t)a3) {
                v29 = *(uint64_u *)&g_142519de0;
                if (v29 != 0) {
                    ((fn_t)v29)(v20, v26, v28, v27) /* likely */;
                }
                a1->f0x20_64 = (uint64_t)v4;
                return;
            }
            v22 = v22 >> 1;
            if (v22 <= 0) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v27 = (int64_t)((uint64_t)a3 - (uint64_t)a2) / v22;
            if (v22 >= 2) {
                v27 = (v27 - (v27 >> 63)) >> 1;
            }
        continue_b36:
            v30 = (uint16_t)(uint64_t)a2 - v4->f0x38_16;
            v26 = (*(uint64_u *)a2 * 0xb7a5646300000000) >> ((uint8_t)(64 - v4->f0x54_32) & 0x3f);
            *(uint16_u *)(v4->f0x8_64 + (v26 << 1)) = v30;
            a2 = a2 + v22;
            v28 = v30;
        }
    }
    a1->f0x20_64 = (uint64_t)v4;
    return;
}
