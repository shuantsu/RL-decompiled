/* class_141ee1478::vf98 @ 0x140f6eb50
 * name: class_141ee1478::vf98 (vtable); C name class_141ee1478__vf98
 * 444 bytes, 35 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6ec10 sub_140f4a310
 *   0x140f6ec52 sub_1403a9c70
 *   0x140f6ec65 (indirect)
 * structure: 19 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516710 g_142516710 read 8
 * class: class_141ee1478 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141ee1478 vtable_141ee1478 [code]
 * interface:
 *   signature: i32@rax class_141ee1478__vf98(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee1478; /* likely: a class, its layout is in types.h; fields used here: f0x170_8 */

struct s_140f6eb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6eb50_32) == 132, "");

struct s_140f6eb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6eb50_33) == 1228, "");

struct s_140f6eb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f6eb50_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6eb50_34) == 249, "");

struct s_140f6eb50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f6eb50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6eb50_35) == 136, "");

struct s_140f6eb50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6eb50_36) == 132, "");

struct s_140f6eb50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[392];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[720];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6eb50_37) == 1228, "");

// 0x140f6eb50 class_141ee1478__vf98 (444 bytes)
// likely: the result (heuristic)
int32_t class_141ee1478__vf98(struct class_141ee1478 *this)
{
    struct s_140f6eb50_32 *v1;
    uint32_t v2, v15;
    void *v3, *v11, *v16;
    struct s_140f6eb50_33 *v4;
    struct s_140f6eb50_34 *v5;
    int32_t v6, v7, v8, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint64_t v9, v12, v13;
    struct s_140f6eb50_35 *v10;
    struct s_140f6eb50_36 *v14;
    struct s_140f6eb50_37 *v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x170_8 & 2) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = *(uint32_u *)&g_1423c1738;
    v3 = (void *)v1->f0x78_64;
    v4 = *(ptr_u *)v3;
    v5 = NULL;
    v6 = v4->f0x1f4_32 - 1;
    v7 = v4->f0x68_32;
    v8 = 0;
    for (;;) {
        if (v5 != NULL) {
            for (;;) {
                v9 = sub_140f4a310();
                if (v9 != 0) {
                    v10 = (struct s_140f6eb50_35 *)v5->f0x50_64;
                    if (v10 == NULL) goto L_b19;
                    while ((uint64_t)v10 != v9) {
                        v10 = (struct s_140f6eb50_35 *)v10->f0x80_64;
                        if (v10 == NULL) goto L_b19;
                    }
                }
                v11 = (void *)(uint64_t)this->vt;
                v12 = *(uint64_u *)&g_142516710;
                shadow_0 = (uint64_t)v5;
                v13 = *(uint64_u *)(v11 + 536);
                ((fn_t)v13)(this, sub_1403a9c70(this, v12, 0), &shadow_0, 0) /* likely */;
            L_b19:
                v14 = *(ptr_u *)&g_1424ffc98;
                v15 = *(uint32_u *)&g_1423c1738;
                v16 = (void *)v14->f0x78_64;
                v17 = *(ptr_u *)(v16 + ((int64_t)v8 << 3));
                v5 = NULL;
                v18 = v17->f0x68_32;
                while (v5 == NULL) {
                    for (;;) {
                        if (v17->f0x4c8_32 == 0 || v15 != 0) {
                            v19 = v6 + 1;
                            if (v19 < v18) {
                                v6 = v19;
                                goto L_b29;
                            }
                            v6 = v19;
                        }
                        v20 = v8 + 1;
                        if (v20 >= (int32_t)v14->f0x80_32) {
                            return 0;
                        }
                        v17 = *(ptr_u *)(v16 + ((int64_t)v20 << 3));
                        v21 = v17->f0x68_32;
                        if (v17->f0x4c8_32 != 0 && v15 == 0) {
                            v18 = v21;
                            v8 = v20;
                            break;
                        }
                        v22 = v17->f0x1f4_32;
                        if (v22 >= v21) {
                            v18 = v21;
                            v8 = v20;
                            v6 = v22;
                            break;
                        }
                        v6 = v22;
                        v18 = v21;
                        v8 = v20;
                    L_b29:
                        v5 = *(ptr_u *)(v17->f0x60_64 + ((int64_t)v6 << 3));
                        if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) break;
                        v5 = NULL;
                    }
                }
            }
        }
        for (;;) {
            if (v4->f0x4c8_32 == 0 || v2 != 0) {
                v23 = v6 + 1;
                if (v23 < v7) {
                    v6 = v23;
                    goto L_b10;
                }
                v6 = v23;
            }
            v24 = v8 + 1;
            if (v24 >= (int32_t)v1->f0x80_32) {
                return 0;
            }
            v4 = *(ptr_u *)(v3 + ((int64_t)v24 << 3));
            v25 = v4->f0x68_32;
            if (v4->f0x4c8_32 != 0 && v2 == 0) {
                v7 = v25;
                v8 = v24;
                break;
            }
            v26 = v4->f0x1f4_32;
            if (v26 >= v25) {
                v6 = v26;
                v7 = v25;
                v8 = v24;
                break;
            }
            v6 = v26;
            v7 = v25;
            v8 = v24;
        L_b10:
            v5 = *(ptr_u *)(v4->f0x60_64 + ((int64_t)v6 << 3));
            if (v5 != NULL && (v5->f0xf8_8 & 1) == 0) break;
            v5 = NULL;
        }
    }
}
