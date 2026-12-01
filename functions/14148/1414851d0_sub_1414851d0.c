/* sub_1414851d0 @ 0x1414851d0
 * 1681 bytes, 60 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141485230 sub_1413d8d60
 *   0x141485241 sub_141420380
 *   0x141485250 sub_1414203a0
 *   0x1414852a4 sub_141420360
 *   0x1414853ea (indirect)
 *   0x141485426 (indirect)
 *   0x141485460 (indirect)
 *   0x14148549a (indirect)
 *   0x1414854a9 sub_1414818a0
 *   0x1414854b4 (indirect)
 *   0x1414854cd (indirect)
 *   0x14148550c sub_141420890
 *   0x141485517 (indirect)
 *   0x141485530 (indirect)
 *   0x141485558 sub_1413646c0
 *   0x141485567 (indirect)
 *   0x141485593 (indirect)
 *   0x14148559e (indirect)
 *   0x1414855ad (indirect)
 *   0x1414855e9 (indirect)
 *   0x141485610 sub_141486140
 *   0x14148561b (indirect)
 *   0x141485628 sub_141484300
 *   0x14148563a (indirect)
 *   0x141485647 (indirect)
 *   0x141485654 (indirect)
 *   0x141485661 (indirect)
 *   0x14148566e (indirect)
 *   0x1414856b2 (indirect)
 *   0x1414856ce (indirect)
 *   0x141485713 (indirect)
 *   0x141485730 (indirect)
 *   0x141485773 (indirect)
 *   0x141485790 (indirect)
 *   0x1414857d6 (indirect)
 *   0x1414857fc (indirect)
 *   0x141485843 (indirect)
 *   0x141485851 __security_check_cookie
 * structure: 30 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423a0f38 g_1423a0f38 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420163c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1414851d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414851d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414851d0_1) == 256, "");

struct class_1420163c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x48_64, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32 */

struct s_1414851d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414851d0_3) == 12, "");

struct s_1414851d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414851d0_32) == 32, "");

struct s_1414851d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[1384];
    uint64_t f0x608_64; /* pointer */
    uint8_t _pad_0x610[80];
    uint64_t f0x660_64; /* pointer */
    uint8_t _pad_0x668[200];
    uint64_t f0x730_64; /* pointer */
    uint8_t _pad_0x738[664];
    uint64_t f0x9d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414851d0_33) == 2520, "");

// 0x1414851d0 sub_1414851d0 (1681 bytes)
// likely: the result (heuristic)
int8_t sub_1414851d0(struct class_1420163c0 *this, struct s_1414851d0_1 *a2, void *a3, struct s_1414851d0_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1414851d0_32 *v1;
    struct s_1414851d0_33 *v2;
    uint128_t v3, v5, v14, v15, v16, v18;
    uint8_t v4, v20, v23;
    uint32_t v6, v19;
    void *v7, *v9, *v22, *v24, *v26, *v28, *v29, *v31, *v33, *v34, *v36, *v38, *v39, *v41, *v43, *v44,
        *v46;
    uint64_t v8, v21, v25, v27, v30, v32, v35, v37, v40, v42, v45;
    float v10, v11, v12, v13, v17;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_158[16];
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[64];
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = (struct s_1414851d0_32 *)a5;
    v2 = (void *)a2 + 88;
    local_1c0 = (uint64_t)a3;
    local_1c8 = (uint64_t)v1;
    local_1b8 = (uint64_t)v2;
    sub_1413d8d60(v2);
    sub_141420380((void *)a2 + 248, 0);
    sub_1414203a0((void *)a2 + 248, (void *)a2 + 3288);
    v3 = *(uint128_u *)((void *)a2 + 3336);
    local_118 = *(uint64_u *)&g_14251f348;
    local_c0 = (uint64_t)local_100;
    v4 = (uint8_t)a6 & 3;
    local_110 = 0;
    local_108 = 16;
    *(uint128_u *)local_158 = v3;
    if (v4 != 1) {
        v5 = 0;
    } else {
        v5 = (uint128_t)as_u32(*(float_u *)&local_158[8] * 0.5f);
    }
    sub_141420360((void *)a2 + 248, v5);
    if (a4->f0x8_32 != 0) {
        v6 = 0;
        do {
            v7 = (void *)this->f0x48_64;
            v8 = (uint64_t)(a4->f0x4_32 + v6) * 40;
            v9 = v7 + v8;
            v10 = *(float_u *)(v9 + 16);
            v11 = *(float_u *)(v9 + 20);
            v12 = *(float_u *)(v9 + 24);
            v13 = *(float_u *)(v9 + 28);
            if ((this->f0x20_8 & 8) == 0) {
                v14 = this->f0xd4_32;
                v15 = this->f0xdc_32;
                v16 = this->f0xd8_32;
                v17 = as_f32(this->f0xd0_32);
            } else {
                v14 = this->f0xb4_32;
                v15 = this->f0xbc_32;
                v16 = this->f0xb8_32;
                v17 = as_f32(this->f0xb0_32);
            }
            if (!(v13 >= as_f32((uint32_t)v14))) goto continue_b23;
            if (!(as_f32((uint32_t)v15) >= v11)) goto continue_b23;
            if (!(as_f32((uint32_t)v16) >= v10)) goto continue_b23;
            if (!(v12 >= v17)) goto continue_b23;
            if (v10 > v17) {
                v17 = v10;
            }
            if (!(v12 > as_f32((uint32_t)v16))) {
                v16 = (uint128_t)as_u32(v12);
            }
            if (v11 > as_f32((uint32_t)v14)) {
                v18 = (uint128_t)as_u32(v11);
            } else {
                v18 = v14;
            }
            if (!(v13 > as_f32((uint32_t)v15))) {
                v15 = (uint128_t)as_u32(v13);
            }
            if (v17 >= as_f32((uint32_t)v16)) goto continue_b23;
            if (!(as_f32((uint32_t)v18) >= as_f32((uint32_t)v15))) {
                VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, insert128(v18, as_u32(as_f32((uint32_t)v18) * v1->f0x4_f32 + v17 * v1->f0x0_f32 + v1->f0xc_f32), 0, 32), insert128(v18, as_u32(as_f32((uint32_t)v18) * v1->f0x14_f32 + v17 * v1->f0x10_f32 + v1->f0x1c_f32), 0, 32), v14) /* likely */;
                VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, insert128(v18, as_u32(as_f32((uint32_t)v18) * v1->f0x4_f32 + as_f32((uint32_t)v16) * v1->f0x0_f32 + v1->f0xc_f32), 0, 32), insert128(v16, as_u32(as_f32((uint32_t)v16) * v1->f0x10_f32 + as_f32((uint32_t)v18) * v1->f0x14_f32 + v1->f0x1c_f32), 0, 32)) /* likely */;
                VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, insert128(v15, as_u32(as_f32((uint32_t)v15) * v1->f0x4_f32 + as_f32((uint32_t)v16) * v1->f0x0_f32 + v1->f0xc_f32), 0, 32), insert128(v15, as_u32(as_f32((uint32_t)v15) * v1->f0x14_f32 + as_f32((uint32_t)v16) * v1->f0x10_f32 + v1->f0x1c_f32), 0, 32)) /* likely */;
                VCALL(&a2->f0xf8_64, 4)((void *)a2 + 248, insert128(v15, as_u32(as_f32((uint32_t)v15) * v1->f0x4_f32 + v17 * v1->f0x0_f32 + v1->f0xc_f32), 0, 32), insert128(v15, as_u32(as_f32((uint32_t)v15) * v1->f0x14_f32 + v17 * v1->f0x10_f32 + v1->f0x1c_f32), 0, 32)) /* likely */;
            }
        continue_b23:
            sub_1414818a0(&local_118, v7 + 4 + v8);
            VCALL(&a2->f0xf8_64, 5)((void *)a2 + 248) /* likely */;
            v19 = v6 + 1;
            VCALL(&a2->f0xf8_64, 6)((void *)a2 + 248, 0, v19, 0, 0) /* likely */;
            v6 = v19;
        } while (v6 < a4->f0x8_32);
        v1 = (struct s_1414851d0_32 *)local_1c8;
        v2 = (struct s_1414851d0_33 *)local_1b8;
    }
    sub_141420890((void *)a2 + 248, 0);
    if ((uint32_t)VCALL(&a2->f0xf8_64, 10)((void *)a2 + 248) /* likely */ == 0) {
        v20 = (uint8_t)sub_141484300(this, local_1c0);
    } else if ((uint32_t)VCALL(&a2->f0xf8_64, 9)((void *)a2 + 248) /* likely */ == 0) {
        v20 = (uint8_t)sub_141484300(this, local_1c0);
    } else {
        local_138 = 0x3f800000;
        local_128 = 0x3f80000000000000;
        sub_1413646c0(&local_138, v1);
        VCALL(&a2->f0xf8_64, 7)((void *)a2 + 248, &local_138) /* likely */;
        VCALL(&a2->f0xf8_64, 8)((void *)a2 + 248, local_b8, -32764.0f, -32764.0f, 0x46fff800, 0x46fff800) /* likely */;
        local_1b0 = (uint32_t)VCALL(&a2->f0xf8_64, 11)((void *)a2 + 248, 0) /* likely */;
        v21 = VCALL(&a2->f0xf8_64, 12)((void *)a2 + 248, 0) /* likely */;
        v22 = (void *)local_1c0;
        local_1a0 = 0;
        local_198 = 0;
        local_1ac = v21 * 3;
        local_1a8 = (uint64_t)&g_1423a0f38;
        v23 = (uint8_t)VCALL(v22, 1)(v22, &local_1b0, 1, local_b8) /* likely */;
        if (v23 == 0) {
            v20 = v23;
        } else {
            v24 = (void *)local_c0;
            local_1c8 = 0;
            sub_141486140(this, (void *)a2 + 248, v22, v24, &local_1c8);
            VCALL(v22, 2)(v22) /* likely */;
            v20 = v23;
        }
    }
    VCALL(&a2->f0xf8_64, 1)((void *)a2 + 248) /* likely */;
    VCALL(&v2->f0x608_64, 1)((void *)v2 + 1544) /* likely */;
    VCALL(&v2->f0x660_64, 1)((void *)v2 + 1632) /* likely */;
    VCALL(&v2->f0x730_64, 1)((void *)v2 + 1840) /* likely */;
    VCALL(&v2->f0x9d0_64, 1)((void *)v2 + 2512) /* likely */;
    v25 = v2->f0x20_64;
    if (v25 != 0) {
        v26 = (void *)(v2->f0x10_64 + ((v25 * 3 - 3) << 3));
        do {
            v2->f0x20_64 = v2->f0x20_64 - 1;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                v28 = (void *)v2->f0x0_64;
                VCALL(v28, 12)(v28, v27) /* likely */;
            }
            v26 = v26 - 24;
        } while (v2->f0x20_64 != 0);
        v29 = (void *)v2->f0x0_64;
        v2->f0x20_64 = v2->f0x20_64 - 1;
        VCALL(v29, 12)(v29, v2->f0x10_64) /* likely */;
    }
    v2->f0x18_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x20_64 = 0;
    v30 = v2->f0x48_64;
    if (v30 != 0) {
        v31 = (void *)(v2->f0x38_64 + ((v30 * 3 - 3) << 3));
        do {
            v2->f0x48_64 = v2->f0x48_64 - 1;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                v33 = (void *)v2->f0x28_64;
                VCALL(v33, 12)(v33, v32) /* likely */;
            }
            v31 = v31 - 24;
        } while (v2->f0x48_64 != 0);
        v34 = (void *)v2->f0x28_64;
        v2->f0x48_64 = v2->f0x48_64 - 1;
        VCALL(v34, 12)(v34, v2->f0x38_64) /* likely */;
    }
    v2->f0x40_64 = 0;
    v2->f0x38_64 = 0;
    v2->f0x48_64 = 0;
    v35 = v2->f0x70_64;
    if (v35 != 0) {
        v36 = (void *)(v2->f0x60_64 + ((v35 * 3 - 3) << 3));
        do {
            v2->f0x70_64 = v2->f0x70_64 - 1;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                v38 = (void *)v2->f0x50_64;
                VCALL(v38, 12)(v38, v37) /* likely */;
            }
            v36 = v36 - 24;
        } while (v2->f0x70_64 != 0);
        v39 = (void *)v2->f0x50_64;
        v2->f0x70_64 = v2->f0x70_64 - 1;
        VCALL(v39, 12)(v39, v2->f0x60_64) /* likely */;
    }
    v2->f0x68_64 = 0;
    v2->f0x60_64 = 0;
    v2->f0x70_64 = 0;
    v40 = v2->f0x98_64;
    if (v40 != 0) {
        v41 = (void *)(v2->f0x88_64 + ((v40 * 3 - 3) << 3));
        do {
            v2->f0x98_64 = v2->f0x98_64 - 1;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                v43 = (void *)v2->f0x78_64;
                VCALL(v43, 12)(v43, v42) /* likely */;
            }
            v41 = v41 - 24;
        } while (v2->f0x98_64 != 0);
        v44 = (void *)v2->f0x78_64;
        v2->f0x98_64 = v2->f0x98_64 - 1;
        VCALL(v44, 12)(v44, v2->f0x88_64) /* likely */;
    }
    v45 = local_c0;
    v2->f0x90_64 = 0;
    v2->f0x88_64 = 0;
    v2->f0x98_64 = 0;
    if (v45 != (uint64_t)local_100) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v45) /* likely */;
    }
    return v20;
}
