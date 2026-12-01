/* class_142054740::vf24 @ 0x14163c740
 * name: class_142054740::vf24 (vtable); C name class_142054740__vf24
 * 905 bytes, 15 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163c7a9 __security_check_cookie
 *   0x14163c804 sub_1413cb9f0
 *   0x14163c80f (indirect)
 *   0x14163c820 sub_14146a9a0
 *   0x14163c890 sub_1413cb900
 *   0x14163c8ab (indirect)
 *   0x14163c93b (indirect)
 *   0x14163c9a7 (indirect)
 *   0x14163ca2f (indirect)
 *   0x14163ca63 sub_1413cc2a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * class: class_142054740 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf24(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163c740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163c740_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14163c740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c740_1) == 104, "");

struct s_14163c740_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    union { uint64_t f0x30_64; double f0x30_f64; };
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[120];
    uint32_t f0xd0_32;
    uint16_t f0xd4_16;
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c740_2) == 215, "");

struct s_14163c740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c740_32) == 124, "");

struct s_14163c740_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c740_33) == 8, "");

struct s_14163c740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c740_34) == 16, "");

struct s_14163c740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163c740_35) == 12, "");

// 0x14163c740 class_142054740__vf24 (905 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf24(uint64_t a1, struct s_14163c740_1 *a2, struct s_14163c740_2 *a3)
{
    struct s_14163c740_32 *v1;
    uint32_t v2, v22;
    uint8_t v3, v23;
    struct s_14163c740_33 *v4;
    uint64_t v5, v10, v12, v20, v21;
    uint128_t v6, v9, v13, v14, v15, v16, v17, v18, v19;
    double v7, v8, v11;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint128_t local_d0;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_14163c740_32 *)a2->f0x28_64;
    v2 = v1->f0x78_32 - 17;
    if (v2 > 11) {
        return 0;
    }
    v3 = ~(v1->f0x70_8 >> 5);
    if ((v3 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_14163c740_33 *)a2->f0x60_64;
    if (v4 != NULL) {
        local_b8 = 0x3f800000;
        local_d0 = u128(0x4059000000000000, 0x4059000000000000);
        *(uint64_u *)local_d8 = 0;
        local_a8 = 0x3f80000000000000;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0x4059000000000000;
        local_c0 = 0;
        local_88 = 0;
        sub_1413cb9f0(v4, local_d8);
        if ((uint32_t)VCALL(v4, 82)(v4) /* likely */ != 4) {
            v5 = local_c0;
            v6 = local_d0;
            v7 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)local_d8)) * 0.05;
            v8 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint32_u *)&local_d8[4])) * 0.05;
            v9 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(sub_1413cb900(v4) + 12) * 100.0f));
            v10 = VCALL(v4, 59)(v4) /* likely */;
            v11 = *(double_u *)local_98 * 0.05;
            a3->f0xd6_8 = v10;
            a3->f0xd4_16 = a3->f0xd4_16 | 0x7ff;
            a3->f0x0_f64 = v7;
            a3->f0x30_f64 = v11;
            *(uint128_u *)((void *)a3 + 56) = local_88;
            v12 = *(uint64_u *)&local_98[8];
            a3->f0x8_f64 = v8;
            a3->f0x10_64 = v5;
            a3->f0x28_64 = v9;
            *(uint128_u *)((void *)a3 + 24) = v6;
            a3->f0x48_64 = v12;
        } else {
            sub_14146a9a0(v4, a3);
        }
        a3->f0x50_64 = (uint64_t)VCALL(v4, 40)(v4) /* likely */;
        a3->f0xd4_16 = a3->f0xd4_16 | 0x800;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_108[4] = 0x3f800000;
        *(uint32_u *)&local_f8[8] = 0x3f800000;
        *(uint32_u *)&local_e8[12] = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)local_e8 = 0;
        if ((uint8_t)VCALL(v4, 6)(v4, local_118, 0) /* likely */ != 0) {
            v13 = *(uint128_u *)local_118;
            a3->f0xd4_16 = a3->f0xd4_16 | 0x1000;
            v14 = *(uint128_u *)local_108;
            *(uint128_u *)((void *)a3 + 144) = v13;
            v15 = *(uint128_u *)local_f8;
            *(uint128_u *)((void *)a3 + 160) = v14;
            v16 = *(uint128_u *)local_e8;
            *(uint128_u *)((void *)a3 + 176) = v15;
            *(uint128_u *)((void *)a3 + 192) = v16;
        }
        *(uint64_u *)local_148 = 0;
        *(uint64_u *)local_138 = 0;
        *(uint64_u *)&local_128[8] = 0;
        *(uint32_u *)local_148 = 0x3f800000;
        *(uint32_u *)&local_138[4] = 0x3f800000;
        *(uint32_u *)&local_128[8] = 0x3f800000;
        *(uint64_u *)&local_148[8] = 0;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)local_128 = 0;
        if ((uint8_t)VCALL(v4, 9)(v4, local_148, 0) /* likely */ != 0) {
            v17 = *(uint128_u *)local_148;
            a3->f0xd4_16 = a3->f0xd4_16 | 0x2000;
            v18 = *(uint128_u *)local_138;
            *(uint128_u *)((void *)a3 + 96) = v17;
            v19 = *(uint128_u *)local_128;
            *(uint128_u *)((void *)a3 + 112) = v18;
            *(uint128_u *)((void *)a3 + 128) = v19;
        }
        v20 = sub_1413cc2a0(v4);
        v21 = v20 & 0xfffffffffffff000;
        v22 = (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v21 + 32) + ((uint64_t)(uint32_t)((int64_t)(v20 - v21 - 56) / 56) << 3) + 40) + 10) & 0xc;
        a3->f0xd4_16 = a3->f0xd4_16 | 0x4000;
        a3->f0xd0_32 = v22;
        v23 = 1;
    } else {
        v23 = 0;
    }
    return v23;
}
