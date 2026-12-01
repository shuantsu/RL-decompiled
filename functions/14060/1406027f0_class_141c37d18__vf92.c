/* class_141c37d18::vf92 @ 0x1406027f0
 * name: class_141c37d18::vf92 (vtable); C name class_141c37d18__vf92
 * 961 bytes, 50 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060288a sub_1403c4d50
 *   0x1406028b1 sub_14032a870
 *   0x1406028c8 sub_140324820
 *   0x1406028da sub_1405ce5f0
 *   0x140602907 sub_1403c4d50
 *   0x140602923 sub_14032a870
 *   0x14060293a sub_140324820
 *   0x140602b40 (indirect)
 *   0x140602b67 (indirect)
 *   0x140602b82 sub_1405fd0e0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 30 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c37d18 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: void class_141c37d18__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c37d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32, f0x148_64, f0x15c_32, f0x170_64, f0x178_8, f0x178_32, f0x17c_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1a8_32, f0x1ac_32, f0x1b0_32 */

struct s_1406027f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1406027f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_32) == 152, "");

struct s_1406027f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14032a870_0 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_1406027f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_33) == 232, "");

struct s_1406027f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_34) == 12, "");

struct s_14032a870_0; /* likely: accessed elsewhere (types.h) */

struct s_1406027f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406027f0_38 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_35) == 204, "");

struct s_1406027f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_1406027f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_36) == 680, "");

struct s_1406027f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_37) == 12, "");

struct s_1406027f0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_38) == 492, "");

struct s_1406027f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_39) == 52, "");

struct s_1406027f0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406027f0_40) == 8, "");

// 0x1406027f0 class_141c37d18__vf92 (961 bytes)
// likely: that there is no result (heuristic)
void class_141c37d18__vf92(struct class_141c37d18 *this, uint128_t a2)
{
    struct s_1406027f0_32 *v1;
    struct s_1406027f0_33 *v2, *v10;
    uint32_t v3, v14, v18, v23;
    uint64_t v4, v6, v8, v12, v13, v21, v24, v30, v31;
    struct s_1406027f0_34 *v5;
    struct s_1406027f0_35 *v7, *v15, *v16, *v17;
    struct s_1406027f0_36 *v9;
    struct s_1406027f0_37 *v11;
    int32_t v19, v20, v32, v33;
    void *v22, *v25;
    float v26, v27, v28, v29;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1406027f0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v2 = (struct s_1406027f0_33 *)this->f0x1a0_64;
    if (v2 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    if (this->f0x17c_64 == this->f0x170_64) {
        v3 = this->f0x178_32;
        if (((uint8_t)v3 & 2) == 0) {
            v4 = v3;
            goto L_b24;
        }
    }
    v2 = (struct s_1406027f0_33 *)v1->f0x90_64;
    if ((this->f0x178_8 & 1) != 0) {
        if (v2 == NULL) goto L_b23;
        v2 = (struct s_1406027f0_33 *)v2->f0xe0_64;
    }
    if (v2 != NULL) {
        v5 = (struct s_1406027f0_34 *)sub_1403c4d50((void *)this + 368, &local_38);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        v7 = (struct s_1406027f0_35 *)sub_14032a870(v2->f0x50_64, v6);
        local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_38 = 0;
        }
        if (v7 == NULL) {
            v9 = (struct s_1406027f0_36 *)sub_1405ce5f0(v2);
            if (v9 == NULL) goto L_b23;
            v10 = (struct s_1406027f0_33 *)v9->f0x2a0_64;
            if (v10 == NULL) goto L_b23;
            v11 = (struct s_1406027f0_37 *)sub_1403c4d50((void *)this + 368, &local_28);
            if (v11->f0x8_32 == (uint32_t)(uint64_t)v7) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            v7 = (struct s_1406027f0_35 *)sub_14032a870(*(uint64_u *)(this->f0x1a0_64 + 80), v12);
            local_20 = 0;
            v13 = local_28;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_28 = 0;
            }
            if (v7 == NULL) {
                v2 = v10;
                goto L_b23;
            }
            v2 = v10;
        }
        this->f0x188_64 = (*(uint32_u *)(v7->f0x50_64 + 488) & 0x100) == 0 ? 0 : (uint64_t)v7;
        this->f0x190_64 = (*(uint32_u *)(v7->f0x50_64 + 488) & 0x20000) != 0 ? (uint64_t)v7 : 0;
        this->f0x198_64 = (*(uint8_t *)(v7->f0x50_64 + 488) & 0x40) != 0 ? (uint64_t)v7 : 0;
    }
L_b23:
    this->f0x1a0_64 = (uint64_t)v2;
    this->f0x17c_64 = this->f0x170_64;
    v14 = this->f0x178_32 & 0xfffffffd;
    this->f0x178_32 = v14;
    v4 = v14;
L_b24:
    v15 = (struct s_1406027f0_35 *)this->f0x188_64;
    if (v15 == NULL) {
        v16 = (struct s_1406027f0_35 *)this->f0x190_64;
        if (v16 == NULL) {
            v17 = (struct s_1406027f0_35 *)this->f0x198_64;
            if (v17 == NULL) {
                class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
            }
            v18 = *(uint8_t *)((void *)v2 + (int32_t)v17->f0x98_32);
        } else {
            v18 = (v16->f0xc8_32 & *(uint32_u *)((void *)v2 + (int32_t)v16->f0x98_32)) != 0;
        }
        v19 = this->f0x15c_32;
        if (v18 == (uint32_t)v19) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v20 = this->f0x138_32;
        if ((int32_t)v18 >= v20) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        if (((uint8_t)v4 & 4) != 0) {
            this->f0x1a8_32 = *(uint32_u *)((void *)this + (v18 != 0 ? (uint32_t)440 : 436));
            v4 = 440;
        }
        if (v19 == -1 || v19 >= v20) {
            v21 = 1;
        } else {
            v22 = *(ptr_u *)(((int64_t)v19 << 5) + this->f0x130_64 + 8);
            if (v22 == NULL) {
                v21 = 1;
            } else {
                v23 = (uint32_t)VCALL(v22, 93)(v22, v4, 1, (uint32_t)v20) /* likely */;
                if (v23 == 0) {
                    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
                }
                v21 = v23;
            }
        }
        v24 = (uint64_t)v18 << 5;
        v25 = *(ptr_u *)(v24 + this->f0x130_64 + 8);
        if (v25 != NULL) {
            v21 = (uint32_t)VCALL(v25, 94)(v25, v24, v21) /* likely */;
        }
        if ((uint32_t)v21 != 0) {
            sub_1405fd0e0(this, v18, this->f0x1a8_32);
        }
    } else {
        v26 = this->f0x1ac_f32;
        v27 = (*(float_u *)((void *)v2 + (int32_t)v15->f0x98_32) - v26) / (this->f0x1b0_f32 - v26);
        if (0.0f > v27) {
            v28 = 0.0f;
        } else {
            v28 = f32_min_x86(v27, 1.0f);
        }
        if ((int32_t)this->f0x138_32 < 2) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v29 = 1.0f - v28;
        *(float_u *)(this->f0x130_64 + 16) = v29;
        *(float_u *)this->f0x148_64 = v29;
        *(float_u *)(this->f0x130_64 + 48) = v28;
        *(float_u *)(this->f0x148_64 + 4) = v28;
        if ((int32_t)this->f0x138_32 >= 3) {
            v30 = 64;
            v31 = 8;
            v32 = 2;
            do {
                *(uint32_u *)(this->f0x130_64 + v30 + 16) = 0;
                *(uint32_u *)(v31 + this->f0x148_64) = 0;
                v33 = v32 + 1;
                v30 = v30 + 32;
                v31 = v31 + 4;
                v32 = v33;
            } while (v32 < (int32_t)this->f0x138_32);
        }
    }
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
