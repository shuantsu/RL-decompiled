/* class_142053880::vf20_off272 @ 0x14163e830
 * name: class_142053880::vf20_off272 (vtable); C name class_142053880__vf20_off272
 * 1000 bytes, 22 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e862 (indirect)
 *   0x14163e88a sub_1413cbcf0
 *   0x14163e8a1 (indirect)
 *   0x14163e91f (indirect)
 *   0x14163e92f sub_1413646c0
 *   0x14163e956 (indirect)
 *   0x14163ea58 (indirect)
 *   0x14163eac1 sub_1413d2c50
 *   0x14163eb2c (indirect)
 *   0x14163eb56 (indirect)
 *   0x14163eb76 sub_1413903d0
 *   0x14163eba7 (indirect)
 *   0x14163ebe6 (indirect)
 *   0x14163ec04 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142053880 (slot 20 of its table at +0x110, overrides sub_14163e7b0)
 * vtable slots:
 *   slot 20 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: i64@rax class_142053880__vf20_off272(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14163e830_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e830_2) == 8, "");

struct s_14163e830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e830_1) == 16, "");

struct s_14163e830_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e830_32) == 232, "");

struct s_14163e830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e830_33) == 107, "");

struct s_14163e830_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[1];
    uint8_t f0x6b_8;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e830_34) == 110, "");

// 0x14163e830 class_142053880__vf20_off272 (1000 bytes)
// likely: the result (heuristic)
uint64_t class_142053880__vf20_off272(struct class_142051fa8 *this, struct s_14163e830_1 *a2, struct s_14163e830_2 *a3)
{
    struct s_14163e830_32 *v1;
    uint64_t v2, v3, v19, v22, v24, v27;
    struct s_14163e830_33 *v4;
    void *v5, *v6, *v14, *v26, *v29;
    float v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    int64_t v18;
    uint32_t v20, v21, v25;
    struct s_14163e830_34 *v23;
    bool v28;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = (struct s_14163e830_32 *)this->f0x18_64;
    v2 = VCALL(v1, 59)(v1) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = v1->f0xe0_64;
    v4 = (struct s_14163e830_33 *)sub_1413cbcf0(v1);
    if (v4 != NULL) {
        if ((uint8_t)VCALL(v4, 79)(v4) /* likely */ != 0 && ((v4->f0x6a_8 >> 4) & 1) == 0) {
            v5 = (void *)v4->f0x0_64;
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)local_d8 = 0x3f80000000000000;
            *(uint64_u *)&local_d8[8] = 0;
            *(uint64_u *)local_c8 = 0x3f800000;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint64_u *)local_b8 = 0x3f80000000000000;
            *(uint64_u *)&local_b8[8] = 0;
            VTCALL(v5, 61)(v4, local_c8) /* likely */;
            sub_1413646c0(local_e8, local_c8);
            v6 = (void *)v1->f0x0_64;
            *(uint64_u *)local_c8 = 0x3f800000;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint64_u *)local_b8 = 0x3f80000000000000;
            *(uint64_u *)&local_b8[8] = 0;
            VTCALL(v6, 61)(v1, local_c8) /* likely */;
            v7 = *(float_u *)local_e8;
            v8 = *(float_u *)&local_e8[4];
            v9 = *(float_u *)local_c8;
            v10 = *(float_u *)&local_b8[4];
            v11 = *(float_u *)local_d8;
            v12 = *(float_u *)&local_d8[4];
            v13 = *(float_u *)local_b8;
            v14 = (void *)v4->f0x0_64;
            v15 = a3->f0x0_f32;
            v16 = a3->f0x4_f32;
            v17 = (v13 * v12 + v9 * v11) * v15 + (v11 * *(float_u *)&local_c8[4] + v10 * v12) * v16 + (*(float_u *)&local_d8[12] + (v12 * *(float_u *)&local_b8[12] + v11 * *(float_u *)&local_c8[12]));
            local_118 = as_u32(v15 * (v13 * v8 + v9 * v7) + v16 * (v10 * v8 + v7 * *(float_u *)&local_c8[4]) + (*(float_u *)&local_e8[12] + (v8 * *(float_u *)&local_b8[12] + v7 * *(float_u *)&local_c8[12])));
            local_114 = as_u32(v17);
            v2 = VTCALL(v14, 64)(v4, &local_118, 3, v16) /* likely */;
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
    }
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    sub_1413d2c50(v1, &local_108, a3);
    v18 = v3 - 1;
    v19 = a2->f0x8_64;
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    v20 = a3->f0x0_32;
    *(uint64_u *)local_b8 = 0x3f80000000000000;
    *(uint64_u *)&local_b8[8] = 0;
    v21 = a3->f0x4_32;
    local_110 = v20;
    local_10c = v21;
    if (v18 >= 0) {
        v22 = v18 << 4;
        do {
            v23 = *(ptr_u *)(v22 + v1->f0xd8_64);
            if ((v23->f0x6b_8 & 1) == 0) goto continue_b13;
            if ((uint8_t)VCALL(v23, 59)(v23) /* likely */ != 0 && (local_100 == 0 || (*(uint8_t *)(local_108 + v18) != 0 && v23->f0x68_16 == 0))) {
                v24 = VCALL(v23, 2)(v23) /* likely */;
                *(uint128_u *)local_c8 = *(uint128_u *)v24;
                *(uint128_u *)local_b8 = *(uint128_u *)(v24 + 16);
                sub_1413903d0(local_c8, &local_118, a3);
                v25 = local_114;
                local_110 = local_118;
                local_10c = v25;
                v26 = (void *)v23 + ((uint64_t)v23->f0x6d_8 << 2);
                VCALL(v26, 20)(v26, a2, &local_110) /* likely */;
            }
        continue_b13:
            v18 = v18 - 1;
            v22 = v22 - 16;
        } while (v18 > -1);
    }
    v27 = local_108;
    v28 = a2->f0x8_64 > v19;
    if (v27 != 0) {
        v29 = *(ptr_u *)&g_14251f348;
        VCALL(v29, 12)(v29, v27) /* likely */;
    }
    return v28;
}
