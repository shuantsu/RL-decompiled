/* sub_14142ffa0 @ 0x14142ffa0
 * 276 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141430086 sub_141421ca0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142ffa0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14142ffa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[104];
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ffa0_0) == 204, "");

// 0x14142ffa0 sub_14142ffa0 (276 bytes)
// likely: that there is no result (heuristic)
void sub_14142ffa0(struct s_14142ffa0_0 *a1, float a2, float a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v6, v7, v8;
    float v3, v5;
    uint8_t local_18[16];

    v1 = a1->f0x18_64;
    if (v1 == a1->f0xc8_32) {
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = *(float_u *)(*(uint64_u *)(a1->f0x30_64 + (v2 >> 4 << 3)) + ((uint64_t)((uint32_t)v2 & 0xf) << 4));
            if (!f32_unordered(v3, a2) && !f32_lessgreater(v3, a2)) {
                v4 = a1->f0x18_64 - 1;
                v5 = *(float_u *)(*(uint64_u *)(a1->f0x30_64 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 4) + 4);
                if (!f32_unordered(v5, a3) && !f32_lessgreater(v5, a3)) {
                    v6 = a1->f0x40_64 - 1;
                    a1->f0xc8_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x58_64 + (v6 >> 4 << 3)) + ((uint64_t)((uint32_t)v6 & 0xf) << 3));
                    v7 = a1->f0x40_64;
                    if (v7 == 0) {
                        return;
                    }
                    a1->f0x40_64 = v7 - 1;
                    return;
                }
            }
        }
    }
    v8 = a1->f0x18_64 >> 4;
    *(float_u *)local_18 = a2;
    *(float_u *)&local_18[4] = a3;
    *(uint32_u *)&local_18[8] = 0;
    *(uint8_t *)&local_18[12] = a4;
    *(uint16_u *)&local_18[13] = 0;
    if (v8 >= a1->f0x20_64) {
        sub_141421ca0((void *)a1 + 16, v8);
    }
    *(uint128_u *)(*(uint64_u *)(a1->f0x30_64 + (v8 << 3)) + ((uint64_t)(a1->f0x18_32 & 0xf) << 4)) = *(uint128_u *)local_18;
    a1->f0x18_64 = a1->f0x18_64 + 1;
    return;
}
