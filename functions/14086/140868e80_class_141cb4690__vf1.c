/* class_141cb4690::vf1 @ 0x140868e80
 * name: class_141cb4690::vf1 (vtable); C name class_141cb4690__vf1
 * 1711 bytes, 40 blocks, 375 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cee20, unwind sub_1419cee40
 * calls:
 *   0x140868ef4 sub_14058ff30
 *   0x140868f20 (indirect)
 *   0x140868f49 (indirect)
 *   0x140868f5c (indirect)
 *   0x140868f7f tanf (import)
 *   0x140868ff6 sub_140a53b70
 *   0x14086900c sub_1402e5da0
 *   0x140869056 sub_14094d1d0
 *   0x140869076 (indirect)
 *   0x140869082 (indirect)
 *   0x1408690c5 sub_1405c9b20
 *   0x140869135 sub_140a4b580
 *   0x140869140 sub_14038f5c0
 *   0x140869189 sub_140867b60
 *   0x14086919b (indirect)
 *   0x1408691b1 (indirect)
 *   0x1408692c8 class_141b5d378::class_141b5d378
 *   0x1408692f1 sub_140324820
 *   0x140869328 sub_1402d7bd0
 *   0x140869350 sub_140324c10
 *   0x14086938e sub_140a741a0
 *   0x1408693cb sub_140a7ec90
 *   0x1408693fb (indirect)
 *   0x140869419 (indirect)
 *   0x14086941f sub_140a742a0
 *   0x14086942c sub_140a4e210
 *   0x14086946f sub_140885c50
 *   0x140869497 sub_14041fa10
 *   0x1408694af sub_14041f560
 *   0x1408694cf sub_140324820
 *   0x1408694e2 sub_1402d3ad0
 *   0x1408694f1 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422dd090 g_1422dd090 write 4
 *   0x1422dd420 g_1422dd420 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb4690 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb4690 vtable_141cb4690 [code]
 * interface:
 *   signature: void class_141cb4690__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140868e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868e80_1) == 68, "");

struct class_141cb4690; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x48_64, f0x54_32, f0x5c_32, f0x60_32, f0x70_32, f0x78_64, f0x80_32, f0x88_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_64 */

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140868e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868e80_32) == 112, "");

struct class_141d26d38; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140868e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868e80_33) == 1496, "");

struct s_1405c9b20_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d378; /* likely: a class, its layout is in types.h */

struct s_140868e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868e80_34) == 1372, "");

struct s_140868e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[8];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868e80_35) == 300, "");

struct s_140868e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140868e80_36) == 97, "");

// 0x140868e80 class_141cb4690__vf1 (1711 bytes)
// likely: that there is no result (heuristic)
void class_141cb4690__vf1(struct class_141cb4690 *this, struct s_140868e80_1 *a2)
{
    struct s_14058ff30_0 *v1;
    struct s_140868e80_32 *v2;
    void *v3, *v12, *v14, *v20, *v23, *v28, *v35;
    float v4, v5, v6, v7, v8, v9, v21, v22, v31;
    struct class_141d26d38 *v10;
    struct s_140868e80_33 *v11;
    struct s_1405c9b20_0 *v13;
    uint32_t v15, v16, v19, v32, v37;
    struct class_141b5d378 *v17;
    struct s_140868e80_34 *v18;
    uint64_t v24, v29, v33, v34, v38;
    int32_t v25, v26, v27, v36;
    struct s_140868e80_35 *v30;
    uint64_t local_308;
    uint32_t local_300;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_288;
    uint64_t local_284;
    uint64_t local_27c;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_25c;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint32_t local_208;
    uint128_t local_204;
    uint64_t local_1f0;
    uint8_t local_1e8[64];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[16];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;

    local_240 = (uint64_t)a2;
    local_2a8 = 0;
    v1 = (struct s_14058ff30_0 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140868e80_32 *)sub_14058ff30(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a2 + 8;
    if (a2->f0x10_32 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf2(this, v3) /* likely */ == 0) {
        return;
    }
    this->f0x60_32 = a2->f0x38_32;
    v4 = this->f0xa0_f32;
    v5 = this->f0x9c_f32;
    v6 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 11)(v2) /* likely */;
    v7 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 10)(v2) /* likely */;
    v8 = v4 / (v4 - v5);
    v9 = as_f32((uint32_t)tanf(0.7853982f) /* likely */);
    local_288 = as_u32(1.0f / v9);
    local_284 = 0;
    local_27c = 0;
    local_274 = as_u32(v7 / v9 / v6);
    local_270 = 0;
    local_268 = 0;
    local_260 = as_u32(v8);
    local_25c = 0x3f800000;
    local_254 = 0;
    local_250 = as_u32(as_f32(as_u32(v5) ^ 0x80000000) * v8);
    local_24c = 0;
    if (this->f0x80_32 == 0) {
        if (*(uint32_u *)&g_1422dd420 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct class_141d26d38 *)sub_140a53b70();
        }
        local_2b0 = (uint64_t)v10;
        sub_1402e5da0((void *)this + 120, &local_2b0);
    }
    local_2a0 = (uint64_t)&local_1a8;
    local_1a8 = 0;
    local_1a0 = 0;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0;
    local_168 = 0;
    local_160 = 0;
    v11 = (struct s_140868e80_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v11 != NULL) {
        v12 = (void *)v11->f0x5d0_64;
        if (v12 != NULL) {
            VCALL(v12, 211)(v12, &local_1a8) /* likely */;
        }
    }
    v13 = (struct s_1405c9b20_0 *)VCALL(v2, 13)(v2) /* likely */;
    local_2b0 = (uint64_t)v13;
    v14 = (void *)(v13 == NULL ? 0 : (uint64_t)v13 + 104);
    local_2a0 = (uint64_t)v14;
    local_248 = (uint64_t)a2 + 208;
    v15 = 0;
    v16 = 0;
    do {
        sub_1405c9b20(v13, v15);
        *(uint128_u *)local_238 = *(uint128_u *)((void *)this + 16);
        sub_140a4b580(&local_138, v14, a2->f0x0_64, local_238, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, 0, 0, 0, 1, 1, 0x3f800000, 0, 1);
        v17 = (struct class_141b5d378 *)sub_14038f5c0(1504) /* likely */;
        *(ptr_u *)local_238 = v17;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            local_148 = 0;
            local_140 = 0;
            v19 = v16 | 1;
            local_2a8 = v19;
            local_228 = 0;
            local_2b8 = local_2b8 | 0x1f;
            local_218 = 0;
            v20 = (void *)sub_140867b60(this, local_1e8, v15);
            v21 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 11)(v2) /* likely */;
            v22 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v2, 10)(v2) /* likely */;
            local_298 = 0;
            local_290 = 0;
            v23 = (void *)this->f0x78_64;
            local_2c8 = 0;
            local_2d0 = (uint64_t)local_158;
            local_2d8 = 0;
            local_2e0 = (uint64_t)&local_228;
            local_2e8 = 1;
            local_2f0 = (uint64_t)&local_298;
            local_2f8 = 0;
            local_300 = 0x3f800000;
            local_308 = (uint64_t)&local_2b8;
            v18 = (struct s_140868e80_34 *)class_141b5d378__ctor(v17, &local_138, *(uint64_u *)v23, 0xffffffff, v3, 0, this->f0x8_64, this->f0x48_64, 0, 0, 0, 0, v22, v21, v20, &local_288, (void *)this + 40, &local_218, &g_1422b1520, &local_1a8, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __noarg, __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
            v16 = v19;
        }
        if (((uint8_t)v16 & 1) != 0) {
            v16 = v16 & 0xfffffffe;
            v24 = local_148;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                local_148 = 0;
            }
        }
        v18->f0x558_32 = 1;
        v25 = local_130;
        v26 = v25 + 1;
        local_130 = v26;
        v27 = local_12c;
        if (v26 <= v27) {
            v28 = (void *)local_138;
        } else {
            v29 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
            local_12c = v29;
            v28 = (void *)local_138;
            if (v28 != NULL || (int32_t)v29 >= 1) {
                v28 = (void *)sub_140324c10(v28, (uint32_t)(v29 << 3), 8) /* likely */;
                local_138 = (uint64_t)v28;
            }
        }
        *(ptr_u *)(v28 + ((int64_t)v25 << 3)) = v18;
        v30 = (struct s_140868e80_35 *)sub_140a741a0(v18, &local_138, (void *)this + 56, 0, local_248, 1);
        v31 = this->f0x70_f32;
        if (v31 > 0.0f) {
            v32 = as_u32(v31);
        } else {
            v32 = 0x7f7fffff;
        }
        v30->f0x128_32 = v32;
        v30->f0x11c_32 = this->f0x5c_32 == 0;
        v33 = v2->f0x38_64;
        *(uint32_u *)&g_1422dd090 = v15;
        sub_140a7ec90(v30);
        *(uint32_u *)&g_1422dd090 = 6;
        if (this->f0x54_32 != 0) {
            v2->f0x38_64 = v33;
        }
        local_204 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        local_1f0 = 0;
        local_208 = v15;
        v34 = VCALL(&v2->f0x68_64, 1)((void *)v2 + 104) /* likely */;
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 63)(v35, *(uint64_u *)v34, 0, &local_208) /* likely */;
        sub_140a742a0(v30);
        sub_140a4e210(&local_138);
        v36 = v15 + 1;
        a2 = (struct s_140868e80_1 *)local_240;
        v15 = v36;
        v13 = (struct s_1405c9b20_0 *)local_2b0;
        v14 = (void *)local_2a0;
        v3 = (void *)a2 + 8;
    } while ((int32_t)v15 < 6);
    if (this->f0xa4_32 != 0) {
        if (*(uint8_t *)(this->f0xb0_64 + 96) == 0) {
            sub_140885c50(this->f0xb0_64, v2);
        }
    }
    v37 = this->f0xa4_32;
    if (v37 == 1) {
        sub_14041f560(local_2b0, this->f0xa8_32, this->f0xb0_64);
    } else if (v37 == 2) {
        sub_14041fa10(local_2b0, this->f0xac_32, this->f0xb0_64);
    }
    this->f0x88_32 = this->f0x88_32 + 1;
    local_160 = 0;
    v38 = local_168;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
        local_168 = 0;
    }
    sub_1402d3ad0(&local_1a8);
    return;
}
