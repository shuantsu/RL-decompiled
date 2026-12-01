/* class_141ef0b30::class_141ef0b30 @ 0x140ea0f10
 * name: class_141ef0b30::class_141ef0b30 (vtable); C name class_141ef0b30__ctor
 * 1900 bytes, 31 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7c60, unwind sub_1419f7c80, unwind sub_1419f7ca0
 * calls:
 *   0x140ea0f66 class_141b90b88::class_141b90b88
 *   0x140ea0f9e sub_1402d2e70
 *   0x140ea1075 sub_1405757a0
 *   0x140ea1081 sub_140577a20
 *   0x140ea10c2 sub_1402d2e70
 *   0x140ea1147 sub_1402d2e70
 *   0x140ea1544 sub_1402d7bd0
 *   0x140ea156a sub_140324c10
 *   0x140ea161d sqrt (import)
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141bff728 g_141bff728 stored
 *   0x141ef0b30 g_141ef0b30 stored
 *   0x141ef0c28 g_141ef0c28 stored
 *   0x1424f7260 g_1424f7260 read|write 8
 * constructor candidate of class_141ef0b30 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ef0b30__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0b30; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0x368_64, f0x370_64, f0x378_32, f0x37c_32, f0x380_32, f0x384_32, f0x388_32, f0x390_64, f0x3a0_32, f0x3a4_32, f0x3a8_32, f0x3b0_32, … (45 in all) */

struct class_141ee72a8; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_32, f0x1d0_32, f0x1d8_64, f0x1e0_64 */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140ea0f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140ea0f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_32) == 624, "");

struct s_140ea0f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ea0f10_34 * */
    uint8_t _pad_0x58[248];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[116];
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_33) == 460, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ea0f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ea0f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_34) == 136, "");

struct s_140ea0f10_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_35) == 16, "");

struct s_140ea0f10_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_36) == 16, "");

struct s_140ea0f10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140ea0f10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_37) == 608, "");

struct s_140ea0f10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ea0f10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_38) == 104, "");

struct s_140ea0f10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0f10_39) == 108, "");

// 0x140ea0f10 class_141ef0b30__ctor (1900 bytes)
// likely: the result (heuristic)
struct class_141ef0b30 *class_141ef0b30__ctor(struct class_141ef0b30 *this, struct class_141ee72a8 *a2)
{
    struct s_1402d2e70_0 *v1;
    uint32_t v2;
    struct s_140ea0f10_32 *v3;
    struct s_140ea0f10_33 *v4;
    void *v5, *v23, *v25, *v59;
    struct s_140ea0f10_34 *v6;
    struct s_140ea0f10_35 *v7;
    float v8, v9, v10, v11, v13, v14, v15, v16, v28, v29, v30, v32, v33, v34, v38, v39, v40, v41, v42,
        v43, v47, v48, v49, v50, v53, v61, v62, v63, v64, v65;
    struct s_140ea0f10_36 *v12;
    struct s_140ea0f10_37 *v17, *v19;
    struct s_140ea0f10_38 *v18;
    struct s_140ea0f10_39 *v20;
    uint64_t v21, v24, v31, v36, v37, v44, v58;
    int32_t v22, v26, v27, v35, v45, v46, v54, v55, v56, v57, v60;
    uint128_t v51, v52, v66, v67;
    uint8_t local_e8[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    class_141b90b88__ctor((struct class_141b90b88 *)this, a2);
    this->vt = (void *)&g_141ef0b30;
    this->f0x368_64 = (uint64_t)&g_141bff728;
    this->f0x370_64 = (uint64_t)&g_141ef0c28;
    v1 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_e8, (void *)a2 + 460);
    v2 = a2->f0x1c8_32;
    *(uint128_u *)&this->f0x378_32 = v_fmul32x4(*(uint128_u *)v1, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
    this->f0x388_32 = a2->f0x1d0_32;
    this->f0x390_64 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3fc_64 = 0;
    this->f0x404_32 = 0;
    this->f0x3f0_64 = this->f0x3fc_64;
    this->f0x3f8_32 = this->f0x404_32;
    this->f0x408_8 = 0;
    this->f0x40c_32 = 0;
    shadow_1 = (uint64_t)&this->f0x410_64;
    this->f0x410_64 = 0;
    this->f0x418_64 = 0;
    this->f0x430_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    this->f0x450_64 = 0;
    this->f0x458_32 = 0;
    v3 = (struct s_140ea0f10_32 *)a2->f0x1d8_64;
    if (v3 != NULL) {
        v4 = (struct s_140ea0f10_33 *)v3->f0x268_64;
        if (v4 != NULL) {
            v5 = *(ptr_u *)&g_1424f7260;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424f7260 = sub_1405757a0(u"Engine");
                sub_140577a20();
                v5 = *(ptr_u *)&g_1424f7260;
                if (v5 == NULL) goto L_140ea10b6;
            }
            v6 = (struct s_140ea0f10_34 *)v4->f0x50_64;
            if (v6 == NULL) goto L_b10;
            while (v6 != v5) {
                v6 = (struct s_140ea0f10_34 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b10;
            }
        L_140ea10b6:
            v7 = (struct s_140ea0f10_35 *)sub_1402d2e70(local_e8, (void *)v4 + 340);
            v8 = v4->f0x150_f32;
            v9 = v8 * v7->f0xc_f32;
            v10 = v8 * v7->f0x8_f32;
            v11 = v8 * v7->f0x4_f32;
            this->f0xd0_f32 = this->f0xd0_f32 - v8 * v7->f0x0_f32;
            this->f0xd4_f32 = this->f0xd4_f32 - v11;
            this->f0xd8_f32 = this->f0xd8_f32 - v10;
            this->f0xdc_f32 = this->f0xdc_f32 - v9;
            v12 = (struct s_140ea0f10_36 *)sub_1402d2e70(local_e8, (void *)v4 + 460);
            v13 = v4->f0x1c8_f32;
            v14 = v13 * v12->f0xc_f32;
            v15 = v13 * v12->f0x8_f32;
            v16 = v13 * v12->f0x4_f32;
            this->f0x378_f32 = this->f0x378_f32 - v13 * v12->f0x0_f32;
            this->f0x37c_f32 = this->f0x37c_f32 - v16;
            this->f0x380_f32 = this->f0x380_f32 - v15;
            this->f0x384_f32 = this->f0x384_f32 - v14;
        }
    }
L_b10:
    v17 = (struct s_140ea0f10_37 *)a2->f0x1e0_64;
    if (v17 == NULL) {
        return this;
    }
    v18 = (struct s_140ea0f10_38 *)v17->f0x258_64;
    if (v18 == NULL) {
        return this;
    }
    if (v18->f0x60_64 == 0) {
        return this;
    }
    this->f0x390_64 = (uint64_t)v18;
    v19 = (struct s_140ea0f10_37 *)a2->f0x1e0_64;
    *(uint128_u *)&this->f0x3a0_32 = *(uint128_u *)((void *)v19 + 208);
    *(uint128_u *)&this->f0x3b0_32 = *(uint128_u *)((void *)v19 + 224);
    *(uint128_u *)&this->f0x3c0_32 = *(uint128_u *)((void *)v19 + 240);
    *(uint128_u *)&this->f0x3d0_32 = *(uint128_u *)((void *)v19 + 256);
    v20 = (struct s_140ea0f10_39 *)v18->f0x60_64;
    if ((int32_t)v20->f0x68_32 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = (void *)v20->f0x60_64;
            v24 = v21 + (uint64_t)v23;
            v25 = (void *)(v24 + 248);
            v26 = *(uint32_u *)v25;
            if (v26 < 1) {
                v27 = v26;
                v28 = 0.0f;
                v29 = 0.0f;
                v30 = 0.0f;
            } else {
                v31 = 0;
                v32 = 0.0f;
                v33 = 0.0f;
                v34 = 0.0f;
                v35 = 0;
                do {
                    v36 = *(uint64_u *)(v24 + 240);
                    v37 = ((v36 == 0 ? (uint64_t)v23 + 48 + v21 : 0) | v36) + v31;
                    v38 = *(float_u *)(v37 + 8);
                    v39 = *(float_u *)(v37 + 4);
                    v40 = *(float_u *)v37;
                    v41 = v39 * this->f0x3b0_f32 + v40 * this->f0x3a0_f32 + v38 * this->f0x3c0_f32 + this->f0x3d0_f32;
                    v42 = v40 * this->f0x3a4_f32 + v39 * this->f0x3b4_f32 + v38 * this->f0x3c4_f32 + this->f0x3d4_f32;
                    v43 = v40 * this->f0x3a8_f32 + v39 * this->f0x3b8_f32 + v38 * this->f0x3c8_f32 + this->f0x3d8_f32;
                    if (this->f0x408_8 == 0) {
                        v44 = ((uint64_t)as_u32(v42) << 32) | as_u32(v41);
                        this->f0x3fc_64 = v44;
                        this->f0x404_f32 = v43;
                        this->f0x3f0_64 = v44;
                        this->f0x3f8_f32 = v43;
                        this->f0x408_8 = 1;
                    } else {
                        this->f0x3f0_f32 = f32_min_x86(this->f0x3f0_f32, v41);
                        this->f0x3f4_f32 = f32_min_x86(this->f0x3f4_f32, v42);
                        this->f0x3f8_f32 = f32_min_x86(this->f0x3f8_f32, v43);
                        this->f0x3fc_f32 = f32_max_x86(this->f0x3fc_f32, v41);
                        this->f0x400_f32 = f32_max_x86(this->f0x400_f32, v42);
                        this->f0x404_f32 = f32_max_x86(this->f0x404_f32, v43);
                    }
                    v28 = v32 + v41;
                    v29 = v33 + v42;
                    v30 = v34 + v43;
                    v45 = v35 + 1;
                    v46 = *(uint32_u *)v25;
                    v31 = v31 + 12;
                    v32 = v28;
                    v33 = v29;
                    v34 = v30;
                    v35 = v45;
                } while (v35 < v46);
                v27 = v46;
            }
            v47 = 1.0f / (float)v27;
            v48 = *(float_u *)(v24 + 20);
            v49 = *(float_u *)(v24 + 16);
            v50 = *(float_u *)(v24 + 12);
            v51 = (uint128_t)as_u32(v50 * this->f0x3a4_f32 + v49 * this->f0x3b4_f32 + v48 * this->f0x3c4_f32 + this->f0x3d4_f32 * 0.0f) ^ 0x80000000;
            v52 = (uint128_t)as_u32(v50 * this->f0x3a0_f32 + v49 * this->f0x3b0_f32 + v48 * this->f0x3c0_f32 + this->f0x3d0_f32 * 0.0f) ^ 0x80000000;
            v53 = as_f32(as_u32(v49 * this->f0x3b8_f32 + v50 * this->f0x3a8_f32 + v48 * this->f0x3c8_f32 + this->f0x3d8_f32 * 0.0f) ^ 0x80000000);
            v54 = this->f0x3e8_32;
            v55 = v54 + 1;
            this->f0x3e8_32 = v55;
            v56 = this->f0x3ec_32;
            if (v55 <= v56) goto continue_b25;
            v57 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 16);
            this->f0x3ec_32 = v57;
            v58 = this->f0x3e0_64;
            if (v58 != 0 || v57 >= 1) {
                this->f0x3e0_64 = sub_140324c10(v58, (uint32_t)(v57 << 4), 8) /* likely */;
            }
        continue_b25:
            v18 = (struct s_140ea0f10_38 *)this->f0x3e0_64;
            v59 = (void *)v18 + ((int64_t)v54 << 4);
            *(uint64_u *)v59 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
            *(float_u *)(v59 + 8) = v53;
            *(float_u *)(v59 + 12) = v47 * v28 * as_f32((uint32_t)v52) + v47 * v29 * as_f32((uint32_t)v51) + v47 * v30 * v53;
            v60 = v22 + 1;
            v21 = v21 + 344;
            v22 = v60;
        } while (v22 < (int32_t)v20->f0x68_32);
    }
    v61 = (this->f0x404_f32 - this->f0x3f8_f32) * 0.5f;
    v62 = (this->f0x400_f32 - this->f0x3f4_f32) * 0.5f;
    v63 = (this->f0x3fc_f32 - this->f0x3f0_f32) * 0.5f;
    v64 = v61 * v61;
    v65 = v63 * v63 + v62 * v62 + v64;
    v66 = v_fconvert32to64x2((uint64_t)as_u32(v65));
    if (0.0 > as_f64((uint64_t)v66)) {
        v67 = sqrt(v18, v66, v65, v64) /* likely */;
    } else {
        v67 = v_fsqrt64x2(v66);
    }
    this->f0x40c_f32 = (float)as_f64((uint64_t)v67);
    return this;
}
