/* sub_14116d100 @ 0x14116d100
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\ctmf.h:207-226
 * contains code of (likely; no name: none is this function's alone): oo2::CTMF<unsigned int,4,8,4>::set_base_and_preload (v:\devel\projects\oodle2\core\ctmf.h:207-226)
 * 622 bytes, 21 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116d154 (indirect)
 *   0x14116d18c sub_141123040
 *   0x14116d254 sub_141123040
 *   0x14116d35b (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47c80 "ctmf_preload"
 *   0x141f47c90 "preload_len > 0"
 *   0x141f47cd8 "v:\\devel\\projects\\oodle2\\core\\ctmf.h"
 *   0x141f47d00 "step >= 1"
 *   0x141f4a7a0 "oo2::CTMF<unsigned int,4,8,4>::set_base_and_preload"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14116d100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116d080_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14116d100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64; /* pointer */
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d100_0) == 76, "");

// 0x14116d100 sub_14116d100 (622 bytes)
// likely: that there is no result (heuristic)
void sub_14116d100(struct s_14116d100_0 *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2, v9, v10, v12;
    int64_t v3, v4, v5, v6, v11;
    uint128_t v7, v18, v19, v20, v22, v23, v24;
    uint32_t v8, v13, v16, v17, v21;
    void *v14, *v15;

    a1->f0x20_64 = (uint64_t)a2;
    if (a3 == a2) {
        return;
    }
    v1 = *(uint64_u *)&g_142519dd8;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        ((fn_t)v1)("ctmf_preload", 0, a3, a4, 0xfffffffffffffffe, /*out rax*/ &v2) /* likely */;
    }
    v3 = (uint64_t)a3 - (uint64_t)a2;
    if (v3 <= 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    if (v3 > a4) {
        v3 = a4;
        a2 = a3 - a4;
    }
    v4 = v3 >> 18;
    v5 = v4 > 2 ? v4 : 2;
    v6 = v3 - (v3 >> 63);
    v7 = (int128_t)(((uint128_t)(uint64_t)(v6 >> 63) << 64) | (uint64_t)(v6 >> 1)) / (int128_t)v5;
    if ((uint128_t)(int64_t)v7 != v7) __trap("de");
    a1->f0x28_64 = (uint64_t)a2;
    v8 = rol32((uint32_t)((*(uint64_u *)a2 * a1->f0x40_64) >> 32), (uint8_t)a1->f0x18_32 & 0x1f);
    a1->f0x48_32 = v8;
    v9 = a1->f0x8_64;
    a1->f0x30_64 = v9 + ((uint64_t)(a1->f0x1c_32 & v8) << 2);
    v10 = ((*(uint64_u *)a2 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - a1->f0x18_32) & 0x3f)) & 0xfffffffffffffff0;
    a1->f0x38_64 = v9 + (v10 << 2);
    v11 = v7;
    for (;;) {
        v11 = v11 - 1;
        if (v11 > 0) goto continue_b17;
        if ((uint64_t)a2 >= (uint64_t)a3) {
            v12 = *(uint64_u *)&g_142519de0;
            if (v12 == 0) break;
            ((fn_t)v12)(v2, v10, v9) /* likely */;
            break;
        }
        v5 = v5 >> 1;
        if (v5 <= 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v11 = (int64_t)((uint64_t)a3 - (uint64_t)a2) / v5;
        if (v5 >= 2) {
            v11 = (v11 - (v11 >> 63)) >> 1;
        }
    continue_b17:
        v13 = (uint32_t)(uint64_t)a2 - a1->f0x20_32;
        v14 = (void *)a1->f0x30_64;
        v15 = (void *)a1->f0x38_64;
        v16 = a1->f0x48_32;
        a2 = a2 + v5;
        a1->f0x28_64 = (uint64_t)a2;
        v17 = rol32((uint32_t)((*(uint64_u *)a2 * a1->f0x40_64) >> 32), (uint8_t)a1->f0x18_32 & 0x1f);
        a1->f0x48_32 = v17;
        v9 = a1->f0x8_64;
        a1->f0x30_64 = v9 + ((a1->f0x1c_32 & (uint64_t)v17) << 2);
        v10 = ((*(uint64_u *)a2 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - a1->f0x18_32) & 0x3f)) & 0xfffffffffffffff0;
        a1->f0x38_64 = v9 + (v10 << 2);
        v18 = *(uint128_u *)(v14 + 12);
        v19 = *(uint128_u *)(v14 + 28);
        v20 = *(uint128_u *)(v14 + 44);
        *(uint128_u *)(v14 + 4) = *(uint128_u *)v14;
        *(uint128_u *)(v14 + 16) = v18;
        *(uint128_u *)(v14 + 32) = v19;
        *(uint128_u *)(v14 + 48) = v20;
        v21 = ((v16 ^ v13) & 0x3ffffff) ^ v16;
        *(uint32_u *)v14 = v21;
        v22 = *(uint128_u *)(v15 + 12);
        v23 = *(uint128_u *)(v15 + 28);
        v24 = *(uint128_u *)(v15 + 44);
        *(uint128_u *)(v15 + 4) = *(uint128_u *)v15;
        *(uint128_u *)(v15 + 16) = v22;
        *(uint128_u *)(v15 + 32) = v23;
        *(uint128_u *)(v15 + 48) = v24;
        *(uint32_u *)v15 = v21;
    }
    return;
}
