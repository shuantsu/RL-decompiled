/* sub_1400080d0 @ 0x1400080d0
 * 555 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14000810a sub_1400077a0
 *   0x140008119 sub_140007b30
 *   0x140008128 sub_140007b30
 *   0x140008130 sub_140007d70
 *   0x140008174 sub_140007e00
 *   0x140008229 sub_140007070
 *   0x1400082cd sub_1400072e0
 *   0x1400082d5 sub_1400065b0
 *   0x1400082e1 sub_1400078d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f43380 g_141f43380 addr
 *   0x141f43800 g_141f43800 addr
 * interface:
 *   signature: void sub_1400080d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1400080d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1400080d0_32 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[128];
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[2708];
            uint32_t f0xb48_32;
            uint8_t _pad_0xb4c[20];
            uint32_t f0xb60_32;
            uint8_t _pad_0xb64[2972];
            uint32_t f0x1700_32;
            uint32_t f0x1704_32;
            uint8_t _pad_0x1708[8];
            uint8_t f0x1710_8;
            uint8_t f0x1711_8;
            uint8_t _pad_0x1712[2];
            uint32_t f0x1714_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5904];
            uint16_t f0x1710_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400080d0_0) == 5912, "");

struct s_1400080d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400080d0_32) == 76, "");

struct s_1400072e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400080d0 sub_1400080d0 (555 bytes)
// likely: that there is no result (heuristic)
void sub_1400080d0(struct s_1400080d0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v11, v15, v19, v20, v21;
    int32_t v6, v14;
    uint64_t v8, v16;
    uint16_t v9, v17;
    void *v10, *v13, *v18;
    struct s_1400072e0_1 *v12;

    if ((int32_t)a1->f0xac_32 < 1) {
        v1 = a3 + 5;
        v2 = 0;
        v3 = v1;
    } else {
        if ((uint32_t)a3 != 0 && *(uint32_u *)(a1->f0x0_64 + 72) == 2) {
            sub_1400077a0(a1);
        }
        sub_140007b30(a1, (void *)a1 + 2880);
        sub_140007b30(a1, (void *)a1 + 2904);
        v2 = (uint32_t)sub_140007d70(a1);
        v4 = (a1->f0x1700_32 + 10) >> 3;
        v5 = (a1->f0x1704_32 + 10) >> 3;
        if (v5 > v4) {
            v3 = v4;
            v1 = v5;
        } else {
            v1 = v5;
            v3 = v1;
        }
    }
    if ((uint32_t)a3 + 4 > v3 || a2 == NULL) {
        if (a1->f0xb0_32 == 4 || v1 == v3) {
            v6 = a1->f0x1714_32;
            if (v6 < 14) {
                a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)(a4 + 2), (uint8_t)v6 & 0x1f);
                v7 = v6 + 3;
            } else {
                v8 = a1->f0x28_32;
                v9 = a4 + 2;
                v10 = (void *)a1->f0x10_64;
                a1->f0x1710_16 = a1->f0x1710_16 | shl16(v9, (uint8_t)v6 & 0x1f);
                *(uint8_t *)(v10 + v8) = a1->f0x1710_8;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                v11 = a1->f0x1714_32;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                a1->f0x1710_16 = lshr16(v9, (16 - (uint8_t)v11) & 0x1f);
                v7 = v11 - 13;
            }
            a1->f0x1714_32 = v7;
            v12 = (struct s_1400072e0_1 *)&g_141f43380;
            v13 = (void *)&g_141f43800;
        } else {
            v14 = a1->f0x1714_32;
            if (v14 < 14) {
                a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)(a4 + 4), (uint8_t)v14 & 0x1f);
                v15 = v14 + 3;
            } else {
                v16 = a1->f0x28_32;
                v17 = a4 + 4;
                v18 = (void *)a1->f0x10_64;
                a1->f0x1710_16 = a1->f0x1710_16 | shl16(v17, (uint8_t)v14 & 0x1f);
                *(uint8_t *)(v18 + v16) = a1->f0x1710_8;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                v19 = a1->f0x1714_32;
                a1->f0x28_32 = a1->f0x28_32 + 1;
                a1->f0x1710_16 = lshr16(v17, (16 - (uint8_t)v19) & 0x1f);
                v15 = v19 - 13;
            }
            v20 = a1->f0xb60_32 + 1;
            v21 = a1->f0xb48_32 + 1;
            a1->f0x1714_32 = v15;
            sub_140007070(a1, v21, v20, v2 + 1);
            v12 = (void *)a1 + 188;
            v13 = (void *)a1 + 2480;
        }
        sub_1400072e0(a1, v12, v13);
    } else {
        sub_140007e00(a1, a2, (uint32_t)a3, (uint16_t)a4);
    }
    sub_1400065b0(a1);
    if (a4 != 0) {
        sub_1400078d0(a1);
    }
    return;
}
