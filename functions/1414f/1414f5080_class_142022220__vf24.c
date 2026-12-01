/* class_142022220::vf24 @ 0x1414f5080
 * name: class_142022220::vf24 (vtable); C name class_142022220__vf24
 * 841 bytes, 10 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f50ab sub_1413cda30
 *   0x1414f5101 sub_1413cb9f0
 *   0x1414f510c (indirect)
 *   0x1414f511d sub_14146a9a0
 *   0x1414f518d sub_1413cb900
 *   0x1414f51a8 (indirect)
 *   0x1414f5230 (indirect)
 *   0x1414f529c (indirect)
 *   0x1414f5324 (indirect)
 *   0x1414f5358 sub_1413cc2a0
 *   0x1414f53b9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * class: class_142022220 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f5080_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[120];
    uint32_t f0xd0_32;
    uint16_t f0xd4_16;
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5080_2) == 215, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f5080_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5080_32) == 8, "");

struct s_1414f5080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5080_33) == 16, "");

struct s_1414f5080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5080_34) == 12, "");

// 0x1414f5080 class_142022220__vf24 (841 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf24(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_1414f5080_2 *a3)
{
    struct s_1414f5080_32 *v1;
    uint64_t v2, v7, v8, v9, v17, v18;
    uint128_t v3, v6, v10, v11, v12, v13, v14, v15, v16;
    double v4, v5;
    uint32_t v19;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint128_t local_e0;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = (struct s_1414f5080_32 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_c8 = 0x3f800000;
    local_e0 = u128(0x4059000000000000, 0x4059000000000000);
    *(uint64_u *)local_e8 = 0;
    local_b8 = 0x3f80000000000000;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0x4059000000000000;
    local_d0 = 0;
    local_98 = 0;
    sub_1413cb9f0(v1, local_e8);
    if ((uint32_t)VCALL(v1, 82)(v1) /* likely */ != 4) {
        v2 = local_d0;
        v3 = local_e0;
        v4 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)local_e8)) * 0.05;
        v5 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)&local_e8[4])) * 0.05;
        v6 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(sub_1413cb900(v1) + 12) * 100.0f));
        v7 = VCALL(v1, 59)(v1) /* likely */;
        v8 = *(uint64_u *)local_a8;
        *(uint128_u *)((void *)a3 + 56) = local_98;
        a3->f0xd6_8 = v7;
        v9 = *(uint64_u *)&local_a8[8];
        a3->f0xd4_16 = a3->f0xd4_16 | 0x7ff;
        a3->f0x0_f64 = v4;
        a3->f0x8_f64 = v5;
        a3->f0x10_64 = v2;
        a3->f0x28_64 = v6;
        *(uint128_u *)((void *)a3 + 24) = v3;
        a3->f0x48_64 = v9;
        a3->f0x30_64 = v8;
    } else {
        sub_14146a9a0(v1, a3);
    }
    a3->f0x50_64 = (uint64_t)VCALL(v1, 40)(v1) /* likely */;
    a3->f0xd4_16 = a3->f0xd4_16 | 0x800;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_118[4] = 0x3f800000;
    *(uint32_u *)&local_108[8] = 0x3f800000;
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)local_f8 = 0;
    if ((uint8_t)VCALL(v1, 6)(v1, local_128, 0) /* likely */ != 0) {
        v10 = *(uint128_u *)local_128;
        a3->f0xd4_16 = a3->f0xd4_16 | 0x1000;
        v11 = *(uint128_u *)local_118;
        *(uint128_u *)((void *)a3 + 144) = v10;
        v12 = *(uint128_u *)local_108;
        *(uint128_u *)((void *)a3 + 160) = v11;
        v13 = *(uint128_u *)local_f8;
        *(uint128_u *)((void *)a3 + 176) = v12;
        *(uint128_u *)((void *)a3 + 192) = v13;
    }
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)local_158 = 0x3f800000;
    *(uint32_u *)&local_148[4] = 0x3f800000;
    *(uint32_u *)&local_138[8] = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)local_138 = 0;
    if ((uint8_t)VCALL(v1, 9)(v1, local_158, 0) /* likely */ != 0) {
        v14 = *(uint128_u *)local_158;
        a3->f0xd4_16 = a3->f0xd4_16 | 0x2000;
        v15 = *(uint128_u *)local_148;
        *(uint128_u *)((void *)a3 + 96) = v14;
        v16 = *(uint128_u *)local_138;
        *(uint128_u *)((void *)a3 + 112) = v15;
        *(uint128_u *)((void *)a3 + 128) = v16;
    }
    v17 = sub_1413cc2a0(v1);
    v18 = v17 & 0xfffffffffffff000;
    v19 = (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v18 + 32) + ((uint64_t)(uint32_t)((int64_t)(v17 - v18 - 56) / 56) << 3) + 40) + 10) & 0xc;
    a3->f0xd4_16 = a3->f0xd4_16 | 0x4000;
    a3->f0xd0_32 = v19;
    return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
}
