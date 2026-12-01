/* class_141cdaf18::vf83 @ 0x1408cd630
 * name: class_141cdaf18::vf83 (vtable); C name class_141cdaf18__vf83
 * 847 bytes, 47 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cd68b sub_1403a9c70
 *   0x1408cd69e (indirect)
 *   0x1408cd6e4 sub_1403a9c70
 *   0x1408cd6f7 (indirect)
 *   0x1408cd776 sub_140324c10
 *   0x1408cd79b sub_1405ef820
 *   0x1408cd829 sub_1402d7bd0
 *   0x1408cd851 sub_140324c10
 *   0x1408cd88e sub_140324820
 * structure: 25 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fc8a8 g_1424fc8a8 read 8
 * class: class_141cdaf18 (slot 83, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 83 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 83 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 83 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 83 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 83 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 83 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 *   slot 83 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 83 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 83 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 83 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 83 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: void class_141cdaf18__vf83(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cd630_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408cd630_32 * */
    uint8_t _pad_0x98[512];
    uint64_t f0x298_64; /* struct s_1405ef820_0 * */
    uint8_t _pad_0x2a0[552];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd630_2) == 1228, "");

struct class_141cdaf18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x98_32, f0xa8_8, f0xa8_32, f0xac_32, f0xb0_32, f0xb8_64, f0xc0_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32 */

struct s_1408cd630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd630_32) == 8, "");

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

struct s_1408cd630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd630_33) == 200, "");

struct s_1408cd630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[23];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd630_34) == 172, "");

// 0x1408cd630 class_141cdaf18__vf83 (847 bytes)
// likely: that there is no result (heuristic)
void class_141cdaf18__vf83(struct class_141cdaf18 *this, float a2, struct s_1408cd630_2 *a3)
{
    uint64_t v1, v3, v6, v9, v13, v21, v22, v27;
    struct s_1408cd630_32 *v2;
    uint32_t v4, v16, v30;
    int32_t v5, v7, v10, v11, v14, v17, v18, v19, v20, v23, v24;
    void *v8, *v15, *v26;
    struct s_1408cd630_33 *v12;
    float v25, v29, v31, v32, v33;
    struct s_1408cd630_34 *v28;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;

    this->f0x88_64 = (uint64_t)a3;
    if ((int8_t)this->f0xa8_8 <= -1) {
        *(float_u *)local_58 = a2;
        *(ptr_u *)local_50 = a3;
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc8a8, 0), local_58, 0) /* likely */;
    }
    if ((this->f0xa8_32 & 0x100) != 0) {
        if (a3 != NULL) {
            v2 = (struct s_1408cd630_32 *)a3->f0x90_64;
            if (v2 != NULL) {
                *(float_u *)local_58 = a2;
                *(ptr_u *)local_50 = a3;
                local_48 = (uint64_t)this;
                v3 = *(uint64_u *)(v2->f0x0_64 + 536);
                ((fn_t)v3)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc8a8, 0), local_58, 0) /* likely */;
            }
        }
    }
    v4 = this->f0xa8_32;
    if (((uint8_t)v4 & 2) != 0 && a3 != NULL) {
        if (a3->f0x298_64 != 0) {
            if (((uint8_t)v4 & 4) == 0 || (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0)) {
                this->f0xa8_32 = v4 | 4;
                v5 = this->f0xd4_32;
                this->f0xd0_32 = 0;
                if (v5 <= -1) {
                    this->f0xd4_32 = 0;
                    v6 = this->f0xc8_64;
                    if (v6 != 0) {
                        this->f0xc8_64 = sub_140324c10(v6, 0, 8) /* likely */;
                    }
                }
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)local_50 = 0;
                sub_1405ef820(a3->f0x298_64, local_58, 0);
                v7 = *(uint32_u *)local_50;
                v8 = *(ptr_u *)local_58;
                if (v7 >= 1) {
                    v9 = 0;
                    v10 = 0;
                    v11 = v7;
                    do {
                        v12 = *(ptr_u *)(v8 + v9);
                        if (v12 == NULL) goto continue_b29;
                        v13 = v12->f0xc0_64;
                        if (v13 == 0) goto continue_b29;
                        v14 = this->f0xc0_32;
                        if (v14 < 1) goto continue_b29;
                        v15 = (void *)this->f0xb8_64;
                        v16 = 0;
                        while (v13 != *(uint64_u *)v15) {
                            v17 = v16 + 1;
                            if (v17 >= v14) goto continue_b29;
                            v15 = v15 + 8;
                            v16 = v17;
                        }
                        v18 = this->f0xd0_32;
                        v19 = v18 + 1;
                        this->f0xd0_32 = v19;
                        v20 = this->f0xd4_32;
                        if (v19 > v20) {
                            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
                            this->f0xd4_32 = v21;
                            v22 = this->f0xc8_64;
                            if (v22 != 0 || (int32_t)v21 >= 1) {
                                this->f0xc8_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(this->f0xc8_64 + ((int64_t)v18 << 3)) = v12;
                        v11 = *(uint32_u *)local_50;
                        v8 = *(ptr_u *)local_58;
                    continue_b29:
                        v23 = v10 + 1;
                        v9 = v9 + 8;
                        v10 = v23;
                    } while (v10 < v11);
                }
                *(uint64_u *)local_50 = 0;
                if (v8 != NULL) {
                    sub_140324820(v8) /* likely */;
                }
            }
            v24 = this->f0xd0_32;
            if (v24 < 1) {
                v25 = 0.0f;
            } else {
                v26 = (void *)this->f0xc8_64;
                v25 = 0.0f;
                v27 = (uint32_t)v24;
                do {
                    v28 = *(ptr_u *)v26;
                    if (v28 != NULL && (v28->f0x90_8 & 1) != 0) {
                        v25 = v25 + v28->f0xa8_f32;
                    }
                    v26 = v26 + 8;
                    v27 = v27 - 1;
                } while (v27 != 0);
            }
            v29 = f32_min_x86(v25, 1.0f);
            this->f0x98_f32 = v29;
            this->f0xac_f32 = v29;
        }
    }
    v30 = a3->f0x4c8_32;
    if (this->f0xdc_32 != v30) {
        this->f0xdc_32 = v30;
        this->f0xd8_32 = 0;
    }
    v31 = this->f0xb0_f32;
    if (!(v31 > 0.0f)) {
        return;
    }
    v32 = this->f0xac_f32;
    if (!(v31 > a2)) {
        this->f0xb0_32 = 0;
    } else {
        v33 = this->f0x98_f32;
        this->f0xb0_f32 = v31 - a2;
        v32 = (v32 - v33) / v31 * a2 + v33;
    }
    this->f0x98_f32 = v32;
    return;
}
