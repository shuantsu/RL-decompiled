/* class_141c39d50::vf92 @ 0x1406044d0
 * name: class_141c39d50::vf92 (vtable); C name class_141c39d50__vf92
 * 775 bytes, 43 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140604509 (indirect)
 *   0x14060452a sub_1405fbdb0
 *   0x14060466b sub_1405d3f10
 *   0x1406046b3 sub_1405ed0c0
 *   0x14060470b sub_1405e0ee0
 *   0x140604717 fmodf (import)
 *   0x140604752 sub_1405d3f10
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c39d50 (slot 92, overrides sub_140602550) [likely]
 * vtable slots:
 *   slot 92 of 0x141c39d50 vtable_141c39d50 [code]
 * interface:
 *   signature: void class_141c39d50__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39d50; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_64, f0x150_32 */

struct s_1406044d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[140];
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint8_t _pad_0x148[8];
            uint64_t f0x150_64; /* struct s_1406044d0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[316];
            uint32_t f0x13c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406044d0_32) == 344, "");

struct s_1406044d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406044d0_33) == 164, "");

struct s_1406044d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_1406044d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406044d0_34) == 344, "");

struct s_1406044d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406044d0_35) == 156, "");

// 0x1406044d0 class_141c39d50__vf92 (775 bytes)
// likely: that there is no result (heuristic)
void class_141c39d50__vf92(struct class_141c39d50 *this, uint128_t a2)
{
    int32_t v1, v3, v5, v10, v23, v30, v31;
    uint32_t v2;
    uint64_t v4, v6, v12, v22;
    void *v7, *v11, *v21;
    struct s_1406044d0_32 *v8, *v13;
    float v9, v14, v16, v17, v18, v26, v27;
    struct s_1406044d0_33 *v15, *v19;
    uint128_t v20, v28, v29;
    struct s_1406044d0_34 *v24;
    struct s_1406044d0_35 *v25;

    v1 = this->f0x138_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            this->vt->vf127(this, v2) /* likely */;
            v3 = v2 + 1;
            v2 = v3;
        } while ((int32_t)v2 < v1);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        sub_1405fbdb0(this);
    }
    if ((int32_t)this->f0x150_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 + this->f0x148_64;
        v7 = (void *)(v6 + 16);
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) {
            v9 = 0.0f;
        } else {
            v9 = v8->f0xa8_f32;
            if (!(0.99999f > v9)) goto L_b20;
        }
        v10 = *(uint32_u *)(v6 + 8);
        if (v10 >= 1) {
            v11 = *(ptr_u *)v6;
            v12 = (uint32_t)v10;
            do {
                v13 = *(ptr_u *)v11;
                if (v13 == NULL || (v13->f0x13c_32 & 0x400) != 0) goto continue_b18;
                v14 = v13->f0xa8_f32;
                if (v14 >= v9) {
                    v9 = v14;
                    v8 = v13;
                }
            continue_b18:
                v11 = v11 + 8;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        *(ptr_u *)v7 = v8;
        if (v8 == NULL) goto continue_b40;
    L_b20:
        v15 = (struct s_1406044d0_33 *)v8->f0x150_64;
        if (v15 == NULL) goto continue_b40;
        v16 = v8->f0x140_f32;
        v17 = v8->f0x138_f32 * *(float_u *)(v6 + 36) * v15->f0xa0_f32 * as_f32((uint32_t)a2);
        if ((v8->f0x13c_8 & 1) != 0) {
            v8->f0x144_f32 = v16;
            sub_1405d3f10(v8, v17, a2, 1);
        }
        if (*(uint64_u *)v7 != (uint64_t)v8) goto continue_b40;
        v18 = v8->f0x140_f32;
        if (!f32_unordered(v18, v16) && !f32_lessgreater(v18, v16)) goto continue_b40;
        v19 = (struct s_1406044d0_33 *)v8->f0x150_64;
        if (v19 == NULL) goto continue_b40;
        if (!(v19->f0x98_f32 > 0.0f)) goto continue_b40;
        v20 = sub_1405ed0c0(v8);
        v21 = (void *)(v6 + 8);
        if (*(int32_u *)v21 < 1) goto continue_b40;
        v22 = 0;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + *(uint64_u *)v6);
            if (v24 == NULL || (void *)v24 == v8) goto continue_b39;
            v25 = (struct s_1406044d0_35 *)v24->f0x150_64;
            if (v25 == NULL) goto continue_b39;
            v26 = v25->f0x98_f32;
            if (!(v26 > 0.0f)) goto continue_b39;
            v27 = v24->f0x140_f32;
            v28 = sub_1405e0ee0(v24, v20) /* likely */;
            v29 = fmodf(insert128(v28, as_u32(as_f32((uint32_t)v28) - v27), 0, 32), v26) /* likely */;
            if (0.0f > as_f32((uint32_t)v29) * v17) {
                if (!(as_f32((uint32_t)v29) >= 0.0f)) {
                    v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) + v26), 0, 32);
                } else {
                    v29 = insert128(v29, as_u32(as_f32((uint32_t)v29) - v26), 0, 32);
                }
            }
            v24->f0x144_f32 = v27;
            sub_1405d3f10(v24, v29, a2, *(uint32_u *)(v6 + 32) & 1);
        continue_b39:
            v30 = v23 + 1;
            v22 = v22 + 8;
            v23 = v30;
        } while (v23 < *(int32_u *)v21);
    continue_b40:
        v31 = v5 + 1;
        v4 = v4 + 40;
        v5 = v31;
    } while (v5 < (int32_t)this->f0x150_32);
    return;
}
