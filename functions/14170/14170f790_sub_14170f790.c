/* sub_14170f790 @ 0x14170f790
 * 579 bytes, 45 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170f7ba sub_14170f4a0
 *   0x14170f7d5 sub_1417161c0
 *   0x14170f7e3 sub_1417161d0
 *   0x14170f7f1 sub_1417161e0
 *   0x14170f7ff sub_141716980
 *   0x14170f828 sub_1417170b0
 *   0x14170f834 sub_141715fa0
 *   0x14170f842 sub_141716950
 *   0x14170f859 sub_1417170b0
 *   0x14170f86d sub_141717080
 *   0x14170f87a sub_1417169a0
 *   0x14170f887 sub_1417168a0
 *   0x14170f895 sub_1417169e0
 *   0x14170f8a3 sub_1417169c0
 *   0x14170f8b1 sub_141716940
 *   0x14170f8bf sub_1417161a0
 *   0x14170f8cd sub_141715fc0
 *   0x14170f8d5 sub_141716910
 *   0x14170f8dd sub_14171ca30
 *   0x14170f8e8 sub_141715da0
 *   0x14170f8fa sub_14170e120
 *   0x14170f917 sub_141716dc0
 *   0x14170f966 sub_141717040
 *   0x14170f971 sub_141716dc0
 *   0x14170f99c sub_14170f3d0
 *   0x14170f9ae sub_14170f140
 *   0x14170f9cd sub_141711240
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206baf0 "Image is too high to process with png_read_png()"
 * interface:
 *   signature: void sub_14170f790(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[623];
    uint8_t f0x26f_8;
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170f790_0) == 625, "");

struct s_14170f790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[216];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[72];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170f790_1) == 312, "");

struct s_1417169a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14170f790 sub_14170f790 (579 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_14170f790(struct s_14170f790_0 *a1, struct s_14170f790_1 *a2, uint16_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    int32_t v4, v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_14170f4a0(a1, a2);
    if (a2->f0x4_32 > 0x1fffffff) {
        sub_141711240(a1, "Image is too high to process with png_read_png()") /* likely */;
        __trap("bp");
    }
    if ((a3 >> 15) & 1) {
        sub_1417161c0(a1);
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_1417161d0(a1);
    }
    if (((uint8_t)a3 & 2) != 0) {
        sub_1417161e0(a1);
    }
    if (((uint8_t)a3 & 8) != 0) {
        sub_141716980(a1);
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        if (a1->f0x270_8 < 8) {
            sub_141715fa0(a1);
        } else if (a1->f0x26f_8 == 3) {
            sub_141715fa0(a1);
        } else if ((uint32_t)sub_1417170b0(a1, a2, 16) != 0) {
            sub_141715fa0(a1);
        }
    }
    if (((uint8_t)a3 & 0x20) != 0) {
        sub_141716950(a1);
    }
    if (((uint8_t)a3 & 0x40) != 0) {
        if ((uint32_t)sub_1417170b0(a1, a2, 2) != 0) {
            sub_141717080(a1, a2, &shadow_0);
            sub_1417169a0(a1, shadow_0);
        }
    }
    if ((int8_t)a3 <= -1) {
        sub_1417168a0(a1);
    }
    if ((a3 >> 8) & 1) {
        sub_1417169e0(a1);
    }
    if ((a3 >> 9) & 1) {
        sub_1417169c0(a1);
    }
    if ((a3 >> 10) & 1) {
        sub_141716940(a1);
    }
    if ((a3 >> 13) & 1) {
        sub_1417161a0(a1);
    }
    if ((a3 >> 14) & 1) {
        sub_141715fc0(a1);
    }
    sub_141716910(a1);
    sub_14171ca30(a1);
    sub_141715da0(a1, a2);
    sub_14170e120(a1, a2, 64, 0);
    if (a2->f0x130_64 == 0) {
        a2->f0x130_64 = sub_141716dc0(a1, (uint64_t)a2->f0x4_32 << 3);
        if (a2->f0x4_32 != 0) {
            v1 = 0;
            do {
                v2 = v1 + 1;
                *(uint64_u *)(a2->f0x130_64 + ((uint64_t)v1 << 3)) = 0;
                v1 = v2;
            } while (v1 < a2->f0x4_32);
        }
        a2->f0xe4_32 = a2->f0xe4_32 | 0x40;
        if ((int32_t)a2->f0x4_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = sub_141716dc0(a1, sub_141717040(a1, a2));
                v3 = v3 + 8;
                v6 = v4 + 1;
                *(uint64_u *)(v3 + a2->f0x130_64 - 8) = v5;
                v4 = v6;
            } while (v4 < (int32_t)a2->f0x4_32);
        }
    }
    sub_14170f3d0(a1, a2->f0x130_64);
    a2->f0x8_32 = a2->f0x8_32 | 0x8000;
    sub_14170f140(a1, a2);
    return;
}
