/* sub_141753460 @ 0x141753460
 * 758 bytes, 51 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141753460(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141753460_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753460_0) == 96, "");

// 0x141753460 sub_141753460 (758 bytes)
// likely: the result (heuristic)
int32_t sub_141753460(struct s_141753460_0 *a1)
{
    uint32_t v1, v2, v3, v4, v9, v11, v13, v14, v16, v17, v20, v22;
    uint64_t v5, v6, v10, v15, v18, v19, v21;
    float v7;
    uint8_t v8, v23;
    uint16_t v12;

    v1 = a1->f0x0_32;
    if (v1 == 1) {
        v2 = a1->f0x4_32;
        v3 = a1->f0x8_32;
        v4 = a1->f0x10_32;
        v5 = a1->f0x20_64;
        v6 = a1->f0x28_64;
        v7 = a1->f0x3c_f32;
        v8 = a1->f0x40_32;
        v9 = a1->f0x48_32;
        v10 = a1->f0x58_64;
        v11 = a1->f0x38_32;
        if (a1->f0x50_64 != 0 && a1->f0x44_32 <= 3) {
            return 2;
        }
        if (v10 != 0 && v9 <= 3) {
            return 4;
        }
        if (v11 >= 11) {
            return 6;
        }
        if (!(v7 >= 0.0f)) {
            return 8;
        }
        if (v2 >= 0x10000 && (v8 & 2) != 0) {
            return 10;
        }
        if (v5 == 0) {
            return 20;
        }
        if (v3 <= 11) {
            return 30;
        }
        if (v6 == 0) {
            return 0;
        }
        if ((v8 & 2) == 0) {
            if (v4 <= 11) {
                return 50;
            }
        } else if (v4 <= 5) {
            return 40;
        }
        return 0;
    }
    if (v1 != 2) {
        return 1;
    }
    v12 = a1->f0x40_32;
    v13 = a1->f0x4_32;
    v14 = a1->f0x18_32;
    v15 = a1->f0x20_64;
    v16 = a1->f0x44_32;
    v17 = a1->f0x48_32;
    v18 = a1->f0x50_64;
    v19 = a1->f0x58_64;
    v20 = a1->f0x8_32;
    v21 = a1->f0x30_64;
    v22 = (v12 >> 8) & 1 ? (uint32_t)4 : 0;
    if (((uint8_t)v12 & 2) == 0) {
        v23 = v22;
    } else {
        v23 = v22 | 2;
    }
    if (v13 >= 0x10000 && (v23 & 2) != 0) {
        return 2;
    }
    if (v15 == 0) {
        return 4;
    }
    if (v20 <= 11) {
        return 6;
    }
    if (v21 == 0) {
        return (uint64_t)4 << 1;
    }
    if ((v23 & 2) == 0) {
        if (v14 <= 11) {
            return 12;
        }
    } else if (v14 <= 5) {
        return 10;
    }
    if (v18 != 0 && v16 <= 3) {
        return 14;
    }
    if (v19 != 0 && v17 <= 3) {
        return 16;
    }
    return (uint64_t)0 << 1;
}
