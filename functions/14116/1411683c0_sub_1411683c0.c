/* sub_1411683c0 @ 0x1411683c0
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\longrangematcher.cpp:264
 * contains code of (likely; no name: none is this function's alone): oo2::LRM_MakeJump (v:\devel\projects\oodle2\core\longrangematcher.cpp:264)
 * 687 bytes, 33 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141168432 sub_1411689e0
 *   0x1411684e0 sub_141168680
 *   0x1411684ed (indirect)
 *   0x14116850f (indirect)
 *   0x141168552 sub_141123040
 *   0x141168584 (indirect)
 *   0x141168595 sub_141124330
 *   0x1411685aa memset (import)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a008 "bloom_size_log2 > 0"
 *   0x141f4a020 "oo2::LRM_MakeJump"
 *   0x141f4a038 "v:\\devel\\projects\\oodle2\\core\\longrangematcher.cpp"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_1411683c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141167740_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411683c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64; /* struct s_1411683c0_32 * */
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411683c0_0) == 108, "");

struct s_1411683c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411683c0_32) == 8, "");

// 0x1411683c0 sub_1411683c0 (687 bytes)
// likely: that there is no result (heuristic)
void sub_1411683c0(struct s_1411683c0_0 *a1, int32_t a2)
{
    uint64_t rsi; // = rsi at entry
    void *v1, *v21, *v25, *v28, *v29;
    uint32_t v2, v6, v7, v10, v12, v16, v22, v23, v26, v27;
    int32_t v3, v8, v15;
    uint64_t v4, v5, v14, v17, v18, v19, v24;
    struct s_1411683c0_32 *v9;
    int64_t v11, v13, v20;

    if (a1->f0x18_64 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    v2 = a1->f0x18_32;
    v3 = v2 - 1;
    if (a2 < 1 || v3 < 5) {
        a1->f0x68_32 = 32;
        v4 = a1->f0x60_64;
        if (v4 < 3) {
            if (a1->f0x58_64 <= 1) {
                v5 = sub_141168680((void *)a1 + 80, 2, v4);
                if (v5 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v5) /* likely */;
                }
            }
            a1->f0x60_64 = a1->f0x60_64 + (2 - v4);
        } else {
            a1->f0x60_64 = 2;
        }
        *(uint32_u *)a1->f0x50_64 = 0;
        *(uint32_u *)(a1->f0x50_64 + 4) = v3;
        v6 = 32;
    } else {
        v7 = 32 - a2;
        a1->f0x68_32 = v7;
        v8 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        sub_1411689e0((void *)a1 + 80, (int64_t)(v8 + 1));
        if (a1->f0x60_64 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_1411683c0_32 *)a1->f0x50_64;
        }
        if (v8 >= 1) {
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            do {
                if (v11 >= v3) goto continue_b12;
                while (*(uint32_u *)(v1 + (v11 << 3)) < v10 << ((uint8_t)v7 & 0x1f)) {
                    v12 = v12 + 1;
                    v11 = v11 + 1;
                    if (v11 >= v3) break;
                }
            continue_b12:
                *(uint32_u *)((void *)v9 + (v13 << 2)) = v12;
                v13 = v13 + 1;
                v10 = v10 + 1;
            } while (v13 < v8);
        }
        *(uint32_u *)(a1->f0x50_64 + ((int64_t)v8 << 2)) = v3;
        rsi = (uint32_t)v8;
        v6 = 32;
    }
    v14 = a1->f0x28_64;
    if (v14 != 0) {
        ((fn_t)*(uint64_u *)&g_142398528)(v14) /* likely */;
        a1->f0x28_64 = 0;
    }
    if (v3 < 4097) {
        return;
    }
    v15 = (uint32_t)(v2 == 1 ? rsi : (uint64_t)(31 - clz32((uint32_t)v3))) - 6;
    if (v15 <= 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v16 = v6 - v15;
    v17 = (uint64_t)((uint32_t)1 << ((uint8_t)v15 & 0x1f) << 4) << 2;
    v18 = v17 > 64 ? v17 : 64;
    v19 = ((fn_t)*(uint64_u *)&g_142398520)(v18, 64) /* likely */;
    if (v19 == 0) {
        sub_141124330(v18);
    }
    a1->f0x28_64 = v19;
    a1->f0x20_32 = v16;
    memset(v19, 0, v17) /* likely */;
    if (v3 >= 1) {
        v20 = 0;
        do {
            v21 = v1 + (v20 << 3);
            v22 = *(uint32_u *)v21 * 0xdb2d9b59;
            v20 = v20 + 1;
            v23 = v22 >> 23;
            v24 = a1->f0x28_64 + ((uint64_t)(*(uint32_u *)v21 >> ((uint8_t)v16 & 0x1f) << 4) << 2);
            v25 = (void *)(v24 + ((uint64_t)(v22 & 0x1ff) >> 5 << 2));
            v26 = v23 + v22;
            *(uint32_u *)v25 = *(uint32_u *)v25 | ((uint32_t)1 << (v22 & 0x1f));
            v27 = v26 + v23;
            v28 = (void *)(v24 + ((uint64_t)(v26 & 0x1ff) >> 5 << 2));
            *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << (v26 & 0x1f));
            v29 = (void *)(v24 + ((uint64_t)(v27 & 0x1ff) >> 5 << 2));
            *(uint32_u *)v29 = *(uint32_u *)v29 | ((uint32_t)1 << (v27 & 0x1f));
        } while (v20 < v3);
    }
    return;
}
