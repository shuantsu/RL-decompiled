/* class_141d55638::class_141d55638 @ 0x140b428c0
 * name: class_141d55638::class_141d55638 (vtable); C name class_141d55638__ctor
 * 1961 bytes, 20 blocks, 403 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc0e0, unwind sub_1419dc100, unwind sub_1419dc120, unwind sub_1419dc160, unwind sub_1419dc1a0, unwind sub_1419dc1e0, unwind sub_1419dc200, unwind sub_1419dc240 (+7)
 * calls:
 *   0x140b429cb void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42a10 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42a3b void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42a48 class_141d55538::class_141d55538
 *   0x140b42a76 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42aa4 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42af1 class_141bf0060::class_141bf0060 (2)
 *   0x140b42b11 class_141bf0060::class_141bf0060
 *   0x140b42b29 class_141bf0060::class_141bf0060
 *   0x140b42b36 class_141bf0060::class_141bf0060 (2)
 *   0x140b42b85 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42bb0 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140b42c50 (indirect)
 *   0x140b42d9f sub_140324960
 *   0x140b42db6 sub_140324960
 *   0x140b42dd2 memset (import)
 *   0x140b42de7 memset (import)
 *   0x140b42e7a sub_140324c10
 *   0x140b42fa4 sub_1405554f0
 *   0x140b43040 sub_1405554f0
 *   0x140b43048 sub_140b4dc40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d55470 g_141d55470 stored
 *   0x141d554e8 g_141d554e8 stored
 *   0x141d55638 g_141d55638 stored
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141d55638 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d55638__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_32, f0x28_64, f0x30_32, f0xd0_64, f0xd8_64, f0xe0_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, … (113 in all) */

struct s_140b428c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[32];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[12];
    union { uint32_t f0x290_32; float f0x290_f32; };
    uint8_t _pad_0x294[24];
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[8];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
    uint8_t _pad_0x2c0[12];
    uint32_t f0x2cc_32;
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[84];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b428c0_1) == 824, "");

struct s_140b428c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b428c0_32) == 448, "");

struct s_140b428c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint8_t f0x500_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b428c0_33) == 1281, "");

// 0x140b428c0 class_141d55638__ctor (1961 bytes)
// likely: the result (heuristic)
struct class_141d55638 *class_141d55638__ctor(struct class_141d55638 *this, struct s_140b428c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v7, v12, v16, v18, v19, v20, v22, v24, v29, v30, v31, v41;
    void *v6, *v8, *v9;
    struct s_140b428c0_33 *v10;
    uint8_t v11;
    float v13, v14, v27, v28, v32;
    struct s_140b428c0_1 *v15, *v25;
    int32_t v17, v21, v23, v33, v34, v35, v36, v37, v38, v39, v40;
    uint64_t v26;
    uint64_t local_48;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    this->vt = (void *)&g_141d55638;
    this->f0xe4_32 = 0;
    this->f0xe8_32 = a4;
    this->f0xec_32 = v5;
    this->f0xf8_32 = v4;
    this->f0xfc_32 = v3;
    this->f0x108_32 = a2->f0x2b0_32;
    this->f0x10c_32 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = (uint64_t)a2;
    this->f0x138_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x17c_32 = 0x3f800000;
    this->f0x184_64 = 0;
    this->f0x18c_32 = (uint32_t)(a4 + 4) & 0xfffffffc;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    local_48 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 416, 16, 2, sub_1402d32a0);
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d4_32 = 0;
    local_48 = (uint64_t)class_141d55538__ctor_2;
    eh_vector_constructor_iterator((void *)this + 472, 696, 2, class_141d555b8__ctor);
    local_48 = (uint64_t)class_141d55538__ctor_2;
    eh_vector_constructor_iterator((void *)this + 1864, 696, 2, class_141d55538__ctor);
    class_141d55538__ctor((struct class_141d55538 *)((uint64_t)this + 3256));
    local_48 = (uint64_t)class_141b83ce8__dtor;
    eh_vector_constructor_iterator((void *)this + 3952, 80, 2, class_141d554e8__ctor);
    local_48 = (uint64_t)class_141b83ce8__dtor;
    eh_vector_constructor_iterator((void *)this + 4112, 80, 2, class_141d554e8__ctor);
    this->f0x10c0_64 = 0;
    this->f0x10c8_64 = 0;
    this->f0x10d0_32 = this->f0x10d0_32 & 0xfffffffe;
    this->f0x10d8_64 = 0;
    this->f0x10b0_64 = (uint64_t)&g_141d554e8;
    this->f0x10e0_64 = 0;
    this->f0x10e8_64 = 0;
    this->f0x10f0_32 = 0;
    v6 = (void *)this + 4352;
    class_141bf0060__ctor_2((struct class_141bf0060 *)v6);
    v7 = (uint32_t)a4 * v5 * 6;
    class_141bf0060__ctor((struct class_141bf0060 *)((uint64_t)this + 4416), v7, 0, 4);
    class_141bf0060__ctor((struct class_141bf0060 *)((uint64_t)this + 4480), v7, 0, 4);
    v8 = (void *)this + 4544;
    class_141bf0060__ctor_2((struct class_141bf0060 *)v8);
    this->f0x1210_64 = 0;
    this->f0x1218_64 = 0;
    this->f0x1220_32 = this->f0x1220_32 & 0xfffffffe;
    this->f0x1200_64 = (uint64_t)&g_141d55470;
    this->f0x1228_32 = 0;
    local_48 = (uint64_t)sub_1402d3850;
    eh_vector_constructor_iterator((void *)this + 4720, 8, 3, sub_1403de800);
    local_48 = (uint64_t)sub_1402d3820;
    eh_vector_constructor_iterator((void *)this + 4744, 8, 3, sub_1403de800);
    this->f0x12a0_64 = 0;
    this->f0x12a8_64 = 0;
    this->f0x12b0_64 = 0;
    this->f0x12b8_32 = 0;
    this->f0x1240_64 = 0;
    this->f0x1248_64 = 0;
    this->f0x1250_64 = 0;
    this->f0x1258_64 = 0;
    this->f0x1260_32 = 0;
    this->f0x1234_64 = 0;
    this->f0x123c_32 = 0;
    this->f0x126c_32 = 17;
    this->f0x1264_32 = 16;
    this->f0x1268_32 = 16;
    this->f0x12c0_32 = 0;
    this->f0x12d4_32 = 0;
    this->f0x12d8_32 = 0;
    this->f0x8_64 = 0;
    this->f0x14_32 = 1;
    this->f0x1c_64 = 0x3f800000;
    this->f0x24_32 = 0;
    this->f0x18_32 = 1;
    this->f0x28_64 = 0x3f800000;
    this->f0x30_32 = 0;
    v9 = (void *)a2->f0x258_64;
    if (v9 == NULL) {
        v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    v10 = (struct s_140b428c0_33 *)VCALL(v9, 95)(v9) /* likely */;
    this->f0x10_32 = 0;
    if (v10 != NULL) {
        v11 = v10->f0x500_8;
        if (v11 == 0 || (v11 <= 8 && ((uint32_t)322 >> ((uint32_t)v11 & 0x1f)) & 1)) {
            this->f0x10_32 = 1;
        }
    }
    this->f0x180_32 = 0;
    if (a3 == 0) {
        this->f0x140_32 = 0;
        v12 = 0;
    } else {
        this->f0x140_32 = a2->f0x280_32 & 1;
        v12 = (a2->f0x280_32 >> 1) & 1;
    }
    this->f0x144_32 = v12;
    v13 = this->f0xf8_f32;
    this->f0x100_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xe8_32)) * v13;
    v14 = this->f0xfc_f32;
    this->f0x104_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0xec_32)) * v14;
    this->f0x160_32 = v2;
    this->f0x164_32 = v1;
    this->f0x168_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2)) * v13;
    this->f0x16c_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * v14;
    v15 = (struct s_140b428c0_1 *)this->f0x130_64;
    v16 = v15->f0x2d0_32;
    v17 = v15->f0x2cc_32;
    if (v17 < 16) {
        v18 = 16;
    } else {
        v18 = v17 < 2048 ? v17 : 2048;
    }
    this->f0x122c_32 = v18;
    this->f0x1230_32 = v16;
    v19 = this->f0xec_32 + 1;
    v20 = (v19 * this->f0x18c_32) << 2;
    this->f0xe0_32 = v20;
    this->f0x138_32 = (this->f0xe8_32 + 1) * v19;
    this->f0x13c_32 = this->f0x1170_32;
    this->f0xd0_64 = sub_140324960(v20, 8) /* likely */;
    this->f0xd8_64 = sub_140324960(this->f0xe0_32, 8) /* likely */;
    memset(this->f0xd0_64, 0, (int64_t)(int32_t)this->f0xe0_32) /* likely */;
    memset(this->f0xd8_64, 0, (int64_t)(int32_t)this->f0xe0_32) /* likely */;
    v21 = this->f0x160_32 - this->f0xe8_32;
    v22 = (v21 - (v21 >> 31)) >> 1;
    this->f0x148_32 = v22;
    this->f0x158_32 = v22;
    this->f0x150_32 = v22;
    this->f0x12cc_32 = v22;
    this->f0x12c4_32 = v22;
    v23 = this->f0x164_32 - this->f0xec_32;
    v24 = (v23 - (v23 >> 31)) >> 1;
    this->f0x14c_32 = v24;
    this->f0x15c_32 = v24;
    this->f0x154_32 = v24;
    this->f0x12d0_32 = v24;
    this->f0x12c8_32 = v24;
    v25 = (struct s_140b428c0_1 *)this->f0x130_64;
    v25->f0x330_32 = 0;
    if (v25->f0x334_32 != 0) {
        v25->f0x334_32 = 0;
        v26 = v25->f0x328_64;
        if (v26 != 0) {
            v25->f0x328_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
    }
    if (this->f0x188_32 == 0 || this->f0x140_32 == 0) {
        v27 = 0.0f;
    } else {
        v27 = *(float_u *)(this->f0x130_64 + 684);
    }
    v28 = v27 * *(float_u *)(this->f0x130_64 + 700) / this->f0xf8_f32;
    v29 = this->f0x16c_32;
    this->f0x170_32 = this->f0x168_32;
    this->f0x174_32 = v29;
    this->f0x178_f32 = v28;
    this->f0x17c_32 = 0;
    v30 = this->f0x138_32;
    this->f0xfa0_64 = (uint64_t)this;
    this->f0xfa8_32 = v30;
    this->f0xfb0_32 = 0;
    this->f0xfb8_64 = 0;
    v31 = this->f0x138_32;
    this->f0xff0_64 = (uint64_t)this;
    this->f0xff8_32 = v31;
    this->f0x1000_32 = 0;
    this->f0x1008_64 = 0;
    v32 = a2->f0x290_f32;
    v33 = f32_to_i32_trunc(this->f0x168_f32 / v32);
    v34 = v33 > 0 ? v33 : 1;
    v35 = f32_to_i32_trunc(this->f0x16c_f32 / v32);
    v36 = v35 > 0 ? v35 : 1;
    this->f0x10e0_64 = (uint64_t)this;
    this->f0x10e8_32 = (v36 + 1) * (v34 + 1);
    this->f0x10f0_32 = 2;
    this->f0x10f8_32 = v34;
    this->f0x10fc_32 = v36;
    sub_1405554f0(v8, (uint32_t)(v36 * v34 * 6), 0, 2);
    v37 = (v34 - (v34 >> 31)) >> 1;
    v38 = v37 > 0 ? v37 : 1;
    this->f0xf0_32 = v38;
    v39 = (v36 - (v36 >> 31)) >> 1;
    v40 = v39 > 0 ? v39 : 1;
    this->f0xf4_32 = v40;
    v41 = ((v40 + 1) * (v38 + 1)) << 2;
    this->f0x1040_64 = (uint64_t)this;
    this->f0x1048_32 = v41;
    this->f0x1050_32 = 1;
    this->f0x1058_64 = 0;
    this->f0x1090_64 = (uint64_t)this;
    this->f0x1098_32 = v41;
    this->f0x10a0_32 = 1;
    this->f0x10a8_64 = 0;
    sub_1405554f0(v6, this->f0xf4_32 * this->f0xf0_32 * 24, 0, 2);
    sub_140b4dc40(this);
    return this;
}
