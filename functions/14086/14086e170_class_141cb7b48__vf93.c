/* class_141cb7b48::vf93 @ 0x14086e170
 * name: class_141cb7b48::vf93 (vtable); C name class_141cb7b48__vf93
 * 1847 bytes, 7 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf100
 * calls:
 *   0x14086e272 sub_14038ce70
 *   0x14086e27e sub_140388610
 *   0x14086e28a sub_140437600
 *   0x14086e3ae sub_14038ce70
 *   0x14086e3ed sub_140388610
 *   0x14086e400 sub_14036c520
 *   0x14086e665 sub_14038ce70
 *   0x14086e6cd sub_14038f5c0
 *   0x14086e756 sub_1402d2e70
 *   0x14086e76f (indirect)
 *   0x14086e7c8 class_141cb45a0::class_141cb45a0
 *   0x14086e849 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x141cb4730 g_141cb4730 stored
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141cb7b48 (slot 93, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 93 of 0x141cb7b48 vtable_141cb7b48 [code]
 * interface:
 *   signature: i64@rax class_141cb7b48__vf93(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7b48; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xac_32, f0xc4_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0x100_64, f0x110_64 */

struct s_14086e170_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086e170_32) == 168, "");

struct s_140388610_0; /* likely: accessed elsewhere (types.h) */

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

struct s_14086e170_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086e170_33) == 12, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14086e170_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086e170_34) == 12, "");

struct class_141cb4730; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xe0_64, f0xe8_32, f0xec_32 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14086e170 class_141cb7b48__vf93 (1847 bytes)
// likely: the result (heuristic)
uint64_t class_141cb7b48__vf93(struct class_141cb7b48 *this)
{
    struct s_14086e170_32 *v1, *v2, *v3;
    uint32_t v4, v5, v6, v23, v24, v25, v26, v27, v47, v48, v49, v50, v51;
    uint64_t v7, v44, v54, v55;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v43;
    struct s_14086e170_33 *v22;
    struct s_14086e170_34 *v40;
    float v41, v42, v45;
    struct class_141cb4730 *v46;
    struct s_1402d2e70_0 *v52;
    void *v53;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (struct s_14086e170_32 *)this->f0x90_64;
    v2 = (struct s_14086e170_32 *)this->f0x110_64;
    v3 = v2 != NULL ? v2 : v1;
    local_188 = (uint64_t)v3;
    local_198 = v1->f0x9c_64;
    local_190 = v1->f0xa4_32;
    v4 = v3->f0x90_32;
    v5 = v3->f0x94_32;
    v6 = v3->f0x98_32;
    *(uint32_u *)&local_148[12] = 0x3f800000;
    v7 = sub_140437600(&local_128, sub_140388610(sub_14038ce70((void *)v3 + 156, local_1c8), &local_1a8));
    v8 = *(uint128_u *)(v7 + 16);
    v9 = *(uint128_u *)(v7 + 32);
    v10 = *(uint128_u *)(v7 + 48);
    v11 = *(uint128_u *)v7;
    v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v8, 0)), v_fmul32x4(v9, 0)), v_fmul32x4(v10, 0));
    v13 = v_fmul32x4(0, v11);
    v14 = v_fmul32x4(0, v10);
    v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8)), v_fmul32x4(0, v9)), v14);
    v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(0, v8)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9)), v14);
    v17 = insert128(*(uint128_u *)local_148, v4 ^ 0x80000000, 0, 32);
    v18 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), v5 ^ 0x80000000, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), v6 ^ 0x80000000, 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    *(uint128_u *)local_148 = v20;
    v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v11), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v8)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v9)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v10));
    v22 = (struct s_14086e170_33 *)sub_14038ce70(&local_198, &local_1a8);
    v23 = (uint128_t)v22->f0x8_32 ^ 0x80000000;
    v24 = v22->f0x4_32;
    *(uint32_u *)local_1c8 = v22->f0x0_32 ^ 0x80000000;
    *(uint32_u *)&local_1c8[4] = v24 ^ 0x80000000;
    local_1c0 = v23;
    sub_14036c520(&local_128, sub_140388610(local_1c8, local_1b8), &g_1423e7980);
    v25 = v1->f0x90_32;
    v26 = v1->f0x94_32;
    v27 = v1->f0x98_32;
    *(uint32_u *)&local_148[12] = 0x3f800000;
    v28 = local_128;
    v29 = insert128(*(uint128_u *)local_148, v25, 0, 32);
    v30 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), v26, 0, 32);
    v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), v27, 0, 32);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    *(uint128_u *)local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), 0x3f800000), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v32));
    v33 = local_118;
    v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), 0x3f800000), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v32));
    v35 = local_108;
    v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), 0x3f800000), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v32));
    v37 = local_f8;
    v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), 0x3f800000), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v32));
    v39 = *(uint128_u *)local_1b8;
    local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, v_shuffle32x4(v12, v12, 0, 0, 4, 4)), v_fmul32x4(v34, v_shuffle32x4(v12, v12, 1, 1, 5, 5))), v_fmul32x4(v36, v_shuffle32x4(v12, v12, 2, 2, 6, 6))), v_fmul32x4(v38, v_shuffle32x4(v12, v12, 3, 3, 7, 7)));
    v40 = (struct s_14086e170_34 *)sub_14038ce70(&local_198, local_1b8);
    v41 = as_f32((uint32_t)((uint128_t)v40->f0x8_32 ^ 0x80000000));
    local_1d0 = as_u32(v41);
    v42 = as_f32((uint32_t)((uint128_t)v40->f0x4_32 ^ 0x80000000));
    local_1d4 = as_u32(v42);
    v43 = (uint128_t)v40->f0x0_32 ^ 0x80000000;
    v44 = v1->f0x90_64;
    *(uint64_u *)local_1b8 = v44;
    v45 = as_f32((uint32_t)v44) * as_f32((uint32_t)v43) + as_f32((uint32_t)(v44 >> 32)) * v42 + v1->f0x98_f32 * v41;
    v46 = (struct class_141cb4730 *)sub_14038f5c0(240) /* likely */;
    *(ptr_u *)local_1c8 = v46;
    if (v46 != NULL) {
        v47 = this->f0xd4_32;
        v48 = this->f0xd8_32;
        v49 = this->f0xd0_32;
        v50 = this->f0xac_32;
        local_1d8 = (v50 >> 3) & 1;
        local_1a8 = this->f0xc8_64;
        if (((uint8_t)v50 & 1) == 0) {
            v51 = 0;
        } else {
            v51 = this->f0xc4_32;
        }
        v52 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_1b8, (void *)this + 176);
        v53 = (void *)this->vt->vf94(this, local_e8) /* likely */;
        v54 = this->f0x90_64;
        class_141cb45a0__ctor((struct class_141cb45a0 *)v46, v54, this->f0x100_64, v53, v52, v51, local_1a8, local_1d8, (v50 >> 4) & 1, (v50 >> 5) & 1, (v50 >> 6) & 1, v49, v48, v47);
        v46->vt = (void *)&g_141cb4730;
        *(uint128_u *)((void *)v46 + 144) = local_138;
        *(uint128_u *)((void *)v46 + 160) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, v_shuffle32x4(v15, v15, 0, 0, 4, 4)), v_fmul32x4(v34, v_shuffle32x4(v15, v15, 1, 1, 5, 5))), v_fmul32x4(v36, v_shuffle32x4(v15, v15, 2, 2, 6, 6))), v_fmul32x4(v38, v_shuffle32x4(v15, v15, 3, 3, 7, 7)));
        *(uint128_u *)((void *)v46 + 176) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, v_shuffle32x4(v16, v16, 0, 0, 4, 4)), v_fmul32x4(v34, v_shuffle32x4(v16, v16, 1, 1, 5, 5))), v_fmul32x4(v36, v_shuffle32x4(v16, v16, 2, 2, 6, 6))), v_fmul32x4(v38, v_shuffle32x4(v16, v16, 3, 3, 7, 7)));
        *(uint128_u *)((void *)v46 + 192) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, v_shuffle32x4(v21, v21, 0, 0, 4, 4)), v_fmul32x4(v34, v_shuffle32x4(v21, v21, 1, 1, 5, 5))), v_fmul32x4(v36, v_shuffle32x4(v21, v21, 2, 2, 6, 6))), v_fmul32x4(v38, v_shuffle32x4(v21, v21, 3, 3, 7, 7)));
        v55 = local_188;
        v46->f0xd0_64 = v55 != 0 ? v55 : v54;
        v46->f0xe0_64 = v_shuffle32x4(v43, (uint128_t)local_1d4, 0, 4, 1, 5);
        v46->f0xe8_32 = local_1d0;
        v46->f0xec_f32 = v45;
    }
    return (uint64_t)v46;
}
