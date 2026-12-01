/* sub_14115d4e0 @ 0x14115d4e0
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\ctmf.h:929-946
 * contains code of (likely; no name: none is this function's alone): oo2::CTMF2<unsigned int,4,8,8>::set_base_and_preload (v:\devel\projects\oodle2\core\ctmf.h:929-946)
 * 437 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115d52e (indirect)
 *   0x14115d566 sub_141123040
 *   0x14115d5ec sub_141123040
 *   0x14115d688 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47c80 "ctmf_preload"
 *   0x141f47c90 "preload_len > 0"
 *   0x141f47cd8 "v:\\devel\\projects\\oodle2\\core\\ctmf.h"
 *   0x141f47d00 "step >= 1"
 *   0x141f49248 "oo2::CTMF2<unsigned int,4,8,8>::set_base_and_preload"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14115d4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115d4e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[24];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115d4e0_0) == 92, "");

// 0x14115d4e0 sub_14115d4e0 (437 bytes)
// likely: that there is no result (heuristic)
void sub_14115d4e0(struct s_14115d4e0_0 *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2, v9, v11, v12;
    int64_t v3, v4, v5, v6, v10;
    uint128_t v7, v8;

    a1->f0x38_64 = (uint64_t)a2;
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
    v7 = ((uint128_t)(uint64_t)(v6 >> 63) << 64) | (uint64_t)(v6 >> 1);
    v8 = (int128_t)v7 / (int128_t)v5;
    if ((uint128_t)(int64_t)v8 != v8) __trap("de");
    v9 = (int128_t)v7 % (int128_t)v5;
    v10 = v8;
    for (;;) {
        v10 = v10 - 1;
        if (v10 > 0) goto continue_b17;
        if ((uint64_t)a2 >= (uint64_t)a3) {
            v11 = *(uint64_u *)&g_142519de0;
            if (v11 == 0) break;
            ((fn_t)v11)(v2, v9) /* likely */;
            break;
        }
        v5 = v5 >> 1;
        if (v5 <= 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v10 = (int64_t)((uint64_t)a3 - (uint64_t)a2) / v5;
        if (v5 >= 2) {
            v10 = (v10 - (v10 >> 63)) >> 1;
        }
    continue_b17:
        *(uint32_u *)(a1->f0x8_64 + ((*(uint64_u *)a2 * 0xb7a5646300000000) >> ((uint8_t)(64 - a1->f0x54_32) & 0x3f) << 2)) = (uint32_t)(uint64_t)a2 - a1->f0x38_32;
        v12 = *(uint64_u *)a2 * 0xcf1bbcdcb7a56463;
        v9 = v12 >> 32 >> ((uint8_t)(32 - a1->f0x58_32) & 0x3f);
        *(uint32_u *)(a1->f0x18_64 + (v9 << 2)) = (((uint32_t)(uint64_t)a2 - a1->f0x38_32) << 6) | ((uint32_t)(v12 >> 32) & 0x3f);
        a2 = a2 + v5;
    }
    return;
}
