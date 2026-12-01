/* class_14200d9a8::vf15 @ 0x141411c70
 * name: class_14200d9a8::vf15 (vtable); C name class_14200d9a8__vf15
 * 609 bytes, 42 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411cd3 sub_1414126f0
 *   0x141411d33 (indirect)
 *   0x141411d6c sub_14135f680
 *   0x141411dca sub_14135f680
 *   0x141411de2 sub_14135f680
 *   0x141411e29 sub_14135f700
 *   0x141411e36 sub_14135f700
 *   0x141411e5f (indirect)
 *   0x141411e8a sub_14135f700
 *   0x141411ec0 (indirect)
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200d9a8 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x14200d9a8 vtable_14200d9a8 [code]
 * interface:
 *   signature: i8@rax class_14200d9a8__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_141399250 at 0x141399371, through class_14200d9a8::vf15 (vf15__purecall)
 * virtual caller (likely): sub_141416040 at 0x14141680e, through class_14200d9a8::vf15 (vf15__purecall)
 * virtual caller (likely): sub_141416040 at 0x1414168ed, through class_14200d9a8::vf15 (vf15__purecall)
 */
struct s_141411c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141411c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411c70_1) == 64, "");

struct class_14200d9a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32 */

struct s_141411c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411c70_32) == 64, "");

struct s_141411c70_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411c70_33) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141411c70 class_14200d9a8__vf15 (609 bytes)
// likely: the result (heuristic)
int8_t class_14200d9a8__vf15(struct class_14200d9a8 *this, struct s_141411c70_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    void *rdi; // = rdi at entry
    uint64_t v1, v3, v4, v6, v11, v16, v30;
    uint8_t v2, v23;
    void *v5, *v7, *v10, *v12, *v17, *v18, *v20, *v24, *v27, *v28, *v31;
    struct s_141411c70_33 *v8;
    uint32_t v9, v14, v15, v22;
    struct s_14135f680_0 *v13;
    struct s_14135f680_0 *v19;
    struct s_14135f680_0 *v21;
    struct s_14135f700_0 *v25;
    struct s_14135f700_0 *v26;
    struct s_14135f700_0 *v29;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(uint64_u *)(a2->f0x38_64 + 48);
    v2 = a5;
    local_68 = (uint64_t)this;
    local_60 = v1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v3 = sub_1414126f0(&local_68, a2, a3, a4, v2);
    v4 = local_38;
    v5 = (void *)local_40;
    v6 = local_50;
    if ((uint8_t)v3 != 0) {
        this->f0x28_32 = v6;
        this->f0x2c_32 = v4;
        v7 = *(ptr_u *)(a2->f0x38_64 + 56);
        if ((uint32_t)v6 != 0 || (uint32_t)v4 != 0) {
            v8 = (struct s_141411c70_33 *)VCALL(v7, 10)(v7, ((uint64_t)(uint32_t)v6 << 4) + (uint64_t)(uint32_t)v4 * 40, 0) /* likely */;
            this->f0x20_64 = (uint64_t)v8;
            if (this->f0x28_32 == 0) {
                rdi = NULL;
            } else {
                v9 = 0;
                v10 = (void *)local_58;
                do {
                    v11 = ((uint64_t)v9 << 4) + (uint64_t)v10;
                    if (v8 == NULL) goto continue_b11;
                    v8->f0x0_32 = *(uint32_u *)v11;
                    v12 = (void *)(v11 + 8);
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) {
                        sub_14135f680(v13);
                    }
                    v8->f0x8_64 = *(uint64_u *)v12;
                    v10 = (void *)local_58;
                continue_b11:
                    v8 = (void *)v8 + 16;
                    v14 = v9 + 1;
                    v9 = v14;
                } while (v9 < this->f0x28_32);
                rdi = (void *)(uint64_t)v14;
            }
            if (this->f0x2c_32 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)v15 * 40;
                    rdi = (void *)v8 + v16;
                    if (rdi == NULL) goto continue_141411df0;
                    v17 = v5 + v16;
                    *(uint32_u *)rdi = *(uint32_u *)v17;
                    *(uint32_u *)(rdi + 4) = *(uint32_u *)(v17 + 4);
                    *(uint32_u *)(rdi + 8) = *(uint32_u *)(v17 + 8);
                    *(uint32_u *)(rdi + 12) = *(uint32_u *)(v17 + 12);
                    *(uint32_u *)(rdi + 16) = *(uint32_u *)(v17 + 16);
                    v18 = v17 + 24;
                    v19 = *(ptr_u *)v18;
                    if (v19 != NULL) {
                        sub_14135f680(v19);
                    }
                    *(uint64_u *)(rdi + 24) = *(uint64_u *)v18;
                    v20 = v17 + 32;
                    v21 = *(ptr_u *)v20;
                    if (v21 != NULL) {
                        sub_14135f680(v21);
                    }
                    *(uint64_u *)(rdi + 32) = *(uint64_u *)v20;
                continue_141411df0:
                    v22 = v15 + 1;
                    v15 = v22;
                } while (v15 < this->f0x2c_32);
            }
        } else {
            this->f0x20_64 = 0;
        }
        v23 = 1;
    } else {
        v23 = 0;
    }
    v24 = v5 - 16 + v4 * 40;
    while (v4 != 0) {
        v25 = *(ptr_u *)(v24 + 8);
        if (v25 != NULL) {
            sub_14135f700(v25);
        }
        v26 = *(ptr_u *)v24;
        if (v26 != NULL) {
            sub_14135f700(v26);
        }
        v24 = v24 - 40;
        v4 = v4 - 1;
    }
    if (v5 != NULL) {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v5) /* likely */;
    }
    v28 = (void *)(local_58 - 8 + (v6 << 4));
    while (v6 != 0) {
        v29 = *(ptr_u *)v28;
        if (v29 != NULL) {
            sub_14135f700(v29);
        }
        v28 = v28 - 16;
        v6 = v6 - 1;
    }
    v30 = local_58;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_14251f348;
        VCALL(v31, 12)(v31, v30) /* likely */;
    }
    return v23;
}
