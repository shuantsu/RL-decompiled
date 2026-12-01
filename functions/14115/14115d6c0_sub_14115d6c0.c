/* sub_14115d6c0 @ 0x14115d6c0
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\ctmf.h:207-226
 * contains code of (likely; no name: none is this function's alone): oo2::CTMF<unsigned short,1,0,4>::set_base_and_preload (v:\devel\projects\oodle2\core\ctmf.h:207-226)
 * 456 bytes, 21 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115d710 (indirect)
 *   0x14115d748 sub_141123040
 *   0x14115d7ec sub_141123040
 *   0x14115d879 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47c80 "ctmf_preload"
 *   0x141f47c90 "preload_len > 0"
 *   0x141f47cd8 "v:\\devel\\projects\\oodle2\\core\\ctmf.h"
 *   0x141f47d00 "step >= 1"
 *   0x141f492b8 "oo2::CTMF<unsigned short,1,0,4>::set_base_and_preload"
 * globals:
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: void sub_14115d6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115d6c0_0 { /* likely: the fields this function accesses */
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
            uint64_t f0x30_64; /* struct s_14115d6c0_32 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115d6c0_0) == 76, "");

struct s_14115d6c0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115d6c0_32) == 4, "");

// 0x14115d6c0 sub_14115d6c0 (456 bytes)
// likely: that there is no result (heuristic)
void sub_14115d6c0(struct s_14115d6c0_0 *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2, v3, v12;
    int64_t v4, v5, v6, v7, v10;
    uint128_t v8;
    uint32_t v9, v13, v14;
    struct s_14115d6c0_32 *v11;

    a1->f0x20_64 = (uint64_t)a2;
    if (a3 == a2) {
        return;
    }
    v1 = *(uint64_u *)&g_142519dd8;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
        v3 = (uint64_t)a3;
    } else {
        ((fn_t)v1)("ctmf_preload", 0, a3, a4, 0xfffffffffffffffe, /*out rax*/ &v2) /* likely */;
        v3 = __clobbered_r8;
    }
    v4 = (uint64_t)a3 - (uint64_t)a2;
    if (v4 <= 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
        v3 = __clobbered_r8;
    }
    if (v4 > a4) {
        v4 = a4;
        a2 = a3 - a4;
    }
    v5 = v4 >> 18;
    v6 = v5 > 2 ? v5 : 2;
    v7 = v4 - (v4 >> 63);
    v8 = (int128_t)(((uint128_t)(uint64_t)(v7 >> 63) << 64) | (uint64_t)(v7 >> 1)) / (int128_t)v6;
    if ((uint128_t)(int64_t)v8 != v8) __trap("de");
    a1->f0x28_64 = (uint64_t)a2;
    v9 = rol32((uint32_t)((*(uint64_u *)a2 * a1->f0x40_64) >> 32), (uint8_t)a1->f0x18_32 & 0x1f);
    a1->f0x48_32 = v9;
    a1->f0x30_64 = a1->f0x8_64 + ((uint64_t)(a1->f0x1c_32 & v9) << 1);
    v10 = v8;
    v11 = (struct s_14115d6c0_32 *)(uint64_t)v9;
    for (;;) {
        v10 = v10 - 1;
        if (v10 > 0) goto continue_b17;
        if ((uint64_t)a2 >= (uint64_t)a3) {
            v12 = *(uint64_u *)&g_142519de0;
            if (v12 == 0) break;
            ((fn_t)v12)(v2, v11, v3, v10) /* likely */;
            break;
        }
        v6 = v6 >> 1;
        if (v6 <= 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v10 = (int64_t)((uint64_t)a3 - (uint64_t)a2) / v6;
        if (v6 >= 2) {
            v10 = (v10 - (v10 >> 63)) >> 1;
        }
    continue_b17:
        v13 = (uint32_t)(uint64_t)a2 - a1->f0x20_32;
        v11 = (struct s_14115d6c0_32 *)a1->f0x30_64;
        a2 = a2 + v6;
        a1->f0x28_64 = (uint64_t)a2;
        v14 = rol32((uint32_t)((*(uint64_u *)a2 * a1->f0x40_64) >> 32), (uint8_t)a1->f0x18_32 & 0x1f);
        a1->f0x48_32 = v14;
        a1->f0x30_64 = a1->f0x8_64 + ((a1->f0x1c_32 & (uint64_t)v14) << 1);
        v11->f0x2_16 = v11->f0x0_16;
        v11->f0x0_16 = v13;
        v3 = v13;
    }
    return;
}
