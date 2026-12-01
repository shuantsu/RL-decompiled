/* class_141dfaab0::vf47 @ 0x140cd9ed0
 * name: class_141dfaab0::vf47 (vtable); C name class_141dfaab0__vf47
 * 1983 bytes, 47 blocks, 469 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0ab0
 * calls:
 *   0x140cd9f3a (indirect)
 *   0x140cd9f7b sub_140dc2060
 *   0x140cd9fb6 sub_140cd7c10
 *   0x140cd9fbe sub_140c6cb00
 *   0x140cd9fd3 sub_1413677b0
 *   0x140cd9fe0 (indirect)
 *   0x140cda02d class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x140cda111 sub_140cd85b0
 *   0x140cda126 sub_140c69e90
 *   0x140cda146 sub_140cd8030
 *   0x140cda193 sub_140cd6180
 *   0x140cda1bf sub_140cd85b0
 *   0x140cda1c9 sub_140cc12a0
 *   0x140cda1f8 sub_14136e4d0
 *   0x140cda212 (indirect)
 *   0x140cda246 sub_14136e4d0
 *   0x140cda255 (indirect)
 *   0x140cda283 sub_140dc2060
 *   0x140cda2ab sub_140cc1430
 *   0x140cda2d5 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140cda2f6 sub_1413677b0
 *   0x140cda30b (indirect)
 *   0x140cda31a (indirect)
 *   0x140cda343 (indirect)
 *   0x140cda358 (indirect)
 *   0x140cda36f (indirect)
 *   0x140cda37e (indirect)
 *   0x140cda3c0 (indirect)
 *   0x140cda409 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x140cda441 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x140cda538 sub_140cd6220
 *   0x140cda56c sub_14136e4d0
 *   0x140cda586 (indirect)
 *   0x140cda594 (indirect)
 *   0x140cda5b4 (indirect)
 *   0x140cda5cc (indirect)
 *   0x140cda5eb sub_141368b90
 *   0x140cda606 (indirect)
 *   0x140cda61a (indirect)
 *   0x140cda62b (indirect)
 *   0x140cda63c (indirect)
 *   0x140cda652 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140cda660 sub_140dc2070
 *   0x140cda66f __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141de40b8 u"GFxDrawCachedPreFilter"
 *   0x141de40e8 u"GFxDrawCachedFilter"
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423a0ff0 g_1423a0ff0 addr|arg
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423c1784 g_1423c1784 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 47, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 47 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf47(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf47 at 0x140cda606, through class_141dfaab0::vf47 (vf47_DumpTempAllocsToFile)
 * virtual caller (likely): class_141dfaab0::vf46 at 0x140cdb843, through class_141dfaab0::vf47 (vf47_DumpTempAllocsToFile)
 * virtual caller (likely): class_142008a50::vf45 at 0x14136d131, through class_142008a50::vf47 (vf47_DumpTempAllocsToFile)
 */
struct s_140cd9ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140cd9ed0_36 * */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_1) == 44, "");

struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x28_64, f0x50_32, f0x228_64, f0x230_64, f0x258_32, f0x538_64, f0x45d0_64, f0x45e8_64 */

struct s_140cd9ed0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_32) == 4, "");

struct s_140cd9ed0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_33) == 56, "");

struct s_140cd9ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_34) == 16, "");

struct s_140cd4c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd9ed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_35) == 64, "");

struct s_140c69e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd9ed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_36) == 28, "");

struct s_140cc1430_1; /* likely: accessed elsewhere (types.h) */

struct s_140cd9ed0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_37) == 64, "");

struct s_140cd9ed0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_38) == 32, "");

struct s_140cd9ed0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cd9ed0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_39) == 40, "");

struct s_140cd9ed0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140cd9ed0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9ed0_40) == 32, "");

// 0x140cd9ed0 class_141dfaab0__vf47 (1983 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf47(struct class_141dfaab0 *this, struct s_140cd9ed0_1 *a2)
{
    void *v1, *v7, *v10, *v11, *v12, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v29, *v32, *v41, *v44,
        *v45, *v47, *v50;
    uint32_t v2, v5, v8, v27, v28, v35, v36, v49;
    struct s_140cd9ed0_36 *v3;
    struct s_140cc1430_1 *v4;
    struct s_140cd9ed0_37 *v6;
    uint64_t v9, v18, v46;
    struct s_140cd9ed0_38 *v13;
    float v14, v15, v16, v37, v38, v39, v40;
    struct s_140cd4c40_0 *v17;
    uint8_t v26, v43, v48;
    struct s_140cd9ed0_33 *v30;
    struct s_140cd9ed0_34 *v31, *v42;
    struct s_140cd4c40_0 *v33;
    struct s_140cd9ed0_35 *v34;
    uint64_t local_328;
    uint8_t local_2f8;
    uint16_t local_2f7;
    uint8_t local_2f5;
    uint8_t local_2f4;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[480];

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 90)(v1, 0, this->f0x538_64, *(uint32_u *)this->f0x45d0_64, 0, 0, 0, 0) /* likely */;
    v2 = a2->f0x28_32;
    if (v2 == 1) {
        if (*(uint32_u *)&g_1423c1784 != 0) {
            local_2f7 = 0xb400;
            local_2f8 = 180;
            local_2f5 = 255;
            sub_140dc2060();
        }
        v3 = (struct s_140cd9ed0_36 *)a2->f0x18_64;
        v4 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v3->f0x18_32 - 1) << 3));
        v5 = (uint32_t)sub_140cc1430(__noarg, v4, (uint8_t)this->f0x50_32, local_228);
        local_328 = (uint64_t)sub_140c6a470;
        eh_vector_constructor_iterator(local_248, 8, 3, sub_1403de800);
        *(uint128_u *)local_248 = 0;
        *(uint64_u *)local_238 = 0;
        sub_1413677b0(a2, local_2d8, 2);
        v6 = *(ptr_u *)local_2d8;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, __noarg, 2) /* likely */;
        }
        v7 = *(ptr_u *)local_248;
        if (v7 != NULL) {
            VCALL(v7, 2)(v7) /* likely */;
        }
        *(ptr_u *)local_248 = v6;
        v8 = v6->f0x3c_32 - v6->f0x34_32;
        *(uint32_u *)local_2f0 = v6->f0x38_32 - v6->f0x30_32;
        *(uint32_u *)&local_2f0[4] = v8;
        v9 = this->vt->vf22__purecall(this, local_2f0, 0) /* likely */;
        v10 = *(ptr_u *)&local_248[8];
        if (v10 != NULL) {
            VCALL(v10, 2)(v10) /* likely */;
        }
        *(uint64_u *)&local_248[8] = v9;
        v11 = *(ptr_u *)&local_2d8[8];
        if (v11 != NULL) {
            VCALL(v11, 1)(v11) /* likely */;
        }
        v12 = *(ptr_u *)local_238;
        if (v12 != NULL) {
            VCALL(v12, 2)(v12) /* likely */;
        }
        *(ptr_u *)local_238 = v11;
        *(uint64_u *)local_2b8 = 0;
        *(float_u *)&local_2b8[8] = (float)(int64_t)(uint64_t)*(uint32_u *)local_2f0;
        *(float_u *)&local_2b8[12] = (float)(int64_t)(uint64_t)*(uint32_u *)&local_2f0[4];
        this->vt->vf24__purecall(this, local_2b8, *(uint64_u *)&local_248[8], 0) /* likely */;
        *(uint64_u *)local_2b8 = 0x3f800000;
        *(uint64_u *)&local_2b8[8] = 0xbf00000000000000;
        *(uint64_u *)local_2a8 = 0x3f80000000000000;
        *(uint64_u *)&local_2a8[8] = 0xbf00000000000000;
        *(uint64_u *)local_288 = 0x40000000;
        *(uint64_u *)&local_288[8] = 0;
        if (*(uint32_u *)&g_1422c2a40 != 6) {
            *(uint64_u *)local_278 = 0xc000000000000000;
            *(uint64_u *)&local_278[8] = 0;
            v13 = (struct s_140cd9ed0_38 *)Scaleform__Render__Matrix2x4_float__Prepend(local_288, local_2b8);
            *(uint32_u *)local_2b8 = v13->f0x0_32;
            *(uint32_u *)&local_2b8[4] = v13->f0x4_32;
            *(uint32_u *)&local_2b8[8] = v13->f0x8_32;
            v14 = v13->f0xc_f32;
            *(float_u *)&local_2b8[12] = v14;
            *(uint32_u *)local_2a8 = v13->f0x10_32;
            *(uint32_u *)&local_2a8[4] = v13->f0x14_32;
            *(uint32_u *)&local_2a8[8] = v13->f0x18_32;
            v15 = v13->f0x1c_f32;
            *(float_u *)&local_2a8[12] = v15;
            *(uint128_u *)local_288 = *(uint128_u *)local_2b8;
            *(uint128_u *)local_278 = *(uint128_u *)local_2a8;
            v16 = *(float_u *)&g_1422c2088 * 2.0f;
            *(float_u *)&local_288[12] = v14 - v16 / (float)(int64_t)(uint64_t)*(uint32_u *)local_2f0;
            *(float_u *)&local_278[12] = v16 / (float)(int64_t)(uint64_t)*(uint32_u *)&local_2f0[4] + v15;
        } else {
            *(uint64_u *)local_278 = 0x4000000000000000;
            *(uint64_u *)&local_278[8] = 0;
            v17 = (struct s_140cd4c40_0 *)Scaleform__Render__Matrix2x4_float__Prepend(local_288, local_2b8);
            *(uint128_u *)local_2b8 = *(uint128_u *)v17;
            *(uint128_u *)local_2a8 = *(uint128_u *)((void *)v17 + 16);
            *(uint128_u *)local_288 = *(uint128_u *)local_2b8;
            *(uint128_u *)local_278 = *(uint128_u *)local_2a8;
        }
        sub_140cd6220((void *)this + 1672, local_288, &g_1423a0ff0, v4, local_248, local_228, v5 - 1, v5, this->f0x45d0_64, (void *)this + 0x33f8);
        if (this->f0x230_64 == 0) {
            v18 = 1;
        } else {
            v18 = *(uint32_u *)(this->f0x228_64 + (this->f0x230_64 << 2) - 4);
        }
        sub_14136e4d0(this, v18, 1, 1);
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 164)(v19, 0, 0, 2) /* likely */;
        this->vt->vf25__purecall(this, 0) /* likely */;
        if (this->f0x258_32 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 150)(v20, this->f0x45e8_64) /* likely */;
        }
        if ((this->f0x10_8 & 0x40) != 0) {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 155)(v21, 0) /* likely */;
        }
        local_2e8 = *(uint64_u *)&local_248[8];
        sub_141368b90(a2, 2, &local_2e8, 1);
        *(ptr_u *)(*(uint64_u *)(local_2e8 + 32) + 24) = a2;
        this->vt->vf47_DumpTempAllocsToFile(this, a2) /* likely */;
        v22 = *(ptr_u *)local_248;
        if (v22 != NULL) {
            VCALL(v22, 5)(v22, 0) /* likely */;
        }
        v23 = *(ptr_u *)&local_248[8];
        if (v23 != NULL) {
            VCALL(v23, 5)(v23, 0) /* likely */;
        }
        v24 = *(ptr_u *)local_238;
        if (v24 != NULL) {
            VCALL(v24, 5)(v24, 0) /* likely */;
        }
        eh_vector_destructor_iterator(local_248, 8, 3, sub_140c6a470);
    } else {
        if (v2 != 2) {
            return;
        }
        if (*(uint32_u *)&g_1423c1784 != 0) {
            local_2f7 = 0xb400;
            local_2f8 = 180;
            local_2f5 = 255;
            sub_140dc2060();
        }
        v25 = (void *)this + 0x33f8;
        v26 = this->f0x50_32;
        v27 = (v26 & 1) == 0 ? (uint32_t)129 : 130;
        v28 = (v26 & 2) == 0 ? v27 : v27 + 64;
        sub_140cd7c10(v25, (v26 & 0x10) == 0 ? v28 : v28 + 8, this->f0x45d0_64);
        sub_140c6cb00(v25);
        sub_1413677b0(a2, local_2f0, 1);
        v29 = *(ptr_u *)local_2f0;
        v30 = (struct s_140cd9ed0_33 *)VCALL(v29, 3)(v29, __noarg, 1) /* likely */;
        v31 = *(ptr_u *)a2->f0x20_64;
        v32 = (void *)this->f0x28_64;
        *(uint128_u *)local_248 = *(uint128_u *)(v32 + 480);
        *(uint128_u *)local_238 = *(uint128_u *)(v32 + 496);
        v33 = (struct s_140cd4c40_0 *)Scaleform__Render__Matrix2x4_float__Prepend(local_248, (void *)v31 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v31->f0xf_8 & 0xf) * 5) + 1) << 4));
        *(uint128_u *)local_2d8 = *(uint128_u *)v33;
        local_2c8 = *(uint128_u *)((void *)v33 + 16);
        v34 = *(ptr_u *)local_2f0;
        if (v30 != NULL) {
            v35 = v34->f0x30_32;
            v36 = v34->f0x34_32;
            v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v34->f0x3c_32 - v36))) / (float)(int64_t)(uint64_t)v30->f0x34_32;
            v38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v34->f0x38_32 - v35))) / (float)(int64_t)(uint64_t)v30->f0x30_32;
            *(float_u *)local_248 = v38;
            v39 = v38 * 0.0f;
            *(float_u *)&local_248[4] = v39;
            *(float_u *)&local_248[8] = v39;
            *(float_u *)&local_248[12] = (as_f32((uint32_t)v_sitof32x4((uint128_t)v35)) + 0.0f) * v38;
            v40 = v37 * 0.0f;
            *(float_u *)local_238 = v40;
            *(float_u *)&local_238[4] = v37;
            *(float_u *)&local_238[8] = v40;
            *(float_u *)&local_238[12] = (as_f32((uint32_t)v_sitof32x4((uint128_t)v36)) + 0.0f) * v37;
            v41 = (void *)this + 0x4530;
            sub_140cd85b0(v25, v41, 10, local_248, 8, 0, 0);
            local_2f4 = 3;
            sub_140cd8030(v25, sub_140c69e90(local_288, v41), 1, v30, &local_2f4, 0);
        }
        v42 = *(ptr_u *)a2->f0x20_64;
        v43 = v42->f0xf_8;
        if ((v43 & 1) != 0) {
            v44 = (void *)v42 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v43 & 0xf) * 5) + 1) << 4);
        } else {
            v44 = (void *)&g_1423a0ff0;
        }
        v45 = (void *)this + 0x4530;
        sub_140cd6180(v25, v45, v44, 0, 0);
        sub_140cd85b0(v25, v45, 5, local_2d8, 8, 0, 0);
        sub_140cc12a0(v25, 0);
        if (this->f0x230_64 == 0) {
            v46 = 1;
        } else {
            v46 = *(uint32_u *)(this->f0x228_64 + (this->f0x230_64 << 2) - 4);
        }
        sub_14136e4d0(this, v46, 1, 1);
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 164)(v47, 0, 0, 2) /* likely */;
        v48 = (uint8_t)(this->f0x10_32 >> 4) & 1;
        if (this->f0x230_64 == 0) {
            v49 = 1;
        } else {
            v49 = *(uint32_u *)(this->f0x228_64 + (this->f0x230_64 << 2) - 4);
        }
        sub_14136e4d0(this, v49, 0, v48);
        v50 = *(ptr_u *)local_2f0;
        VCALL(v50, 5)(v50, 0) /* likely */;
    }
    if (*(uint32_u *)&g_1423c1784 == 0) {
        return;
    }
    sub_140dc2070();
    return;
}
