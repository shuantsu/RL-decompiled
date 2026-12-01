/* class_141c7ceb0::class_141c7ceb0 @ 0x1406d24f0
 * name: class_141c7ceb0::class_141c7ceb0 (vtable); C name class_141c7ceb0__ctor
 * 1086 bytes, 46 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d2510 class_141c7cda0::class_141c7cda0
 *   0x1406d255f sub_1406d75b0
 *   0x1406d2631 (indirect)
 *   0x1406d26a4 sub_1402d7bd0
 *   0x1406d26c5 sub_140324c10
 *   0x1406d2777 (indirect)
 *   0x1406d27c8 sub_1402d7bd0
 *   0x1406d27ec sub_140324c10
 *   0x1406d2851 sub_1402d7bd0
 *   0x1406d2879 sub_140324c10
 * structure: 22 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7ceb0 g_141c7ceb0 stored
 * constructor candidate of class_141c7ceb0 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141c7ceb0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_32 */

struct class_141c7ceb0; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x170_8, f0x178_64, f0x188_64 */

struct s_1406d24f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[632];
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d24f0_32) == 744, "");

struct s_1406d24f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[100];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d24f0_33) == 420, "");

struct s_1406d24f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d24f0_34) == 16, "");

// 0x1406d24f0 class_141c7ceb0__ctor (1086 bytes)
// likely: the result (heuristic)
struct class_141c7ceb0 *class_141c7ceb0__ctor(struct class_141c7ceb0 *this, struct class_141c7ad58 *a2)
{
    struct s_1406d24f0_32 *v1;
    uint64_t v2, v11, v13, v14, v16, v20, v23, v24, v26, v27, v33, v34, v36, v38, v39, v40, v43, v44,
        v49, v52, v57, v62, v63;
    uint32_t v3, v6, v7, v12, v15, v19, v22, v37, v42, v54;
    struct s_1406d24f0_33 *v4;
    int32_t v5, v10, v21, v25, v29, v30, v32, v35, v48, v55, v56, v59, v61, v64, v65;
    void *v8, *v17, *v18, *v28, *v31, *v41, *v45, *v46, *v47, *v50, *v51, *v53, *v58, *v60;
    int64_t v9;
    uint8_t local_70[8];
    uint8_t local_60[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(ptr_u *)shadow_1 = a2;
    class_141c7cda0__ctor((struct class_141c7cda0 *)this, a2);
    this->vt = (void *)&g_141c7ceb0;
    v1 = (struct s_1406d24f0_32 *)this->f0x188_64;
    v2 = v1->f0x2e4_32;
    v3 = v1->f0x2e0_32;
    v4 = *(ptr_u *)v1->f0x60_64;
    sub_1406d75b0((void *)this + 376, v4->f0x1a0_32);
    v5 = a2->f0x318_32;
    if (v5 < 1) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)a2->f0x310_64;
        v9 = 0;
        while (*(uint8_t *)(v8 + v9) != 0) {
            v9 = v9 + 1;
            if (v9 >= v5) {
                v6 = 0;
                v7 = 0;
                goto L_b6;
            }
        }
        v6 = 1;
        v7 = 1;
    }
L_b6:
    v10 = v4->f0x1a0_32;
    if ((this->f0x170_8 & 1) != 0) {
        if (v10 < 1) {
            return this;
        }
        *(uint64_u *)local_60 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        do {
            v15 = v4->f0x130_32;
            *(uint32_u *)local_70 = v15;
            *(uint32_u *)&local_70[4] = 0;
            v16 = v4->f0x198_64 + v11;
            v17 = (void *)(v16 + 64);
            if (*(int32_u *)v17 >= 1) {
                v18 = *(ptr_u *)shadow_1;
                v19 = 0;
                v20 = 0;
                v21 = v15;
                v22 = 0;
                do {
                    if ((uint32_t)VCALL(v18, 187)(v18, v12, v19, v2, v3, v6) /* likely */ != 0) {
                        v23 = *(uint64_u *)(v20 + *(uint64_u *)(v16 + 56));
                        v24 = v23 >> 32;
                        v21 = v21 <= (int32_t)v13 ? (uint32_t)v21 : (uint32_t)v13;
                        v22 = v22 + (uint32_t)(v23 >> 32);
                        v13 = (uint32_t)((uint32_t)(v24 + v13) + (v24 << 1));
                    }
                    v25 = v19 + 1;
                    v6 = v7;
                    v19 = v25;
                    v20 = v20 + 8;
                } while ((int32_t)v19 < *(int32_u *)v17);
                *(uint32_u *)local_70 = v21;
                *(uint32_u *)&local_70[4] = v22;
                v11 = v14;
            }
            v26 = *(uint64_u *)local_60;
            v27 = this->f0x178_64 + v26;
            v28 = (void *)(v27 + 8);
            v29 = *(uint32_u *)v28;
            v30 = v29 + 1;
            *(uint32_u *)v28 = v30;
            v31 = (void *)(v27 + 12);
            v32 = *(uint32_u *)v31;
            if (v30 <= v32) goto continue_b19;
            v33 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v32, 8);
            *(uint32_u *)v31 = v33;
            v34 = *(uint64_u *)v27;
            if (v34 != 0 || (int32_t)v33 >= 1) {
                *(uint64_u *)v27 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
            }
        continue_b19:
            *(uint64_u *)(*(uint64_u *)v27 + ((int64_t)v29 << 3)) = *(uint64_u *)local_70;
            v35 = v12 + 1;
            v11 = v11 + 80;
            *(uint64_u *)local_60 = v26 + 16;
            v6 = v7;
            v12 = v35;
            v14 = v11;
        } while ((int32_t)v12 < (int32_t)v4->f0x1a0_32);
        return this;
    }
    *(uint32_u *)shadow_1 = 0;
    if (v10 < 1) {
        return this;
    }
    *(uint64_u *)local_70 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    do {
        v40 = v4->f0x198_64 + v36;
        v41 = (void *)(v40 + 64);
        if (*(int32_u *)v41 < 1) goto continue_b42;
        v42 = 0;
        v43 = 0;
        do {
            if ((uint32_t)a2->vt->vf187(a2, v37, v42, v2, v3, v6) /* likely */ == 0) goto continue_b40;
            v44 = *(uint64_u *)(v43 + *(uint64_u *)(v40 + 56));
            v45 = (void *)this->f0x178_64;
            v46 = v45 + v38;
            v47 = v46 + 8;
            v48 = *(uint32_u *)v47;
            if (v48 != 0) {
                v49 = (int64_t)v48 << 3;
                v38 = *(uint64_u *)local_70;
                v50 = v45 + v38;
                v51 = *(ptr_u *)v50;
                v52 = v49 + (uint64_t)v51;
                v53 = (void *)(v52 - 4);
                v54 = *(uint32_u *)v53;
                if (v54 * 3 + *(uint32_u *)(v52 - 8) != (uint32_t)v44) {
                    v55 = v48 + 1;
                    *(uint32_u *)(v50 + 8) = v55;
                    v56 = *(uint32_u *)(v50 + 12);
                    if (v55 > v56) {
                        v57 = sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 8);
                        v58 = v45 + *(uint64_u *)local_70;
                        *(uint32_u *)(v58 + 12) = v57;
                        v51 = *(ptr_u *)v58;
                        if (v51 != NULL || (int32_t)v57 >= 1) {
                            v51 = (void *)sub_140324c10(v51, (uint32_t)(v57 << 3), 8) /* likely */;
                            *(ptr_u *)v58 = v51;
                        }
                    }
                    *(uint64_u *)(v51 + v49) = v44;
                    v38 = *(uint64_u *)local_70;
                } else {
                    *(uint32_u *)v53 = (v44 >> 32) + v54;
                }
            } else {
                *(uint32_u *)local_60 = v44;
                *(uint32_u *)&local_60[4] = (uint32_t)(v44 >> 32);
                v59 = v48 + 1;
                *(uint32_u *)v47 = v59;
                v60 = v46 + 12;
                v61 = *(uint32_u *)v60;
                if (v59 > v61) {
                    v62 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v61, 8);
                    *(uint32_u *)v60 = v62;
                    v63 = *(uint64_u *)v46;
                    if (v63 != 0 || (int32_t)v62 >= 1) {
                        *(uint64_u *)v46 = sub_140324c10(v63, (uint32_t)(v62 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(*(uint64_u *)v46 + ((int64_t)v48 << 3)) = *(uint64_u *)local_60;
            }
            v37 = *(uint32_u *)shadow_1;
        continue_b40:
            v64 = v42 + 1;
            v6 = v7;
            v42 = v64;
            v43 = v43 + 8;
        } while ((int32_t)v42 < *(int32_u *)v41);
    continue_b42:
        *(uint32_u *)(v38 + *(uint64_u *)(*(uint64_u *)this->f0x110_64 + 8)) = *(uint32_u *)(this->f0x178_64 + v38 + 8);
        v65 = v37 + 1;
        *(uint32_u *)shadow_1 = v65;
        v36 = v39 + 80;
        v38 = v38 + 16;
        *(uint64_u *)local_70 = v38;
        v6 = v7;
        v37 = v65;
        v39 = v36;
    } while ((int32_t)v37 < (int32_t)v4->f0x1a0_32);
    return this;
}
