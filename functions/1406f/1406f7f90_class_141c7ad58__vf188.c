/* class_141c7ad58::vf188 @ 0x1406f7f90
 * name: class_141c7ad58::vf188 (vtable); C name class_141c7ad58__vf188
 * 618 bytes, 49 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f8055 sub_1403ec2b0
 *   0x1406f80cf sub_140324c10
 *   0x1406f80fd sub_1402d7bd0
 *   0x1406f8120 sub_140324c10
 * tail calls:
 *   memset
 * structure: 27 ifs, 0 switches, 5 loops, 7 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ad58 (slot 188, overrides class_141c7a738::vf188) [likely]
 * vtable slots:
 *   slot 188 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf188(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x310_64, f0x318_32, f0x320_32, f0x330_64, f0x338_32, f0x33c_32, f0x35c_8 */

struct s_1406f7f90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7f90_1) == 12, "");

struct s_1406f7f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7f90_32) == 8, "");

struct s_1406f7f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7f90_33) == 728, "");

// 0x1406f7f90 class_141c7ad58__vf188 (618 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf188(struct class_141c7ad58 *this, struct s_1406f7f90_1 *a2, uint32_t a3)
{
    bool v1, v15;
    int32_t v2, v6, v14, v19, v21, v22, v23, v27, v33, v35, v36;
    uint64_t v3, v4, v11, v12, v20, v24, v26, v28, v29;
    void *v5, *v13, *v17, *v30, *v32;
    struct s_1406f7f90_32 *v7, *v8;
    uint32_t v9, v10, v16, v18;
    struct s_1406f7f90_33 *v25;
    uint8_t v31, v34;

    if (this->f0x288_64 == 0) {
        return;
    }
    v1 = a3 != 0;
    if (!v1) {
        v2 = this->f0x318_32;
        if ((uint32_t)v2 == a2->f0x8_32) {
            if (v2 >= 1) {
                v3 = a2->f0x0_64;
                v4 = this->f0x310_64 - v3;
                v5 = (void *)v3;
                do {
                    if (*(uint8_t *)(v5 + v4) != *(uint8_t *)v5) goto L_b8;
                    v5 = v5 + 1;
                } while ((int64_t)((uint64_t)v5 - v3) < v2);
            }
            v6 = this->f0x318_32;
            v7 = (void *)this + 784;
            v8 = (void *)this + 784;
            v9 = 0;
            goto L_b10;
        }
    }
L_b8:
    if (v1) {
        v8 = (void *)this + 784;
        v9 = 1;
    } else {
        v10 = this->f0x318_32;
        if (v10 != a2->f0x8_32) {
            v8 = (void *)this + 784;
            v9 = 1;
            goto L_b15;
        }
        v6 = v10;
        v7 = (void *)this + 784;
        v8 = (void *)this + 784;
        v9 = 1;
    L_b10:
        if (v6 < 1) goto L_b16;
        v11 = a2->f0x0_64;
        v12 = v7->f0x0_64 - v11;
        v13 = (void *)v11;
        while (*(uint8_t *)(v13 + v12) == *(uint8_t *)v13) {
            v13 = v13 + 1;
            if ((int64_t)((uint64_t)v13 - v11) >= v6) goto L_b16;
        }
    }
L_b15:
    this->f0x320_32 = this->f0x320_32 | 1;
    sub_1403ec2b0(v8, a2);
L_b16:
    if (v9 == 0) {
        return;
    }
    if ((this->f0x35c_8 & 1) != 0) {
        return;
    }
    v14 = this->f0x318_32;
    v15 = v14 < 1;
    if (v15) {
        v16 = 0;
    } else {
        v17 = (void *)v8->f0x0_64;
        v18 = 0;
        while (*(uint8_t *)v17 != 0) {
            v19 = v18 + 1;
            if (v19 >= v14) {
                v16 = 0;
                goto L_b24;
            }
            v17 = v17 + 1;
            v18 = v19;
        }
        v16 = 1;
    }
L_b24:
    if (this->f0x338_32 != (uint32_t)v14) {
        this->f0x338_32 = 0;
        if (this->f0x33c_32 != (uint32_t)v14) {
            this->f0x33c_32 = v14;
            v20 = this->f0x330_64;
            if (v20 != 0 || !v15) {
                this->f0x330_64 = sub_140324c10(v20, (uint32_t)v14, 8) /* likely */;
            }
        }
        v21 = this->f0x338_32 + this->f0x318_32;
        v22 = this->f0x33c_32;
        this->f0x338_32 = v21;
        if (v21 > v22) {
            v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 1);
            this->f0x33c_32 = v23;
            v24 = this->f0x330_64;
            if (v24 != 0 || v23 >= 1) {
                this->f0x330_64 = sub_140324c10(v24, (uint32_t)v23, 8) /* likely */;
            }
        }
    }
    if (v16 == 0) {
        memset(this->f0x330_64, 1, this->f0x338_32) /* likely */; return;
    }
    v25 = (struct s_1406f7f90_33 *)this->f0x288_64;
    if ((int32_t)this->f0x318_32 < 1) {
        return;
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = v25->f0x2d0_64 + v26;
        v30 = (void *)(v29 + 184);
        if (*(int32_u *)v30 < 1) {
            v31 = 1;
            goto continue_b42;
        }
        v32 = *(ptr_u *)(v29 + 176);
        v33 = 0;
        do {
            v34 = *(uint8_t *)v32;
            if (v34 != 255 && *(uint8_t *)(v34 + v8->f0x0_64) == 0) {
                v31 = 0;
                goto continue_b42;
            }
            v35 = v33 + 1;
            v32 = v32 + 1;
            v33 = v35;
        } while (v33 < *(int32_u *)v30);
        v31 = 1;
    continue_b42:
        v36 = v27 + 1;
        *(uint8_t *)(v28 + this->f0x330_64) = v31;
        v26 = v26 + 232;
        v27 = v36;
        v28 = v28 + 1;
    } while (v27 < (int32_t)this->f0x318_32);
    return;
}
