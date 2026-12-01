/* class_141bad7a0::class_141bad7a0 @ 0x14092e3e0
 * name: class_141bad7a0::class_141bad7a0 (vtable); C name class_141bad7a0__ctor
 * 1046 bytes, 3 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0b60
 * calls:
 *   0x14092e49f (indirect)
 *   0x14092e537 sub_14091f810
 *   0x14092e552 sub_14091f810
 *   0x14092e5b3 class_141bab118::class_141bab118
 *   0x14092e673 sub_140375a70
 *   0x14092e791 sub_140417690
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bad7a0 g_141bad7a0 stored
 *   0x141bad7f8 g_141bad7f8 stored
 *   0x141ce8f58 g_141ce8f58 stored
 * constructor candidate of class_141bad7a0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bad7a0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xcc_32, f0x18c_32, f0x288_64 */

struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xa8_64, f0xb0_64, f0xb8_32, f0xc0_64, f0xc8_64, f0x150_32, f0x154_32, f0x158_64, f0x160_32 */

struct s_14092e3e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e3e0_32) == 104, "");

struct s_14092e3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e3e0_33) == 236, "");

struct s_14092e3e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e3e0_34) == 104, "");

struct s_14091f810_0; /* likely: accessed elsewhere (types.h) */

struct s_14092e3e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092e3e0_35) == 8, "");

// 0x14092e3e0 class_141bad7a0__ctor (1046 bytes)
// likely: the result (heuristic)
struct class_141bad7a0 *class_141bad7a0__ctor(struct class_141bad7a0 *this, struct class_141b852b0 *a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14092e3e0_32 *v1;
    uint64_t v2, v10, v13, v14;
    float v3, v4, v5, v6, v7, v8;
    uint32_t v9, v12;
    struct s_14092e3e0_33 *v11;
    struct class_141b852b0 *v15;
    void *v16, *v17, *v18, *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150;
    uint64_t local_148;
    uint64_t local_f8;

    local_148 = a4;
    local_174 = a3;
    local_170 = (uint64_t)a2;
    local_f8 = (uint64_t)this;
    local_178 = 0;
    if (a5 != 0) {
        this->f0x8_64 = (uint64_t)&g_141ce8f58;
        this->f0x158_64 = (uint64_t)&g_141ba3a68;
        this->f0x160_32 = 0;
        local_178 = 1;
    }
    v1 = (struct s_14092e3e0_32 *)a2->f0x288_64;
    v2 = VCALL(v1, 80)(v1) /* likely */;
    v3 = a2->f0xb8_f32;
    v4 = a2->f0xac_f32;
    v5 = a2->f0xb4_f32;
    v6 = a2->f0xa8_f32;
    v7 = a2->f0xb0_f32;
    v8 = a2->f0xa4_f32;
    local_168 = as_u32(v8 - v7);
    local_164 = as_u32(v6 - v5);
    local_160 = as_u32(v4 - v3);
    local_15c = as_u32(v8 + v7);
    local_158 = as_u32(v6 + v5);
    local_154 = as_u32(v4 + v3);
    local_150 = 1;
    v9 = a2->f0x18c_32;
    v10 = (int64_t)a3 << 3;
    v11 = *(ptr_u *)(*(uint64_u *)(a2->f0x288_64 + 96) + v10);
    v12 = v11->f0xe8_32;
    v13 = sub_14091f810(v11);
    v14 = sub_14091f810(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_170 + 648) + 96) + v10));
    v15 = (struct class_141b852b0 *)local_170;
    class_141bab118__ctor((struct class_141bab118 *)this, (uint32_t)v14, (uint32_t)v13, v12, v12, 0, (v9 & 0x4080000) != 0, (v9 >> 23) & 1, 0, local_148, v15, &local_168, v2, 0) /* likely */;
    this->vt = (void *)&g_141bad7a0;
    *(ptr_u *)((void *)this + *(int32_u *)(this->f0x8_64 + 4) + 8) = (void *)&g_141bad7f8;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = local_174;
    this->f0xc0_64 = v15->f0x288_64;
    this->f0xc8_64 = (uint64_t)v15;
    this->f0x154_32 = (0.0f > v15->f0xcc_f32) | (this->f0x154_32 & 0xfffffffe);
    v16 = (void *)this + 208;
    *(uint128_u *)v16 = *(uint128_u *)((void *)v15 + 208);
    v17 = (void *)this + 224;
    *(uint128_u *)v17 = *(uint128_u *)((void *)v15 + 224);
    v18 = (void *)this + 240;
    *(uint128_u *)v18 = *(uint128_u *)((void *)v15 + 240);
    v19 = (void *)this + 256;
    *(uint128_u *)v19 = *(uint128_u *)((void *)v15 + 256);
    v20 = sub_140375a70(0, *(uint128_u *)v17, *(uint128_u *)v18, *(uint128_u *)v19);
    v21 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    v22 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
    v23 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
    v24 = insert128(v_shuffle32x4(v20, v20, 1, 0, 6, 7), (uint32_t)__clobbered_xmm1, 0, 32);
    v25 = insert128(v_shuffle32x4(v24, v24, 2, 1, 4, 7), (uint32_t)__clobbered_xmm2, 0, 32);
    v26 = insert128(v_shuffle32x4(v25, v25, 3, 1, 6, 4), (uint32_t)__clobbered_xmm3, 0, 32);
    *(uint128_u *)((void *)this + 272) = v_shuffle32x4(v26, v26, 1, 2, 7, 4);
    v27 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), 0, 32);
    v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), 0, 32);
    *(uint128_u *)((void *)this + 288) = v_shuffle32x4(v29, v29, 1, 2, 7, 4);
    v30 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), 0, 32);
    v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), 0, 32);
    *(uint128_u *)((void *)this + 304) = v_shuffle32x4(v32, v32, 1, 2, 7, 4);
    v33 = insert128(v_shuffle32x4(v23, v23, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), 0, 32);
    v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), 0, 32);
    v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), (uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), 0, 32);
    *(uint128_u *)((void *)this + 320) = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
    this->f0x150_32 = (uint32_t)sub_140417690(v16);
    return this;
}
