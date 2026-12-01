/* sub_140b4fba0 @ 0x140b4fba0
 * 466 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b4fba0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x258_8, f0x268_8, f0x26c_32, f0x27c_32, f0x280_32, f0x2a8_32 */

struct s_140b4fba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b4fba0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fba0_1) == 624, "");

struct s_140b4fba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[607];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[80];
    uint64_t f0x350_64; /* struct s_140b4fba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fba0_32) == 856, "");

struct s_140b4fba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fba0_33) == 124, "");

struct s_140b4fba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fba0_34) == 156, "");

// 0x140b4fba0 sub_140b4fba0 (466 bytes)
// likely: the result (heuristic)
int32_t sub_140b4fba0(struct class_141d54898 *a1, struct s_140b4fba0_1 *a2)
{
    struct s_140b4fba0_32 *v1;
    struct s_140b4fba0_33 *v2;
    uint8_t v3;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14;
    struct s_140b4fba0_34 *v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140b4fba0_32 *)a2->f0x268_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x98_8 & 1) == 0) {
        return 0;
    }
    if (v1->f0x90_64 == 0) {
        return 0;
    }
    v2 = (struct s_140b4fba0_33 *)v1->f0x350_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x268_8;
    v4 = v1->f0x2f8_f32 * 0.5f;
    v5 = v1->f0x2fc_f32 * 0.5f;
    if (v3 == 0) {
        v6 = 0.0f;
    } else if (v3 == 1) {
        if ((a1->f0x258_8 & 2) == 0) {
            v6 = 0.0f;
        } else {
            v6 = a1->f0x280_f32;
        }
    } else if (v3 == 2) {
        v6 = a1->f0x27c_f32;
    } else if (v3 != 3) {
        v6 = 0.0f;
    } else {
        v6 = a1->f0x2a8_f32;
    }
    v7 = (struct s_140b4fba0_34 *)a1->f0x90_64;
    v8 = v7->f0x90_f32;
    v9 = v7->f0x94_f32;
    v10 = v7->f0x98_f32;
    v11 = v9 * v2->f0x50_f32 + v8 * v2->f0x40_f32 + v10 * v2->f0x60_f32 + v2->f0x70_f32;
    v12 = a1->f0x26c_f32;
    v13 = v9 * v2->f0x54_f32 + v8 * v2->f0x44_f32 + v10 * v2->f0x64_f32 + v2->f0x74_f32;
    v14 = v9 * v2->f0x58_f32 + v8 * v2->f0x48_f32 + v10 * v2->f0x68_f32 + v2->f0x78_f32;
    if (!(v14 >= as_f32((uint32_t)((uint128_t)as_u32(v12) ^ 0x80000000))) || !(v12 >= v14)) {
        return 0;
    }
    if (v11 + v6 >= as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000)) && v4 >= v11 - v6) {
        if (v13 + v6 >= as_f32((uint32_t)((uint128_t)as_u32(v5) ^ 0x80000000))) {
            return (uint32_t)(v5 >= v13 - v6);
        }
    }
    return 0;
}
