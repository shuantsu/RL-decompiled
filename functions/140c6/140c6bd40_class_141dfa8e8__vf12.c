/* class_141dfa8e8::vf12 @ 0x140c6bd40
 * name: class_141dfa8e8::vf12 (vtable); C name class_141dfa8e8__vf12
 * 799 bytes, 38 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6bd5d (indirect)
 *   0x140c6bd6a (indirect)
 *   0x140c6bdef sub_140cd9470
 *   0x140c6be62 sub_140cd9470
 *   0x140c6beb4 (indirect)
 *   0x140c6beea (indirect)
 *   0x140c6bf5f sub_14136a040
 *   0x140c6bff5 sub_14135fa40
 *   0x140c6c029 sub_14135fa40
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa8e8 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 * interface:
 *   signature: i32@rax class_141dfa8e8__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i8 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 41 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfa8e8::vf9 at 0x140cd4b1e, through class_141dfa8e8::vf12 (vf12__purecall)
 */
struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64, f0x188_64, f0x190_64, f0x1d8_64 */

struct s_140c6bd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bd40_32) == 64, "");

struct s_140c6bd40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bd40_33) == 40, "");

struct s_140c6bd40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bd40_34) == 40, "");

struct s_14136a040_3; /* likely: accessed elsewhere (types.h) */

struct s_140c6bd40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140c6bd40_32 * */
    uint64_t f0x60_64; /* struct s_140c6bd40_32 * */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6bd40_35) == 136, "");

// 0x140c6bd40 class_141dfa8e8__vf12 (799 bytes)
// likely: the result (heuristic)
int32_t class_141dfa8e8__vf12(struct class_141dfa8e8 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint64_t v1, v3, v5, v6, v7, v9, v12, v14, v15, v17, v19, v20, v22;
    uint8_t v2;
    struct s_140c6bd40_32 *v4, *v8;
    uint32_t v10, v11;
    struct s_140c6bd40_35 *v13;
    void *v16, *v18, *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if ((uint8_t)this->vt->vf6_Reserve(this) /* likely */ == 0) {
        if ((uint8_t)this->vt->vf5_Reserve(this) /* likely */ == 0) {
            return 4;
        }
    }
    v1 = a7;
    v2 = a10;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    shadow_0 = 0;
    v3 = sub_140cd9470(this, &local_58, &local_48, (void *)this + 312, v1, v2) /* likely */;
    v4 = (struct s_140c6bd40_32 *)local_48;
    if ((uint8_t)v3 != 0) {
        v5 = a9;
        v6 = v5 << 1;
        if ((uint8_t)sub_140cd9470(this, &local_50, &shadow_0, (void *)this + 384, v6, v2) /* likely */ != 0) {
            if (v4->f0x28_64 != 0) {
                v7 = v4->f0x28_64;
            } else if ((uint8_t)VCALL(v4, 2)(v4) /* likely */ != 0) {
                v4->f0x38_64 = this->f0x1d8_64;
                this->f0x1d8_64 = (uint64_t)v4;
                v7 = v4->f0x28_64;
            } else {
                v7 = 0;
            }
            v8 = (struct s_140c6bd40_32 *)shadow_0;
            if (v8->f0x28_64 != 0) {
                v9 = v8->f0x28_64;
            } else if ((uint8_t)VCALL(v8, 2)(v8) /* likely */ != 0) {
                v8->f0x38_64 = this->f0x1d8_64;
                this->f0x1d8_64 = (uint64_t)v8;
                v9 = v8->f0x28_64;
            } else {
                v9 = 0;
            }
            if (v7 == 0) {
                v10 = 0;
                v5 = a9;
            } else if (v9 == 0) {
                v10 = 0;
                v5 = a9;
            } else {
                v11 = a9;
                v12 = (uint64_t)v11 << 1;
                v13 = (struct s_140c6bd40_35 *)sub_14136a040(a5, (void *)this + 160, 136, a6, v12 + v1, a8, v11);
                if (v13 != NULL) {
                    v14 = local_58;
                    v15 = local_50;
                    v13->f0x58_64 = (uint64_t)v4;
                    v13->f0x60_64 = (uint64_t)v8;
                    v13->f0x70_64 = v1;
                    v13->f0x80_64 = v12;
                    v13->f0x68_64 = (uint32_t)v14;
                    v13->f0x78_64 = (uint32_t)v15;
                    v16 = (void *)shadow_2;
                    *(ptr_u *)a2 = v13;
                    *(uint64_u *)v16 = v7 + v14;
                    *(uint64_u *)shadow_3 = v9 + v15;
                    return 3;
                }
                *(ptr_u *)a2 = v13;
                v10 = 4;
                v5 = a9;
            }
        } else {
            v17 = this->f0x190_64;
            if (v17 == 0) {
                v10 = 1;
                v8 = (struct s_140c6bd40_32 *)shadow_0;
            } else {
                v18 = (void *)this->f0x188_64;
                v19 = 0;
                for (;;) {
                    if (*(uint64_u *)(*(uint64_u *)v18 + 32) > v6) {
                        v10 = 0;
                        break;
                    }
                    v19 = v19 + 1;
                    if (v19 >= v17) {
                        v10 = 1;
                        break;
                    }
                    v18 = v18 + 8;
                }
                v8 = (struct s_140c6bd40_32 *)shadow_0;
            }
        }
    } else {
        v20 = this->f0x148_64;
        if (v20 == 0) {
            v8 = NULL;
            v10 = 1;
            v5 = a9;
        } else {
            v21 = (void *)this->f0x140_64;
            v22 = 0;
            for (;;) {
                if (*(uint64_u *)(*(uint64_u *)v21 + 32) > v1) {
                    v8 = NULL;
                    v10 = 0;
                    break;
                }
                v22 = v22 + 1;
                if (v22 >= v20) {
                    v8 = NULL;
                    v10 = 1;
                    break;
                }
                v21 = v21 + 8;
            }
            v5 = a9;
        }
    }
    if (v4 != NULL) {
        sub_14135fa40((void *)this + 344, (v4->f0x30_64 << 24) | (local_58 >> 4), (v1 + 15) >> 4);
    }
    if (v8 != NULL) {
        sub_14135fa40((void *)this + 416, (v8->f0x30_64 << 24) | (local_50 >> 4), (((uint64_t)(uint32_t)v5 << 1) + 15) >> 4);
    }
    return v10;
}
