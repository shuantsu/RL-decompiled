/* class_141c024c8::class_141c024c8 @ 0x14055fde0
 * name: class_141c024c8::class_141c024c8 (vtable); C name class_141c024c8__ctor
 * 933 bytes, 38 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055fe1c class_141be4af0::class_141be4af0
 *   0x14055fea4 (indirect)
 *   0x14055fefb (indirect)
 *   0x14055ff22 (indirect)
 *   0x14055ff8d sub_1405b7220
 *   0x14055ff99 sub_1405bb0f0
 *   0x14056004b powf (import)
 *   0x14056007f powf (import)
 *   0x1405600ae powf (import)
 *   0x140560120 sub_1405b0510
 *   0x140560128 sub_1404b13e0
 *   0x140560152 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141c024c8 g_141c024c8 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7e28 g_1424f7e28 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141c024c8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c024c8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c024c8; /* likely: a class, its layout is in types.h; fields used here: f0xf4_32, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_8, f0x118_32, f0x119_64, f0x11b_8, f0x11c_32, f0x121_16, f0x123_8, f0x124_32, … (17 in all) */

struct class_141bfe170; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x238_32, f0x258_64, f0x260_32, f0x264_32, f0x268_32, f0x26c_32, f0x270_32, f0x274_32 */

struct s_14055fde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14055fde0_33 * */
    uint8_t _pad_0x58[80];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[24];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[56];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[356];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055fde0_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14055fde0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14055fde0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055fde0_33) == 136, "");

struct s_14055fde0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055fde0_34) == 212, "");

// 0x14055fde0 class_141c024c8__ctor (933 bytes)
// likely: the result (heuristic)
struct class_141c024c8 *class_141c024c8__ctor(struct class_141c024c8 *this, struct class_141bfe170 *a2)
{
    uint32_t v1, v18, v29;
    void *v2, *v11, *v13, *v15, *v16, *v19;
    float v3, v6, v8, v9, v12, v20;
    struct s_14055fde0_32 *v4, *v14;
    uint64_t v5;
    uint128_t v7, v10;
    struct s_14055fde0_33 *v17;
    int32_t v21, v23, v25, v27;
    uint8_t v22, v24, v26, v28;
    struct s_14055fde0_34 *v30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)shadow_1 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141c024c8;
    this->f0xfc_32 = a2->f0x264_32;
    this->f0x108_32 = a2->f0x268_32;
    this->f0x110_32 = a2->f0x270_32;
    this->f0x119_64 = 0xffffffffffffffff;
    this->f0x118_8 = 255;
    this->f0x121_16 = 0xffff;
    this->f0x123_8 = 255;
    v1 = this->f0x124_32;
    this->f0x124_32 = ((v1 ^ a2->f0x260_32) & 1) ^ v1;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v2 = *(ptr_u *)&g_1424fb810;
        this->f0x128_32 = (uint32_t)VCALL(v2, 95)(v2, (void *)a2 + 632) /* likely */;
    }
    v3 = a2->f0x238_f32;
    v4 = (struct s_14055fde0_32 *)a2->f0x90_64;
    if (v4 != NULL) {
        v3 = v3 * v4->f0xa8_f32;
    }
    v5 = a2->f0x258_64;
    if (v5 == 0) {
        this->f0x100_64 = 0;
        this->f0x10c_32 = 0;
        v6 = 0.0f;
        v7 = 0;
        v8 = 0.0f;
    } else {
        this->f0x100_64 = v5;
        v9 = a2->f0x26c_f32;
        if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
            v10 = (uint128_t)as_u32(v9);
        } else {
            v11 = (void *)a2->f0x258_64;
            v10 = VCALL(v11, 78)(v11) /* likely */;
        }
        this->f0x10c_32 = v10;
        v12 = a2->f0x274_f32;
        if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
            v7 = (uint128_t)as_u32(v12);
        } else {
            v13 = (void *)a2->f0x258_64;
            v7 = VCALL(v13, 79)(v13, v12) /* likely */;
        }
        v6 = v3 * this->f0x10c_f32;
        v8 = as_f32((uint32_t)v7) * v3;
    }
    this->f0xf4_f32 = v6;
    this->f0x114_32 = v7;
    this->f0xf8_32 = as_u32(v8);
    v14 = (struct s_14055fde0_32 *)a2->f0x90_64;
    if (v14 == NULL) {
        v15 = *(ptr_u *)&g_1424fb810;
        VCALL(v15, 92)(v15, a2, (void *)this + 288) /* likely */;
        return this;
    }
    v16 = *(ptr_u *)&g_1424f7e28;
    if (v16 == NULL) {
        *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
        sub_1405bb0f0();
        v16 = *(ptr_u *)&g_1424f7e28;
        if (v16 == NULL) goto L_b21;
    }
    v17 = (struct s_14055fde0_33 *)v14->f0x50_64;
    while (v17 != NULL) {
        if (v17 == v16) goto L_b21;
        v17 = (struct s_14055fde0_33 *)v17->f0x80_64;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v18 = v14->f0xc4_32;
        goto L_b34;
    L_b21:
        v19 = (void *)v14->f0x268_64;
        if (v19 == NULL) goto L_b35;
        v20 = (float)(int32_t)(uint32_t)*(uint8_t *)(v19 + 343) / 255.0f;
        v21 = f32_to_i32_trunc(as_f32((uint32_t)powf(v19, 0.45454544f) /* likely */) * 255.0f);
        if (v21 > -1) {
            v22 = v21 < 255 ? v21 : 255;
        } else {
            v22 = 0;
        }
        *(uint8_t *)&shadow_1[2] = v22;
        v23 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v21, 0.45454544f) /* likely */) * 255.0f);
        if (v23 > -1) {
            v24 = v23 < 255 ? v23 : 255;
        } else {
            v24 = 0;
        }
        *(uint8_t *)&shadow_1[1] = v24;
        v25 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v23, 0.45454544f) /* likely */) * 255.0f);
        if (v25 > -1) {
            v26 = v25 < 255 ? v25 : 255;
        } else {
            v26 = 0;
        }
        *(uint8_t *)shadow_1 = v26;
        v27 = f32_to_i32_trunc(v20 * 255.0f);
        if (v27 < 0) {
            v28 = 0;
        } else {
            v28 = v27 < 255 ? v27 : 255;
        }
        *(uint8_t *)&shadow_1[3] = v28;
        v18 = *(uint32_u *)shadow_1;
    L_b34:
        this->f0x118_32 = v18;
        this->f0x11b_8 = 255;
    }
L_b35:
    v29 = this->f0x124_32;
    this->f0x124_32 = (((v14->f0x100_32 >> 27) ^ v29) & 2) ^ v29;
    v30 = (struct s_14055fde0_34 *)sub_1404b13e0(sub_1405b0510(v14));
    if (v30 != NULL) {
        this->f0x11c_32 = v30->f0xd0_32;
    }
    v15 = *(ptr_u *)&g_1424fb810;
    VCALL(v15, 92)(v15, a2, (void *)this + 288) /* likely */;
    return this;
}
