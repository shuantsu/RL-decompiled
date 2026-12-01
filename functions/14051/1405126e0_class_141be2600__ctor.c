/* class_141be2600::class_141be2600 @ 0x1405126e0
 * name: class_141be2600::class_141be2600 (vtable); C name class_141be2600__ctor
 * 895 bytes, 36 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140512700 class_141b86e68::class_141b86e68
 *   0x140512733 sub_1405b7360
 *   0x14051273f sub_1405bb1b0
 *   0x1405127af (indirect)
 *   0x1405127f5 sub_1402d7bd0
 *   0x14051281c sub_140324c10
 *   0x1405128c2 sub_1402d7bd0
 *   0x1405128e9 sub_140324c10
 *   0x140512967 (indirect)
 *   0x1405129a3 sub_1402d7bd0
 *   0x1405129ca sub_140324c10
 * structure: 21 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141be2600 g_141be2600 stored
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141be2600 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141be2600__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2600; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf4_32, f0x108_64, f0x110_32, f0x114_32 */

struct class_141be0780; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1405126e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1405126e0_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[71];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[104];
    uint32_t f0x324_32;
    uint8_t _pad_0x328[24];
    uint64_t f0x340_64; /* struct s_1405126e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405126e0_32) == 840, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405126e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405126e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405126e0_33) == 136, "");

struct s_1405126e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[164];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405126e0_34) == 173, "");

struct s_1405126e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[332];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405126e0_35) == 608, "");

struct s_1405126e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1996];
    uint32_t f0x7cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405126e0_36) == 2000, "");

// 0x1405126e0 class_141be2600__ctor (895 bytes)
// likely: the result (heuristic)
struct class_141be2600 *class_141be2600__ctor(struct class_141be2600 *this, struct class_141be0780 *a2)
{
    struct s_1405126e0_32 *v1;
    void *v2;
    struct s_1405126e0_33 *v3;
    uint64_t v4, v11, v12, v13, v19, v20, v21, v27, v28, v32;
    int32_t v5, v7, v8, v9, v10, v16, v17, v18, v24, v25, v26;
    struct s_1405126e0_34 *v6;
    float v14, v15, v22, v23;
    struct s_1405126e0_35 *v29;
    uint32_t v30, v31;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    class_141b86e68__ctor((struct class_141b86e68 *)this, a2);
    this->vt = (void *)&g_141be2600;
    v1 = (struct s_1405126e0_32 *)a2->f0x90_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = *(ptr_u *)&g_1424f7cb0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v2 = *(ptr_u *)&g_1424f7cb0;
        if (v2 == NULL) goto L_b8;
    }
    v3 = (struct s_1405126e0_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return this;
    }
    while (v3 != v2) {
        v3 = (struct s_1405126e0_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return this;
        }
    }
L_b8:
    if ((int32_t)v1->f0x2b8_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v1->f0x2b0_64);
            if (v6 != NULL && (v6->f0xac_8 & 0x10) == 0) {
                VCALL(v6, 85)(v6, this) /* likely */;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)v1->f0x2b8_32);
    }
    if ((v1->f0x268_8 & 0x10) != 0) {
        v8 = this->f0x110_32;
        v9 = v8 + 1;
        this->f0x110_32 = v9;
        v10 = this->f0x114_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 20);
            this->f0x114_32 = v11;
            v12 = this->f0x108_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                this->f0x108_64 = sub_140324c10(v12, (uint32_t)(v11 * 5) << 2, 8) /* likely */;
            }
        }
        v13 = this->f0x108_64 + (int64_t)v8 * 20;
        if (v13 != 0) {
            *(uint16_u *)&shadow_1[1] = 0xff00;
            *(uint8_t *)shadow_1 = 0;
            *(uint8_t *)&shadow_1[3] = 255;
            v14 = v1->f0x94_f32 + 0.0f;
            v15 = v1->f0x98_f32 + 40.0f;
            *(float_u *)v13 = v1->f0x90_f32 + 0.0f;
            *(float_u *)(v13 + 4) = v14;
            *(float_u *)(v13 + 8) = v15;
            *(uint32_u *)(v13 + 12) = *(uint32_u *)shadow_1;
            *(uint32_u *)(v13 + 16) = 0x40a00000;
        }
    }
    if ((int32_t)v1->f0x324_32 >= 1) {
        v16 = this->f0x110_32;
        v17 = v16 + 1;
        this->f0x110_32 = v17;
        v18 = this->f0x114_32;
        if (v17 > v18) {
            v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 20);
            this->f0x114_32 = v19;
            v20 = this->f0x108_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                this->f0x108_64 = sub_140324c10(v20, (uint32_t)(v19 * 5) << 2, 8) /* likely */;
            }
        }
        v21 = this->f0x108_64 + (int64_t)v16 * 20;
        if (v21 != 0) {
            *(uint16_u *)&shadow_1[1] = 0xff80;
            *(uint8_t *)shadow_1 = 255;
            *(uint8_t *)&shadow_1[3] = 255;
            v22 = v1->f0x94_f32 + 0.0f;
            v23 = v1->f0x98_f32 + 60.0f;
            *(float_u *)v21 = v1->f0x90_f32 + 0.0f;
            *(float_u *)(v21 + 4) = v22;
            *(float_u *)(v21 + 8) = v23;
            *(uint32_u *)(v21 + 12) = *(uint32_u *)shadow_1;
            *(uint32_u *)(v21 + 16) = 0x40a00000;
        }
    }
    if ((uint32_t)VCALL(v1, 57)(v1) /* likely */ == 0) {
        return this;
    }
    if (v1->f0x340_64 == 0) {
        return this;
    }
    v24 = this->f0xf0_32;
    v25 = v24 + 1;
    this->f0xf0_32 = v25;
    v26 = this->f0xf4_32;
    if (v25 > v26) {
        v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
        this->f0xf4_32 = v27;
        v28 = this->f0xe8_64;
        if (v28 != 0 || (int32_t)v27 >= 1) {
            this->f0xe8_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
        }
    }
    v29 = (struct s_1405126e0_35 *)v1->f0x340_64;
    v30 = v29->f0x108_32;
    v31 = v29->f0x104_32;
    v32 = this->f0xe8_64 + (int64_t)v24 * 24;
    *(uint32_u *)v32 = v29->f0x100_32;
    *(uint32_u *)(v32 + 4) = v31;
    *(uint32_u *)(v32 + 8) = v30;
    *(uint32_u *)(v32 + 20) = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1996);
    *(uint32_u *)(v32 + 12) = *(uint32_u *)(v1->f0x340_64 + 604);
    *(uint32_u *)(v32 + 16) = *(uint32_u *)(v1->f0x340_64 + 600);
    return this;
}
