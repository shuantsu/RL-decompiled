/* class_14201f348::vf4_off32 @ 0x1414fa000
 * name: class_14201f348::vf4_off32 (vtable); C name class_14201f348__vf4_off32
 * 715 bytes, 32 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fa04e sub_141521fd0
 *   0x1414fa069 sub_1414e77a0
 *   0x1414fa09e sub_14152b730
 *   0x1414fa0b2 (indirect)
 *   0x1414fa111 strcmp (import)
 *   0x1414fa134 (indirect)
 *   0x1414fa145 class_14201a758::class_14201a758 (5)
 *   0x1414fa172 sub_1414fd840
 *   0x1414fa181 sub_14152f950
 *   0x1414fa1a6 sub_1414d8df0
 *   0x1414fa1b7 sub_1414e77a0
 *   0x1414fa1cd strcmp (import)
 *   0x1414fa1ec (indirect)
 *   0x1414fa1fd class_14201a758::class_14201a758 (5)
 *   0x1414fa22a sub_1414fd840
 *   0x1414fa239 sub_14152f950
 *   0x1414fa24d strcmp (import)
 *   0x1414fa270 (indirect)
 *   0x1414fa285 class_14201a758::class_14201a758 (5)
 *   0x1414fa2b2 sub_1414fd840
 *   0x1414fa2c1 sub_14152f950
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x1420226c0 "getTopMostEntity"
 *   0x1420226d8 "getPosition"
 *   0x1420226e8 "getButtonsState"
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * class: class_14201f348 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14201f3d0 vtable_14201f3d0 [code]
 * interface:
 *   signature: i64@rax class_14201f348__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_1414fa000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fa000_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa000_1) == 240, "");

struct s_1414fa000_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa000_3) == 16, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fa000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fa000_33 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[48];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa000_32) == 105, "");

struct s_1414fa000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fa000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa000_33) == 32, "");

struct s_1414fa000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1400];
    uint64_t f0x578_64; /* pointer */
    uint64_t f0x580_64; /* pointer */
    uint64_t f0x588_64; /* pointer */
    uint64_t f0x590_64; /* pointer */
    uint64_t f0x598_64; /* pointer */
    uint64_t f0x5a0_64; /* pointer */
    uint64_t f0x5a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fa000_34) == 1456, "");

struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414fa000 class_14201f348__vf4_off32 (715 bytes)
// likely: the result (heuristic)
uint64_t class_14201f348__vf4_off32(struct class_14201a6b0 *this, struct s_1414fa000_1 *a2, void *a3, struct s_1414fa000_3 *a4)
{
    struct s_1414fa000_32 *v1, *v11, *v15, *v18;
    uint64_t v2, v4, v5, v10, v21;
    struct s_1414fa000_34 *v3;
    uint128_t v6, v7, v8, v9;
    void *v12, *v14, *v16, *v17, *v19, *v20;
    struct class_14201a978 *v13;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    v1 = (struct s_1414fa000_32 *)a2->f0xe8_64;
    if (v1->f0x68_8 != 1) {
        v2 = this->vt->vf11__purecall(this) /* likely */;
        return v2;
    }
    v3 = *(ptr_u *)(v1->f0x28_64 + 24);
    v4 = *(uint64_u *)a3;
    if (v4 == v3->f0x578_64) {
        sub_141521fd0(a4, (void *)this + 112, /*out rax*/ &v5);
        return (v5 & 0xffffffffffffff00) | 1;
    }
    if (v4 != v3->f0x580_64) {
        if (v4 == v3->f0x588_64) {
            v6 = 0x4000000000000000;
        } else {
            if (v4 == v3->f0x590_64) {
                v7 = 0x4008000000000000;
                sub_14152b730(a4, v7);
                v2 = this->vt->vf11__purecall(this) /* likely */;
                return v2;
            }
            if (v4 == v3->f0x598_64) {
                v8 = 0;
                sub_14152b730(a4, v8);
                v2 = this->vt->vf11__purecall(this) /* likely */;
                return v2;
            }
            if (v4 == v3->f0x5a0_64) {
                v9 = 0x3ff0000000000000;
                sub_14152b730(a4, v9);
                v2 = this->vt->vf11__purecall(this) /* likely */;
                return v2;
            }
            if (v4 != v3->f0x5a8_64) {
                v10 = *(uint64_u *)v4;
                if ((uint32_t)strcmp(v10, "getTopMostEntity") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v10, "getPosition") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v10, "getButtonsState") /* likely */ != 0) {
                            v2 = this->vt->vf11__purecall(this) /* likely */;
                            return v2;
                        }
                        v11 = (struct s_1414fa000_32 *)a2->f0xe8_64;
                        local_28 = 8;
                        v12 = (void *)v11->f0x30_64;
                        v13 = (struct class_14201a978 *)VCALL(v12, 10)(v12, 112, 0) /* likely */;
                        if (v13 != NULL) {
                            class_14201a758__ctor_5((struct class_14201a758 *)v13, (void *)a2 + 232);
                            v13->vt = (void *)&g_14201a978;
                            v14 = (void *)v13 + 32;
                            *(ptr_u *)v14 = (void *)&g_14201aa00;
                            v13->f0x68_64 = (uint64_t)sub_1414f47d0;
                            sub_14152f950((struct class_14201a6b0 *)v14, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                        }
                    } else {
                        v15 = (struct s_1414fa000_32 *)a2->f0xe8_64;
                        local_28 = 8;
                        v16 = (void *)v15->f0x30_64;
                        v13 = (struct class_14201a978 *)VCALL(v16, 10)(v16, 112, 0) /* likely */;
                        if (v13 != NULL) {
                            class_14201a758__ctor_5((struct class_14201a758 *)v13, (void *)a2 + 232);
                            v13->vt = (void *)&g_14201a978;
                            v17 = (void *)v13 + 32;
                            *(ptr_u *)v17 = (void *)&g_14201aa00;
                            v13->f0x68_64 = (uint64_t)sub_1414fd060;
                            sub_14152f950((struct class_14201a6b0 *)v17, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                        }
                    }
                } else {
                    v18 = (struct s_1414fa000_32 *)a2->f0xe8_64;
                    local_28 = 8;
                    v19 = (void *)v18->f0x30_64;
                    v13 = (struct class_14201a978 *)VCALL(v19, 10)(v19, 112, 0) /* likely */;
                    if (v13 != NULL) {
                        class_14201a758__ctor_5((struct class_14201a758 *)v13, (void *)a2 + 232);
                        v13->vt = (void *)&g_14201a978;
                        v20 = (void *)v13 + 32;
                        *(ptr_u *)v20 = (void *)&g_14201aa00;
                        v13->f0x68_64 = (uint64_t)sub_1414ff290;
                        sub_14152f950((struct class_14201a6b0 *)v20, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 7));
                    }
                }
                local_10 = 0;
                local_20 = (uint64_t)v13;
                local_18 = 0;
                sub_1414d8df0(a4, &local_28, /*out rax*/ &v21);
                if (local_28 >= 5) {
                    v21 = sub_1414e77a0(&local_28);
                }
                return (v21 & 0xffffffffffffff00) | 1;
            }
            v6 = 0x4000000000000000;
        }
        sub_14152b730(a4, v6);
    } else {
        if (a4->f0x0_8 >= 5) {
            sub_1414e77a0(a4);
        }
        a4->f0x0_8 = 3;
        a4->f0x8_64 = 0x3ff0000000000000;
    }
    v2 = this->vt->vf11__purecall(this) /* likely */;
    return v2;
}
