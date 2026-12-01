/* sub_14079de00 @ 0x14079de00
 * 487 bytes, 13 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079de5d sub_140324c10
 *   0x14079de72 memcpy (import)
 *   0x14079deaf sub_140324c10
 *   0x14079dec4 memcpy (import)
 *   0x14079df6b sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079de00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079de00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            uint64_t f0x88_64;
            uint64_t f0x90_64; /* pointer */
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint16_t f0xa4_16;
            uint8_t _pad_0xa6[2];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[104];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079de00_0) == 172, "");

struct s_14079de00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[2];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079de00_1) == 172, "");

// 0x14079de00 sub_14079de00 (487 bytes)
// likely: the result (heuristic)
struct s_14079de00_0 *sub_14079de00(struct s_14079de00_0 *a1, struct s_14079de00_1 *a2)
{
    int32_t v1, v3, v5, v6, v9, v12, v13;
    uint64_t v2, v4, v8, v10, v11;
    uint32_t v7;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_16 = a2->f0x8_16;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v1 = a2->f0x18_32;
        if (v1 >= 1) {
            a1->f0x1c_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x10_64 = v2;
            memcpy(v2, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 << 1) /* likely */;
            a1->f0x18_32 = a2->f0x18_32;
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if ((void *)&a1->f0x20_64 != &a2->f0x20_64) {
        v3 = a2->f0x28_32;
        if (v3 >= 1) {
            a1->f0x2c_32 = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            a1->f0x20_64 = v4;
            memcpy(v4, a2->f0x20_64, (int64_t)(int32_t)a2->f0x28_32 << 1) /* likely */;
            a1->f0x28_32 = a2->f0x28_32;
        }
    }
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_64 = a2->f0x4c_64;
    a1->f0x54_32 = a2->f0x54_32;
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)((void *)a2 + 88);
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_32 = a2->f0x70_32;
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)((void *)a2 + 120);
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    if ((void *)&a1->f0x90_64 != &a2->f0x90_64) {
        v5 = a2->f0x98_32;
        if (v5 >= 1) {
            a1->f0x9c_32 = v5;
            a1->f0x90_64 = sub_140324c10(0, (uint32_t)(v5 << 5), 8) /* likely */;
            v6 = a2->f0x98_32;
            if (v6 < 1) {
                v7 = v6;
            } else {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = v8 + a2->f0x90_64;
                    v11 = v8 + a1->f0x90_64;
                    *(uint128_u *)v11 = *(uint128_u *)v10;
                    *(uint128_u *)(v11 + 16) = *(uint128_u *)(v10 + 16);
                    v12 = v9 + 1;
                    v13 = a2->f0x98_32;
                    v8 = v8 + 32;
                    v9 = v12;
                } while (v9 < v13);
                v7 = v13;
            }
            a1->f0x98_32 = v7;
        }
    }
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xa4_16 = a2->f0xa4_16;
    a1->f0xa8_32 = a2->f0xa8_32;
    return a1;
}
