/* sub_141710a90 @ 0x141710a90
 * 847 bytes, 57 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141710ab2 sub_141710de0
 *   0x141710acd sub_14171db50
 *   0x141710b2f sub_141720970
 *   0x141710b46 sub_14171dc90
 *   0x141710b60 sub_14171f6c0
 *   0x141710b83 sub_14171fb30
 *   0x141710bd7 sub_14171fc60
 *   0x141710bfd sub_141720130
 *   0x141710c20 sub_14171ff30
 *   0x141710c35 sub_141720830
 *   0x141710c71 sub_1417201f0
 *   0x141710cbc sub_14171f910
 *   0x141710ce6 sub_141720b50
 *   0x141710d0b sub_1417206f0
 *   0x141710d57 sub_14170e700
 *   0x141710d96 sub_14171e070
 *   0x141710dd9 sub_141711240
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bb50 "Valid palette required for paletted images"
 * interface:
 *   signature: void sub_141710a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710a90_0) == 352, "");

struct s_141710a90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint64_t f0x18_64; /* pointer */
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[1];
            uint8_t f0x25_8;
            uint8_t _pad_0x26[22];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64; /* pointer */
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* struct s_140008300_1 * */
            uint8_t _pad_0x68[20];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64; /* pointer */
            uint8_t _pad_0xa0[32];
            uint64_t f0xc0_64; /* pointer */
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t _pad_0xe2[6];
            uint64_t f0xe8_64; /* pointer */
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[28];
            uint64_t f0x110_64; /* pointer */
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint8_t _pad_0x11d[3];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710a90_1) == 304, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

struct s_141720b50_2; /* likely: accessed elsewhere (types.h) */

struct s_1417206f0_2; /* likely: accessed elsewhere (types.h) */

// 0x141710a90 sub_141710a90 (847 bytes)
// likely: that there is no result (heuristic)
void sub_141710a90(struct s_141710a90_0 *a1, struct s_141710a90_1 *a2)
{
    uint64_t v1, v4, v7, v9, v13;
    int32_t v2, v3, v5, v6, v8, v10, v11, v12;
    void *v14, *v15;
    uint32_t v16;
    uint8_t v17;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_141710de0(a1, a2);
    if ((a2->f0x8_8 & 8) == 0) {
        if (a2->f0x25_8 == 3) {
            sub_141711240(a1, "Valid palette required for paletted images") /* likely */;
            __trap("bp");
        }
    } else {
        sub_14171db50(a1, a2->f0x18_64, a2->f0x20_16);
    }
    if ((a2->f0x8_8 & 0x10) != 0) {
        if ((a1->f0x15c_32 & 0x80000) != 0 && a2->f0x25_8 == 3) {
            if (a2->f0x22_16 != 0) {
                v1 = 0;
                v2 = 0;
                do {
                    v1 = v1 + 1;
                    v3 = v2 + 1;
                    v4 = a2->f0x60_64 + v1 - 1;
                    *(uint8_t *)v4 = ~*(uint8_t *)v4;
                    v2 = v3;
                } while (v2 < a2->f0x22_16);
            }
        }
        sub_141720970(a1, a2->f0x60_64, (void *)a2 + 104, a2->f0x22_16, a2->f0x25_8);
    }
    if ((a2->f0x8_8 & 0x20) != 0) {
        sub_14171dc90(a1, (void *)a2 + 114, a2->f0x25_8);
    }
    if ((a2->f0x8_8 & 0x40) != 0) {
        sub_14171f6c0(a1, a2->f0x98_64, a2->f0x20_16);
    }
    if ((a2->f0x8_32 & 0x100) != 0) {
        sub_14171fb30(a1, a2->f0x7c_32, a2->f0x80_32, a2->f0x84_8);
    }
    if ((a2->f0x8_32 & 0x400) != 0) {
        sub_14171fc60(a1, a2->f0xc0_64, a2->f0xc8_32, a2->f0xcc_32, a2->f0xe0_8, a2->f0xe1_8, a2->f0xd0_64, a2->f0xd8_64);
    }
    if ((a2->f0x8_32 & 0x4000) != 0) {
        sub_141720130(a1, a2->f0x11c_8, a2->f0x120_64, a2->f0x128_64) /* likely */;
    }
    if ((int8_t)a2->f0x8_8 <= -1) {
        sub_14171ff30(a1, a2->f0x88_32, a2->f0x8c_32, a2->f0x90_8);
    }
    if ((a2->f0x8_32 & 0x200) != 0) {
        sub_141720830(a1, (void *)a2 + 80);
        a1->f0x154_32 = a1->f0x154_32 | 0x200;
    }
    if ((a2->f0x8_32 & 0x2000) != 0) {
        if ((int32_t)a2->f0x118_32 >= 1) {
            v5 = 0;
            do {
                sub_1417201f0(a1, ((int64_t)v5 << 5) + a2->f0x110_64);
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)a2->f0x118_32);
        }
    }
    if ((int32_t)a2->f0x3c_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = a2->f0x48_64 + v7;
            v10 = *(uint32_u *)v9;
            if (v10 < 1) {
                if (v10 == 0) {
                    sub_141720b50(a1, *(uint64_u *)(v9 + 8), *(uint64_u *)(v9 + 16), 0, v10);
                    *(uint32_u *)(v7 + a2->f0x48_64) = 0xfffffffe;
                    goto continue_b40;
                }
                if (v10 != -1) goto continue_b40;
                sub_1417206f0(a1, *(uint64_u *)(v9 + 8), *(uint64_u *)(v9 + 16), 0) /* likely */;
            } else {
                sub_14171f910(a1, (uint32_t)v10, *(uint64_u *)(v9 + 8), *(uint64_u *)(v9 + 40), *(uint64_u *)(v9 + 48), *(uint64_u *)(v9 + 16));
            }
            *(uint32_u *)(v7 + a2->f0x48_64) = 0xfffffffd;
        continue_b40:
            v11 = v8 + 1;
            v7 = v7 + 56;
            v8 = v11;
        } while (v8 < (int32_t)a2->f0x3c_32);
    }
    v12 = a2->f0xf0_32;
    if (v12 == 0) {
        return;
    }
    v13 = a2->f0xe8_64;
    if (v13 >= ((int64_t)v12 << 5) + v13) {
        return;
    }
    v14 = (void *)(v13 + 24);
    for (;;) {
        v15 = v14 - 24;
        v16 = (uint32_t)sub_14170e700(a1, v15);
        if (v16 == 1) goto continue_b51;
        v17 = *(uint8_t *)v14;
        if (v17 != 0 && (v17 & 0xe) == 2 && ((*(uint8_t *)(v14 - 21) & 0x20) != 0 || v16 == 3 || (a1->f0x158_32 & 0x10000) != 0)) {
            sub_14171e070(a1, v15, *(uint64_u *)(v14 - 16), *(uint64_u *)(v14 - 8));
        }
    continue_b51:
        if ((uint64_t)v14 + 8 < ((int64_t)(int32_t)a2->f0xf0_32 << 5) + a2->f0xe8_64) {
            v14 = v14 + 32;
        } else {
            break;
        }
    }
    return;
}
