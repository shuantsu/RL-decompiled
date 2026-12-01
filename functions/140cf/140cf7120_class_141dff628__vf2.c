/* class_141dff628::vf2 @ 0x140cf7120
 * name: class_141dff628::vf2 (vtable); C name class_141dff628__vf2
 * 671 bytes, 34 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf71bb sub_141363bf0
 *   0x140cf7218 (indirect)
 *   0x140cf7257 (indirect)
 *   0x140cf7286 (indirect)
 *   0x140cf72c0 (indirect)
 *   0x140cf72ff (indirect)
 *   0x140cf7338 (indirect)
 *   0x140cf7351 (indirect)
 * tail calls:
 *   class_141dfd5f8::vf2
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dff628 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141dff628 vtable_141dff628 [code]
 * interface:
 *   signature: void class_141dff628__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dff628::vf1 at 0x140cf16f8, through class_141dff628::vf2
 */
struct class_141dff628; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_140cf7120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[61];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[34];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_32) == 104, "");

struct s_140cf7120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_33) == 120, "");

struct s_140cf7120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140cf7120_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_34) == 288, "");

struct s_140cf7120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_35) == 384, "");

struct s_140cf7120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_36) == 120, "");

struct s_140cf7120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140cf7120_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_37) == 288, "");

struct s_140cf7120_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7120_38) == 384, "");

// 0x140cf7120 class_141dff628__vf2 (671 bytes)
// likely: that there is no result (heuristic)
void class_141dff628__vf2(struct class_141dff628 *this, uint8_t a2)
{
    struct s_140cf7120_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v12, v13;
    uint32_t v4, v6, v8, v9, v17, v25;
    int32_t v7, v24;
    struct s_140cf7120_36 *v10;
    struct s_140cf7120_37 *v11;
    void *v14, *v15, *v16, *v20, *v21, *v22, *v23;
    struct s_140cf7120_33 *v18;
    struct s_140cf7120_34 *v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_140cf7120_32 *)this->f0x8_64;
    local_78 = (uint64_t)v1;
    v2 = v1->f0x3d_8;
    shadow_0 = 0;
    if (v2 == 0) {
        class_141dfd5f8__vf2((struct class_141dfd5f8 *)this); return;
    }
    shadow_3 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v1->f0x60_64 + v3;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        if ((int32_t)this->f0x14_32 < 1) goto continue_b32;
        v6 = v4;
        v7 = 0;
        do {
            sub_141363bf0((void *)this + 24, v6, &local_70);
            if (local_58 == 0) goto continue_b30;
            v8 = *(uint32_u *)&g_1422c2a40;
            if (v8 - 3 < 2 || v8 - 8 < 5) {
                v9 = this->f0x10_32 + v7;
                v10 = *(ptr_u *)(v5 + 48);
                if (v10 == NULL) {
                    v11 = *(ptr_u *)(v5 + 24);
                    if (v11 == NULL) {
                        v11 = *(ptr_u *)(v5 + 32);
                        if (v11 == NULL) {
                            shadow_2 = 0;
                            v12 = 0;
                            v13 = 0;
                            goto L_b26;
                        }
                    }
                    v12 = *(uint64_u *)(v11->f0x118_64 + 376);
                    shadow_2 = v12;
                    if (v12 == 0) {
                        v13 = v12;
                    } else {
                        v14 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v14, 199)(v14, v12) /* likely */;
                        v13 = v12;
                    }
                } else {
                    v12 = v10->f0x70_64;
                    shadow_2 = v12;
                    if (v12 != 0) {
                        v15 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v15, 199)(v15, v12) /* likely */;
                    }
                    v13 = v12;
                }
            L_b26:
                v16 = *(ptr_u *)&g_1424f43b0;
                VCALL(v16, 44)(v16, v12, v9, (uint32_t)shadow_1 ^ 1) /* likely */;
            } else {
                v17 = this->f0x10_32 + v7;
                v18 = *(ptr_u *)(v5 + 48);
                if (v18 == NULL) {
                    v19 = *(ptr_u *)(v5 + 24);
                    if (v19 == NULL) {
                        v19 = *(ptr_u *)(v5 + 32);
                        if (v19 == NULL) {
                            shadow_2 = 0;
                            v12 = 0;
                            v13 = 0;
                            goto L_b16;
                        }
                    }
                    v12 = *(uint64_u *)(v19->f0x118_64 + 376);
                    shadow_2 = v12;
                    if (v12 == 0) {
                        v13 = v12;
                    } else {
                        v20 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v20, 199)(v20, v12) /* likely */;
                        v13 = v12;
                    }
                } else {
                    v12 = v18->f0x70_64;
                    shadow_2 = v12;
                    if (v12 != 0) {
                        v21 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v21, 199)(v21, v12) /* likely */;
                    }
                    v13 = v12;
                }
            L_b16:
                v22 = *(ptr_u *)&g_1424f43b0;
                VCALL(v22, 44)(v22, v12, v17, 0) /* likely */;
            }
            if (v12 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                VCALL(v23, 225)(v23, v13) /* likely */;
            }
            local_58 = 0;
        continue_b30:
            v24 = v7 + 1;
            v6 = v6 + v2;
            v7 = v24;
        } while (v7 < (int32_t)this->f0x14_32);
        v4 = shadow_0;
        v3 = shadow_3;
    continue_b32:
        v25 = v4 + 1;
        shadow_0 = v25;
        v3 = v3 + 56;
        shadow_3 = v3;
        v1 = (struct s_140cf7120_32 *)local_78;
        v4 = v25;
    } while (v4 < v2);
    class_141dfd5f8__vf2((struct class_141dfd5f8 *)this); return;
}
