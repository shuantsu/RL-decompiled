/* sub_140446650 @ 0x140446650
 * 464 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404466a0 sub_140324c10
 *   0x140446715 sub_140324c10
 *   0x140446728 sub_14043a5a0
 *   0x14044676d (indirect)
 *   0x1404467a5 sub_140324c10
 *   0x1404467bb memcpy (import)
 *   0x1404467e0 sub_140324c10
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140446650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140446650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* struct s_140446650_32 * */
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446650_1) == 84, "");

struct s_140446650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[8];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64; /* struct s_140446650_32 * */
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[112];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[28];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446650_0) == 380, "");

struct s_140446650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140446650_32) == 32, "");

// 0x140446650 sub_140446650 (464 bytes)
// likely: that there is no result (heuristic)
void sub_140446650(struct s_140446650_0 *a1, struct s_140446650_1 *a2)
{
    int32_t v1, v4, v7, v8, v11, v15;
    uint32_t v2, v5, v14, v16;
    uint64_t v3, v6, v9, v10, v17;
    struct s_140446650_32 *v12, *v13;

    a1->f0x178_32 = a2->f0x8_32;
    if ((void *)a1 != &a2->f0x10_64) {
        v1 = a2->f0x18_32;
        a1->f0x8_32 = 0;
        v2 = a1->f0xc_32;
        if (v1 < 1) {
            if (v2 != 0) {
                a1->f0xc_32 = 0;
                v3 = a1->f0x0_64;
                if (v3 != 0) {
                    a1->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (v2 != (uint32_t)v1) {
                a1->f0xc_32 = v1;
                a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 * 28), 8) /* likely */;
            }
            v4 = a2->f0x18_32;
            if (v4 < 1) {
                v5 = v4;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v6 = v6 + 28;
                    v8 = v7 + 1;
                    v9 = v6 + a2->f0x10_64;
                    v10 = a1->f0x0_64 + v6;
                    *(uint128_u *)(v10 - 28) = *(uint128_u *)(v9 - 28);
                    *(uint64_u *)(v10 - 12) = *(uint64_u *)(v9 - 12);
                    *(uint32_u *)(v10 - 4) = *(uint32_u *)(v9 - 4);
                    v11 = a2->f0x18_32;
                    v7 = v8;
                } while (v7 < v11);
                v5 = v11;
            }
            a1->f0x8_32 = v5;
        }
    }
    sub_14043a5a0((void *)a1 + 144, (void *)a2 + 32);
    a1->f0xa8_32 = a2->f0x30_32;
    v12 = (struct s_140446650_32 *)a2->f0x38_64;
    v13 = (struct s_140446650_32 *)a1->f0xd0_64;
    if (v13 != v12) {
        a1->f0xd0_64 = (uint64_t)v12;
        if (v12 != NULL) {
            v12->f0x1c_32 = v12->f0x1c_32 + 1;
        }
        if (v13 != NULL) {
            v14 = v13->f0x1c_32;
            v13->f0x1c_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v13, 10)(v13) /* likely */;
            }
        }
    }
    if ((void *)&a1->f0xd8_64 != &a2->f0x40_64) {
        v15 = a2->f0x48_32;
        a1->f0xe0_32 = 0;
        v16 = a1->f0xe4_32;
        if (v15 < 1) {
            if (v16 != 0) {
                a1->f0xe4_32 = 0;
                v17 = a1->f0xd8_64;
                if (v17 != 0) {
                    a1->f0xd8_64 = sub_140324c10(v17, 0, 8) /* likely */;
                }
            }
        } else {
            if (v16 != (uint32_t)v15) {
                a1->f0xe4_32 = v15;
                a1->f0xd8_64 = sub_140324c10(a1->f0xd8_64, (uint32_t)(v15 << 3), 8) /* likely */;
            }
            memcpy(a1->f0xd8_64, a2->f0x40_64, (int64_t)(int32_t)a2->f0x48_32 << 3) /* likely */;
            a1->f0xe0_32 = a2->f0x48_32;
        }
    }
    a1->f0x158_32 = ((int32_t)a2->f0x28_32 > 0 ? (uint32_t)2 : 0) | (a1->f0x158_32 & 0xfffffffd);
    a1->f0xb4_32 = a2->f0x50_32;
    return;
}
