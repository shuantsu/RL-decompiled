/* sub_1413b43e0 @ 0x1413b43e0
 * 518 bytes, 27 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b443f sub_1413b50e0
 *   0x1413b445c sub_1413b50e0
 *   0x1413b4491 sub_1413b50e0
 *   0x1413b44b7 sub_1413b50e0
 *   0x1413b44dd sub_1413b50e0
 *   0x1413b4538 sub_1413b50e0
 *   0x1413b4561 sub_1413b50e0
 *   0x1413b4584 sub_1413b50e0
 *   0x1413b45a7 sub_1413b50e0
 * tail calls:
 *   sub_1413619a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1413b43e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b4020_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413b43e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b43e0_0) == 28, "");

struct s_1413b43e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b43e0_1) == 32, "");

// 0x1413b43e0 sub_1413b43e0 (518 bytes)
// likely: the result (heuristic)
uint128_t sub_1413b43e0(struct s_1413b43e0_0 *a1, struct s_1413b43e0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v9, v10, v11, v12, v14, v15, v16;
    uint32_t v4, v8, v13;
    uint8_t v5;

    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    v1 = a1->f0x10_64;
    v2 = a1->f0x0_64;
    a1->f0x18_32 = 0;
    v3 = v1 + v2;
    v4 = *(uint8_t *)v3;
    a1->f0x18_32 = 1;
    v5 = *(uint8_t *)v3;
    a1->f0x18_32 = 2;
    v6 = sub_1413b50e0(a1, 4);
    if (((uint32_t)v5 & 0x40) == 0) {
        a2->f0x0_32 = 0x3f800000;
        a2->f0x4_32 = 0x3f800000;
        a2->f0x8_32 = 0x3f800000;
        a2->f0xc_32 = 0x3f800000;
    } else {
        v7 = sub_1413b50e0(a1, (uint32_t)v6);
        v8 = (uint32_t)1 << ((uint8_t)((uint32_t)v6 - 1) & 0x1f);
        if (((uint32_t)v7 & v8) != 0) {
            v7 = (uint32_t)v7 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) * 0.00390625f;
        v9 = sub_1413b50e0(a1, (uint32_t)v6);
        if (((uint32_t)v9 & v8) != 0) {
            v9 = (uint32_t)v9 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)) * 0.00390625f;
        v10 = sub_1413b50e0(a1, (uint32_t)v6);
        if (((uint32_t)v10 & v8) != 0) {
            v10 = (uint32_t)v10 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) * 0.00390625f;
        v11 = sub_1413b50e0(a1, (uint32_t)v6);
        if (((uint32_t)v11 & v8) != 0) {
            v11 = (uint32_t)v11 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0xc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)) * 0.00390625f;
    }
    if ((v4 & 0x80) == 0) {
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
    } else {
        v12 = sub_1413b50e0(a1, (uint32_t)v6);
        v13 = (uint32_t)1 << ((uint8_t)((uint32_t)v6 - 1) & 0x1f);
        if (((uint32_t)v12 & v13) != 0) {
            v12 = (uint32_t)v12 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x10_32 = v_sitof32x4((uint128_t)(uint32_t)v12);
        v14 = sub_1413b50e0(a1, (uint32_t)v6);
        if (((uint32_t)v14 & v13) != 0) {
            v14 = (uint32_t)v14 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x14_32 = v_sitof32x4((uint128_t)(uint32_t)v14);
        v15 = sub_1413b50e0(a1, (uint32_t)v6);
        if (((uint32_t)v15 & v13) != 0) {
            v15 = (uint32_t)v15 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x18_32 = v_sitof32x4((uint128_t)(uint32_t)v15);
        v16 = sub_1413b50e0(a1, (uint32_t)v6);
        if (((uint32_t)v16 & v13) != 0) {
            v16 = (uint32_t)v16 | ((uint32_t)0xffffffff << ((uint8_t)v6 & 0x1f));
        }
        a2->f0x1c_32 = v_sitof32x4((uint128_t)(uint32_t)v16);
    }
    return sub_1413619a0(a2);
}
