/* class_141bd6178::vf101 @ 0x140507000
 * name: class_141bd6178::vf101 (vtable); C name class_141bd6178__vf101
 * 727 bytes, 40 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140507095 atexit
 *   0x1405070f1 atexit
 *   0x14050710a (indirect)
 *   0x140507166 atexit
 *   0x1405071b3 atexit
 *   0x140507207 (indirect)
 *   0x140507278 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f5ed8 g_1424f5ed8 write|addr 8
 *   0x1424f5ee0 g_1424f5ee0 write 8
 *   0x1424f5ee8 g_1424f5ee8 read|write 4
 *   0x1424f5ef0 g_1424f5ef0 write|addr 8
 *   0x1424f5ef8 g_1424f5ef8 write 8
 *   0x1424f5f00 g_1424f5f00 read|write 4
 * class: class_141bd6178 (slot 101, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 101 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 101 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 101 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 101 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf101(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x2a8_8 */

struct s_140507000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507000_32) == 152, "");

struct s_140507000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507000_33) == 12, "");

struct s_140507000_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507000_34) == 12, "");

struct s_140507000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507000_35) == 48, "");

struct s_140507000_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140507000_36) == 48, "");

// 0x140507000 class_141bd6178__vf101 (727 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf101(struct class_141bd6178 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v9, v12, v13, v16, v18, v21, v23;
    struct s_140507000_32 *v4;
    void *v5, *v7, *v10, *v11;
    struct s_140507000_33 *v6;
    struct s_140507000_34 *v8;
    int32_t v14, v17, v19, v22;
    struct s_140507000_35 *v15;
    struct s_140507000_36 *v20;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    local_48 = 2;
    local_50 = 2032;
    v1 = 2032;
    do {
        if ((this->f0x2a8_8 & 1) == 0) {
            v2 = this->vt->vf95(this) /* likely */;
            if (v2 != 0) {
                v3 = v1 + v2;
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    v5 = (void *)v4->f0x90_64;
                    if (v5 == NULL) {
                        if (((uint8_t)*(uint32_u *)&g_1424f5ee8 & 1) == 0) {
                            *(uint32_u *)&g_1424f5ee8 = *(uint32_u *)&g_1424f5ee8 | 1;
                            *(uint64_u *)&g_1424f5ed8 = 0;
                            *(uint64_u *)&g_1424f5ee0 = 0;
                            atexit(sub_141a07b50);
                            v4 = *(ptr_u *)v3;
                        }
                        v6 = (struct s_140507000_33 *)&g_1424f5ed8;
                    } else {
                        v6 = v5 + 296;
                    }
                    v7 = (void *)v4->f0x90_64;
                    if (v7 != NULL) {
                        v8 = v7 + 312;
                        goto L_b23;
                    }
                    if (((uint8_t)*(uint32_u *)&g_1424f5f00 & 1) != 0) {
                        v8 = (struct s_140507000_34 *)&g_1424f5ef0;
                        goto L_b23;
                    }
                    *(uint32_u *)&g_1424f5f00 = *(uint32_u *)&g_1424f5f00 | 1;
                    *(uint64_u *)&g_1424f5ef0 = 0;
                    *(uint64_u *)&g_1424f5ef8 = 0;
                    atexit(sub_141a07be0);
                    v4 = *(ptr_u *)v3;
                    v8 = (struct s_140507000_34 *)&g_1424f5ef0;
                    goto L_b23;
                }
            }
            goto continue_b38;
        }
        v9 = v1 + (uint64_t)this - 1328;
        v4 = *(ptr_u *)v9;
        v10 = (void *)v4->f0x90_64;
        if (v10 == NULL) {
            if (((uint8_t)*(uint32_u *)&g_1424f5ee8 & 1) == 0) {
                *(uint32_u *)&g_1424f5ee8 = *(uint32_u *)&g_1424f5ee8 | 1;
                *(uint64_u *)&g_1424f5ed8 = 0;
                *(uint64_u *)&g_1424f5ee0 = 0;
                atexit(sub_141a07b50);
                v4 = *(ptr_u *)v9;
            }
            v6 = (struct s_140507000_33 *)&g_1424f5ed8;
        } else {
            v6 = v10 + 296;
        }
        v11 = (void *)v4->f0x90_64;
        if (v11 == NULL) {
            if (((uint8_t)*(uint32_u *)&g_1424f5f00 & 1) != 0) {
                v8 = (struct s_140507000_34 *)&g_1424f5ef0;
            } else {
                *(uint32_u *)&g_1424f5f00 = *(uint32_u *)&g_1424f5f00 | 1;
                *(uint64_u *)&g_1424f5ef0 = 0;
                *(uint64_u *)&g_1424f5ef8 = 0;
                atexit(sub_141a07be0);
                v4 = *(ptr_u *)v9;
                v8 = (struct s_140507000_34 *)&g_1424f5ef0;
            }
        } else {
            v8 = v11 + 312;
        }
    L_b23:
        local_58 = (uint64_t)v8;
        if ((int32_t)v6->f0x8_32 >= 1) {
            v12 = shadow_1;
            v13 = 0;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + v6->f0x0_64);
                shadow_3 = 0;
                VCALL(v15, 8)(v15, this, v4, &shadow_3, 0) /* likely */;
                v16 = shadow_3;
                if (v16 != 0 && v16 == v12) {
                    v15->f0x28_64 = a3;
                }
                v17 = v14 + 1;
                v13 = v13 + 8;
                v14 = v17;
            } while (v14 < (int32_t)v6->f0x8_32);
            v8 = (struct s_140507000_34 *)local_58;
            a2 = shadow_1;
            v1 = local_50;
        }
        if ((int32_t)v8->f0x8_32 < 1) goto continue_b38;
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + v8->f0x0_64);
            shadow_3 = 0;
            VCALL(v20, 8)(v20, this, v4, &shadow_3, 0) /* likely */;
            v21 = shadow_3;
            if (v21 != 0 && v21 == a2) {
                v20->f0x28_64 = a3;
            }
            v22 = v19 + 1;
            v18 = v18 + 8;
            v19 = v22;
        } while (v19 < (int32_t)v8->f0x8_32);
        v1 = local_50;
    continue_b38:
        v1 = v1 + 8;
        v23 = local_48;
        local_48 = v23 - 1;
        local_50 = v1;
    } while (v23 != 1);
    return;
}
