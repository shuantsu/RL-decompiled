/* sub_14053ee90 @ 0x14053ee90
 * 465 bytes, 25 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_14053ee90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053ee90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14053ee90_32 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[896];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
    uint8_t _pad_0x3d0[372];
    union { uint32_t f0x544_32; float f0x544_f32; };
    uint8_t _pad_0x548[80];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ee90_1) == 1440, "");

struct s_14053ee90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_14053ee90_33 * */
            uint8_t _pad_0x18[120];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64; /* pointer */
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[12];
            uint64_t f0xb8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ee90_0) == 192, "");

struct s_14053ee90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ee90_32) == 48, "");

struct s_14053ee90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ee90_33) == 88, "");

struct s_14053ee90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ee90_34) == 104, "");

// 0x14053ee90 sub_14053ee90 (465 bytes)
// likely: the result (heuristic)
__regs_t sub_14053ee90(struct s_14053ee90_0 *a1, struct s_14053ee90_1 *a2)
{
    struct s_14053ee90_32 *v1;
    uint64_t v2, v7, v8, v9;
    uint128_t v3, v4, v14;
    uint32_t v5, v6, v11, v15;
    void *v10, *v12;
    uint8_t v13;
    struct s_14053ee90_34 *v16;
    float v17, v18, v19, v20;
    uint8_t local_18[16];

    v1 = (struct s_14053ee90_32 *)a2->f0x10_64;
    *(uint64_u *)local_18 = 0;
    v2 = v1->f0x28_64;
    *(uint64_u *)&local_18[8] = (uint32_t)v2 & 0x100000;
    v3 = *(uint128_u *)local_18;
    v4 = v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (((uint64_t)v3 | (uint64_t)v4) == 0) {
        v5 = *(uint32_u *)(a1->f0x10_64 + 84);
        if (((uint8_t)v5 & 0x22) == 0) {
            return __regs(/*rax*/ 0, /*xmm0*/ v4);
        }
        v6 = (v5 >> 6) & 1;
        if ((a1->f0x90_8 & 1) != 0) {
            return __regs(/*rax*/ v6, /*xmm0*/ v4);
        }
        v7 = a1->f0x98_64;
        v8 = v7 + ((int64_t)(int32_t)a1->f0xa0_32 << 3);
        v9 = a2->f0x38_64;
        v10 = (void *)v7;
        while ((uint64_t)v10 < v8) {
            if (*(uint64_u *)v10 == v9) {
                v11 = (int64_t)((uint64_t)v10 - v7) >> 3;
                goto L_b15;
            }
            v10 = v10 + 8;
        }
        v11 = 0xffffffff;
    L_b15:
        if (((a1->f0x90_8 & 8) != 0 && v11 == -1) || ((a1->f0x90_8 & 0x10) != 0 && v11 != -1)) {
            return __regs(/*rax*/ v6, /*xmm0*/ v4);
        }
        v12 = (void *)a1 + 16;
    } else {
        v13 = a1->f0x90_32;
        if ((v13 & 4) != 0) {
            *(uint64_u *)local_18 = 0;
            *(uint64_u *)&local_18[8] = v2 & 0x800000000;
            v14 = *(uint128_u *)local_18;
            v4 = v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (((uint64_t)v14 | (uint64_t)v4) == 0) {
                return __regs(/*rax*/ 0, /*xmm0*/ v4);
            }
        }
        v15 = *(uint32_u *)(a1->f0x10_64 + 84);
        if (((uint8_t)v15 & 0x22) == 0) {
            return __regs(/*rax*/ 0, /*xmm0*/ v4);
        }
        if ((v13 & 2) != 0 || (a1->f0xb8_64 & a2->f0x598_64) != 0) {
            return __regs(/*rax*/ (v15 >> 6) & 1, /*xmm0*/ v4);
        }
        v12 = (void *)a1 + 16;
    }
    if (!(a2->f0x3cc_f32 > 0.0f)) {
        return __regs(/*rax*/ 1, /*xmm0*/ 0);
    }
    v16 = *(ptr_u *)v12;
    v17 = v16->f0x60_f32 - a2->f0x3c4_f32;
    v18 = v16->f0x5c_f32 - a2->f0x3c0_f32;
    v19 = v16->f0x64_f32 - a2->f0x3c8_f32;
    v20 = v19 * v19;
    return __regs(/*rax*/ !((v17 * v17 + v18 * v18 + v20) * a2->f0x544_f32 > a1->f0xa8_f32), /*xmm0*/ (uint128_t)as_u32(v20));
}
