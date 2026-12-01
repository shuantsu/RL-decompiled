/* sub_140273230 @ 0x140273230
 * 974 bytes, 38 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140273281 sub_14027ab20
 *   0x1402732b8 sub_14027ab20
 *   0x140273371 sub_14027d220
 *   0x14027337a sub_1402c4290
 *   0x1402733a7 sub_1402c4250
 *   0x1402733cf sub_140279f80
 *   0x14027343b sub_14026e320
 *   0x140273458 sub_14026e320
 *   0x140273480 (indirect)
 *   0x140273549 (indirect)
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140273230(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32, f0x68_64, f0x70_64, f0x7c_32, f0xd8_64, f0xe0_64, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, … (21 in all) */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_140273230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140273230_33 * */
    uint64_t f0x48_64; /* struct s_140273230_32 * */
    uint64_t f0x50_64; /* struct s_140273230_32 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273230_32) == 92, "");

struct s_140273230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140273230_32 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273230_33) == 64, "");

struct s_140279f80_1; /* likely: accessed elsewhere (types.h) */

struct class_141a60940; /* likely: a class, its layout is in types.h */

struct s_140273230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273230_34) == 24, "");

struct s_140273230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273230_35) == 72, "");

struct s_140273230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273230_36) == 72, "");

// 0x140273230 sub_140273230 (974 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140273230(struct class_141a609d0 *this, struct class_141a60bd8 *a2)
{
    uint32_t v1, v2, v3, v18, v38;
    int32_t v4, v5, v6, v22, v23, v24, v25, v26, v27, v28, v36, v37;
    struct s_140273230_32 *v7, *v9, *v10, *v12, *v13;
    void *v8, *v32, *v33;
    uint64_t v11, v19, v29;
    struct s_140273230_33 *v14, *v15;
    uint128_t v16, v17, v34;
    struct class_141a60940 *v20, *v35;
    struct s_140273230_34 *v21;
    struct s_140273230_35 *v30;
    struct s_140273230_36 *v31;
    float v39;
    uint32_t local_68;
    uint64_t local_60;

    v1 = (int32_t)mulhi_s32(this->f0xf4_32 * this->f0x1c_32, 0x51eb851f) >> 5;
    sub_14027ab20((void *)this + 8, v1 + 1 + (v1 >> 31));
    if (this->f0x100_32 != 0) {
        v2 = (int32_t)mulhi_s32(this->f0xf0_32 * this->f0x7c_32, 0x51eb851f) >> 5;
        v3 = (v2 >> 31) + (v2 + 1);
        sub_14027ab20((void *)this + 104, v3);
        v4 = this->f0x100_32 - v3;
        this->f0x100_32 = v4 < 0 ? 0 : v4;
    }
    v5 = (this->f0xec_32 + 1) & 0x80000001;
    if (v5 > -1) {
        v6 = v5;
    } else {
        v6 = ((uint32_t)(v5 - 1) | 0xfffffffe) + 1;
    }
    this->f0xec_32 = v6;
    v7 = *(ptr_u *)((void *)this + ((int64_t)v6 << 3) + 200);
    if (v7 == NULL) {
        v8 = (void *)this + 286;
    } else {
        do {
            v9 = (struct s_140273230_32 *)v7->f0x48_64;
            v10 = (struct s_140273230_32 *)v7->f0x50_64;
            v11 = (int32_t)v7->f0x58_32;
            if (v9 == NULL) {
                *(ptr_u *)((void *)this + (v11 << 3) + 200) = v10;
            } else {
                v9->f0x50_64 = (uint64_t)v10;
            }
            v12 = (struct s_140273230_32 *)v7->f0x50_64;
            if (v12 != NULL) {
                v12->f0x48_64 = v7->f0x48_64;
            }
            v7->f0x48_64 = 0;
            v7->f0x50_64 = this->f0xd8_64;
            v13 = (struct s_140273230_32 *)this->f0xd8_64;
            if (v13 != NULL) {
                v13->f0x48_64 = (uint64_t)v7;
            }
            this->f0xd8_64 = (uint64_t)v7;
            v14 = (struct s_140273230_33 *)v7->f0x40_64;
            sub_14027d220((void *)this + 8, v14);
            sub_1402c4290(this->f0x10_64);
            this->f0x1c_32 = this->f0x1c_32 - 1;
            this->f0x10_64 = (uint64_t)v14;
            v15 = (struct s_140273230_33 *)this->f0x70_64;
            v16 = *(uint128_u *)((void *)v7 + 32);
            v17 = *(uint128_u *)((void *)v7 + 48);
            if (v15 == NULL) {
                v15 = (struct s_140273230_33 *)sub_1402c4250(64, 16) /* likely */;
                v15->f0x38_64 = 0;
            } else {
                this->f0x70_64 = 0;
            }
            v15->f0x20_64 = 0;
            v15->f0x28_64 = (uint64_t)v7;
            v15->f0x30_64 = 0;
            *(uint128_u *)v15 = v16;
            *(uint128_u *)((void *)v15 + 16) = v17;
            sub_140279f80((void *)this + 104, this->f0x68_64, v15);
            this->f0x7c_32 = this->f0x7c_32 + 1;
            v7->f0x40_64 = (uint64_t)v15;
            v7->f0x58_32 = 2;
            v7 = v10;
        } while (v7 != NULL);
        v18 = this->f0x7c_32;
        this->f0x11e_8 = 1;
        this->f0x100_32 = v18;
        v8 = (void *)this + 286;
    }
    local_60 = (uint64_t)this;
    if (this->f0x11d_8 != 0) {
        sub_14026e320((void *)this + 8, this->f0x8_64, this->f0x68_64, &local_60);
        if (this->f0x11d_8 != 0) {
            v19 = this->f0x8_64;
            sub_14026e320((void *)this + 8, v19, v19, &local_60);
            v8 = (void *)this + 286;
        }
    }
    if (*(uint8_t *)v8 != 0) {
        v20 = (struct class_141a60940 *)this->f0xe0_64;
        v21 = (struct s_140273230_34 *)v20->vt->vf6(v20) /* likely */;
        v22 = v21->f0x4_32;
        if (v22 >= 1) {
            v23 = (int32_t)(v22 * this->f0xf8_32) / 100;
            v24 = this->f0xfc_32;
            local_68 = v23;
            v25 = *(uint32_u *)(v24 > v23 ? (uint64_t)&this->f0xfc_32 : (uint64_t)&local_68);
            v26 = v22 < v25 ? v22 : v25;
            if (v26 < 1) {
                v27 = v26;
            } else {
                v28 = 0;
                v27 = v26;
                do {
                    v29 = ((int64_t)((int32_t)(this->f0x114_32 + v28) % (int32_t)v21->f0x4_32) << 5) + v21->f0x10_64;
                    v30 = *(ptr_u *)v29;
                    v31 = *(ptr_u *)(v29 + 8);
                    v32 = (void *)v30->f0x40_64;
                    v33 = (void *)v31->f0x40_64;
                    v34 = v_fcmp_olt32x4(*(uint128_u *)(v32 + 16), *(uint128_u *)v33) | v_fcmp_olt32x4(*(uint128_u *)(v33 + 16), *(uint128_u *)v32);
                    if (((uint32_t)v34 | (uint32_t)v_shuffle8x16(v34, v34, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) | (uint32_t)v_shuffle8x16(v34, v34, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                        v35 = (struct class_141a60940 *)this->f0xe0_64;
                        v35->vt->vf2__purecall(v35, v30, v31, a2) /* likely */;
                        v28 = v28 - 1;
                        v27 = v27 - 1;
                    }
                    v36 = v28 + 1;
                    v28 = v36;
                } while (v28 < v27);
                v8 = (void *)this + 286;
            }
            v37 = v21->f0x4_32;
            if (v37 < 1) {
                this->f0x114_32 = 0;
            } else {
                this->f0x114_32 = (int32_t)(this->f0x114_32 + v27) % v37;
            }
        }
    }
    this->f0x110_32 = this->f0x110_32 + 1;
    *(uint8_t *)v8 = 0;
    v38 = this->f0x104_32;
    this->f0xfc_32 = 1;
    if (v38 == 0) {
        v39 = 0.0f;
    } else {
        v39 = (float)(int64_t)(uint64_t)this->f0x108_32 / (float)(int64_t)(uint64_t)v38;
    }
    this->f0x10c_f32 = v39;
    this->f0x108_32 = this->f0x108_32 >> 1;
    this->f0x104_32 = v38 >> 1;
    return;
}
