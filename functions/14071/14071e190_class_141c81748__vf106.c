/* class_141c81748::vf106 @ 0x14071e190
 * name: class_141c81748::vf106 (vtable); C name class_141c81748__vf106
 * 939 bytes, 53 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071e228 sub_140876610
 *   0x14071e275 sub_1405b61e0
 *   0x14071e281 sub_1405ba710
 *   0x14071e2f7 sub_140324820
 *   0x14071e368 (indirect)
 *   0x14071e376 sub_14071b540
 *   0x14071e391 (indirect)
 *   0x14071e3e8 (indirect)
 *   0x14071e410 (indirect)
 *   0x14071e451 (indirect)
 *   0x14071e45e sub_14071e540
 *   0x14071e4c1 sub_1406306e0
 *   0x14071e4f7 sub_1407279b0
 * structure: 32 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422daef4 g_1422daef4 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 * class: class_141c81748 (slot 106, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 106 of 0x141c81748 vtable_141c81748 [code]
 *   slot 106 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: i64@rax class_141c81748__vf106(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c81748::vf98 at 0x1407238d6, through class_141c81748::vf106
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x218_32, f0x21c_32, f0x224_8, f0x224_32, f0x238_64, f0x258_64, f0x268_64, f0x270_32 */

struct s_140876610_0; /* likely: accessed elsewhere (types.h) */

struct s_14071e190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071e190_33 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* struct s_14071e190_34 * */
    uint8_t _pad_0x138[8];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e190_32) == 324, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071e190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071e190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e190_33) == 136, "");

struct s_14071e190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e190_34) == 1364, "");

struct s_14071e190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e190_35) == 228, "");

struct s_14071e190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071e190_36) == 636, "");

// 0x14071e190 class_141c81748__vf106 (939 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t class_141c81748__vf106(struct class_141c81748 *this, float a2, uint32_t a3)
{
    uint32_t v1, v6, v18, v19;
    uint8_t v2;
    struct s_140876610_0 *v3;
    int32_t v4, v9, v10, v12, v30, v33;
    void *v5, *v8, *v31;
    uint64_t v7, v20, v25, v28;
    struct s_14071e190_32 *v11;
    float v13, v14, v16, v21, v22, v23, v24, v26, v27, v29, v32;
    int8_t v15;
    uint128_t v17;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = this->f0x224_32;
    v2 = (uint8_t)v1 & 3;
    v3 = (struct s_140876610_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    if (v2 != 1) {
        return (uint64_t)v3;
    }
    if (this->f0x238_64 == 0) {
        return (uint64_t)v3;
    }
    if ((v1 & 0x1800) == 6144) {
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        v3 = (struct s_140876610_0 *)sub_140876610(this, &local_78, 0);
        v4 = *(uint32_u *)local_70;
        v5 = (void *)local_78;
        if (v4 < 1) {
            v6 = 1;
        } else {
            v6 = 1;
            v7 = 0;
            v8 = *(ptr_u *)&g_1424f7ea8;
            v9 = v4;
            v10 = 0;
            do {
                if (v6 == 0) break;
                v3 = *(ptr_u *)(v5 + v7);
                if (v3 == NULL) goto continue_b15;
                v11 = *(ptr_u *)v3;
                if (v11 == NULL) goto continue_b15;
                if (v8 == NULL) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v9 = *(uint32_u *)local_70;
                    v5 = (void *)local_78;
                    v8 = *(ptr_u *)&g_1424f7ea8;
                    if (v8 == NULL) {
                        v3 = (struct s_140876610_0 *)v11->f0x130_64;
                        v6 = v11->f0x140_f32 > *(float_u *)((void *)v3 + 1360) - 1.0f ? 0 : v6;
                        goto continue_b15;
                    }
                }
                v3 = (struct s_140876610_0 *)v11->f0x50_64;
                if (v3 == NULL) goto continue_b15;
                while (v3 != v8) {
                    v3 = *(ptr_u *)((void *)v3 + 128);
                    if (v3 == NULL) goto continue_b15;
                }
                v3 = (struct s_140876610_0 *)v11->f0x130_64;
                v6 = v11->f0x140_f32 > *(float_u *)((void *)v3 + 1360) - 1.0f ? 0 : v6;
            continue_b15:
                v12 = v10 + 1;
                v7 = v7 + 8;
                v10 = v12;
            } while (v10 < v9);
        }
        *(uint64_u *)local_70 = 0;
        if (v5 != NULL) {
            v3 = (struct s_140876610_0 *)sub_140324820(v5) /* likely */;
        }
        if (v6 != 0) {
            return (uint64_t)v3;
        }
    }
    v13 = this->f0x21c_f32;
    v14 = a2 * this->f0x218_f32;
    v15 = this->f0x224_32;
    if (v15 < 0) {
        v16 = v13 - v14;
        if (!(0.0f > v16)) {
            v17 = (uint128_t)as_u32(v16);
            v18 = 0;
            v19 = 0;
        } else if ((v15 & 8) == 0) {
            v17 = 0;
            v18 = 1;
            v19 = 0;
        } else {
            v20 = a3;
            this->vt->vf107(this, 0.0, v20, 0, 0) /* likely */;
            this->vt->vf107(this, *(uint32_u *)(this->f0x238_64 + 224), v20, 1, 0) /* likely */;
            v21 = *(float_u *)(this->f0x238_64 + 224);
            v17 = (uint128_t)as_u32(v16);
            do {
                v22 = as_f32((uint32_t)v17) + v21;
                v17 = insert128(v17, as_u32(v22), 0, 32);
            } while (0.0f > v22);
            v18 = 0;
            v19 = 1;
        }
    } else {
        v23 = v13 + v14;
        v24 = *(float_u *)(this->f0x238_64 + 224);
        if (!(v23 > v24)) {
            v17 = (uint128_t)as_u32(v23);
            v18 = 0;
            v19 = 0;
        } else if ((v15 & 8) == 0) {
            v17 = (uint128_t)as_u32(v24);
            v18 = 1;
            v19 = 0;
        } else {
            v25 = a3;
            this->vt->vf107(this, v24, v25, 0, 0) /* likely */;
            if ((this->f0x224_8 & 0x20) != 0) {
                sub_14071b540(this);
            }
            this->vt->vf107(this, 0.0, v25, 1, 0) /* likely */;
            v26 = *(float_u *)(this->f0x238_64 + 224);
            if (!(v23 > v26)) {
                v17 = (uint128_t)as_u32(v23);
            } else {
                v17 = (uint128_t)as_u32(v23);
                do {
                    v27 = as_f32((uint32_t)v17) - v26;
                    v17 = insert128(v17, as_u32(v27), 0, 32);
                } while (v27 > v26);
            }
            v18 = 0;
            v19 = 1;
        }
    }
    this->vt->vf107(this, v17, a3, 0, 0) /* likely */;
    if (v18 != 0) {
        sub_14071e540(this);
    }
    if (*(uint32_u *)&g_1423c1728 != 0 && ((uint8_t)this->f0x224_32 & 0x89) == 1) {
        if ((int32_t)this->f0x270_32 >= 1) {
            v28 = 0;
            v29 = *(float_u *)&g_1422daef4;
            v30 = 0;
            do {
                v31 = (void *)(this->f0x268_64 + v28);
                v32 = *(float_u *)(v31 + 12) - as_f32((uint32_t)v17);
                if (!(v32 > 0.0f) || !(v29 > v32)) {
                    if (v32 >= v29) break;
                } else {
                    sub_1406306e0(*(uint64_u *)&g_1424fb470, v31, 1.0f, 0, 0);
                    v29 = *(float_u *)&g_1422daef4;
                }
                v33 = v30 + 1;
                v28 = v28 + 16;
                v30 = v33;
            } while (v30 < (int32_t)this->f0x270_32);
        }
    }
    v3 = (struct s_140876610_0 *)this->f0x258_64;
    if (v3 != NULL) {
        if (v19 == 0) {
            *(uint32_u *)((void *)v3 + 632) = v17;
        } else {
            v3 = (struct s_140876610_0 *)sub_1407279b0(v3);
        }
    }
    return (uint64_t)v3;
}
