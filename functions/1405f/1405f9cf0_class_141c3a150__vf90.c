/* class_141c3a150::vf90 @ 0x1405f9cf0
 * name: class_141c3a150::vf90 (vtable); C name class_141c3a150__vf90
 * 845 bytes, 40 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f9d60 sub_140324c10
 *   0x1405f9dae sub_140324c10
 *   0x1405f9df8 sub_140324c10
 *   0x1405f9e22 sub_1402d7bd0
 *   0x1405f9e4a sub_140324c10
 *   0x1405f9f53 sub_1403ab2f0
 *   0x1405f9f88 sub_1403ab3f0
 *   0x1405f9fb1 sub_1403963c0
 *   0x1405f9fc6 sub_140324820
 *   0x1405f9fdf sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2ea60 u"AnimTree was unable to instance a node:  %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * class: class_141c3a150 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: void class_141c3a150__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f9cf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9cf0_2) == 76, "");

struct s_1405f9cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[316];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9cf0_1) == 668, "");

struct class_141c3a150; /* likely: a class, its layout is in types.h; fields used here: f0x150_8, f0x150_32, f0x158_64, f0x160_32, f0x290_64, f0x298_32, f0x29c_32 */

struct s_1405f9cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9cf0_32) == 12, "");

struct s_1405f9cf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f9cf0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405f9cf0 class_141c3a150__vf90 (845 bytes)
// likely: that there is no result (heuristic)
void class_141c3a150__vf90(struct class_141c3a150 *this, struct s_1405f9cf0_1 *a2, struct s_1405f9cf0_2 *a3)
{
    int32_t v1, v7, v9, v10, v17, v29;
    uint64_t v2, v3, v4, v6, v8, v11, v12, v15, v16, v18, v26, v33, v35, v36, v37, v38;
    void *v5, *v28, *v30;
    uint32_t v13, v19, v20, v21, v22, v23, v24, v25, v27, v31;
    int64_t v14;
    struct s_1405f9cf0_32 *v32;
    struct s_1405f9cf0_33 *v34;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = this->f0x160_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x158_64 + v2;
            *(uint64_u *)(v4 + 16) = 0;
            *(uint64_u *)(v4 + 24) = 0;
            *(uint32_u *)(v4 + 8) = 0;
            v5 = (void *)(v4 + 12);
            if (*(uint32_u *)v5 == 0) goto continue_b5;
            *(uint32_u *)v5 = 0;
            v6 = *(uint64_u *)v4;
            if (v6 != 0) {
                *(uint64_u *)v4 = sub_140324c10(v6, 0, 8) /* likely */;
            }
        continue_b5:
            v2 = v2 + 48;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if ((this->f0x150_8 & 0x10) == 0) {
        v7 = a2->f0x298_32;
        this->f0x298_32 = 0;
        if (this->f0x29c_32 != (uint32_t)v7) {
            this->f0x29c_32 = v7;
            v8 = this->f0x290_64;
            if (v8 != 0 || v7 >= 1) {
                this->f0x290_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        v9 = this->f0x298_32 + v7;
        this->f0x298_32 = v9;
        v10 = this->f0x29c_32;
        if (v9 > v10) {
            v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
            this->f0x29c_32 = v11;
            v12 = this->f0x290_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                this->f0x290_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
            }
        }
        if (v7 < 1) {
            v13 = this->f0x150_32;
            this->f0x150_32 = ((v13 ^ a2->f0x150_32) & 8) ^ v13;
            return;
        }
        v14 = 0;
        do {
            v15 = v14 << 3;
            v16 = *(uint64_u *)(a2->f0x290_64 + v15);
            v17 = a3->f0x48_32;
            if (v17 == 0) {
                v18 = 0;
            } else {
                v19 = ((uint32_t)v16 << 8) ^ (0x9e3779b9 - (uint32_t)v16);
                v20 = -(uint32_t)(v19 + v16) ^ (v19 >> 13);
                v21 = ((uint32_t)v16 - v20 - v19) ^ (v20 >> 12);
                v22 = (v19 - v21 - v20) ^ (v21 << 16);
                v23 = (v20 - v22 - v21) ^ (v22 >> 5);
                v24 = (v21 - v23 - v22) ^ (v23 >> 3);
                v25 = (v24 << 10) ^ (v22 - v24 - v23);
                v26 = a3->f0x40_64;
                v27 = *(uint32_u *)(((v26 == 0 ? (uint64_t)a3 + 56 : 0) | v26) + ((((int32_t)(v23 - v25 - v24) ^ ((uint64_t)v25 >> 15)) & ((int64_t)v17 - 1)) << 2));
                if (v27 == -1) {
                    v18 = 0;
                } else {
                    v28 = (void *)a3->f0x0_64;
                    v29 = v27;
                    for (;;) {
                        v30 = v28 + (int64_t)v29 * 24;
                        if (*(uint64_u *)v30 == v16) break;
                        v31 = *(uint32_u *)(v30 + 16);
                        if (v31 == -1) {
                            v18 = 0;
                            goto L_b26;
                        }
                        v29 = v31;
                    }
                    v18 = v30 == NULL ? 0 : (uint64_t)v30 + 8;
                    if (v18 != 0) goto continue_b38;
                }
            }
        L_b26:
            v32 = (struct s_1405f9cf0_32 *)sub_1403ab2f0(this, &local_38);
            if (v32->f0x8_32 == 0) {
                v33 = (uint64_t)&g_141a682c0;
            } else {
                v33 = v32->f0x0_64;
            }
            v34 = (struct s_1405f9cf0_33 *)sub_1403ab3f0(this, &local_48, 0);
            if (v34->f0x8_32 == 0) {
                v35 = (uint64_t)&g_141a682c0;
            } else {
                v35 = v34->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AnimTree was unable to instance a node:  %s (%s)", v35, v33) /* likely */;
            local_40 = 0;
            v36 = local_48;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
                local_48 = 0;
            }
            local_30 = 0;
            v37 = local_38;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_38 = 0;
            }
        continue_b38:
            *(uint64_u *)(this->f0x290_64 + v15) = *(uint64_u *)v18;
            v14 = v14 + 1;
        } while (v14 < v7);
    } else {
        this->f0x298_32 = 0;
        if (this->f0x29c_32 != 0) {
            this->f0x29c_32 = 0;
            v38 = this->f0x290_64;
            if (v38 != 0) {
                this->f0x290_64 = sub_140324c10(v38, 0, 8) /* likely */;
            }
        }
    }
    v13 = this->f0x150_32;
    this->f0x150_32 = ((v13 ^ a2->f0x150_32) & 8) ^ v13;
    return;
}
