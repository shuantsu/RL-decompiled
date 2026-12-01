/* class_141d67378::vf84 @ 0x140bb3680
 * name: class_141d67378::vf84 (vtable); C name class_141d67378__vf84
 * 643 bytes, 33 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb369e class_141d67090::vf84
 *   0x140bb372d sub_140bb0660
 *   0x140bb3775 class_141d66210::class_141d66210
 *   0x140bb37b7 class_141b5ee58::vf1
 *   0x140bb37d5 class_141d67090::vf85
 *   0x140bb37ed sub_140324820
 *   0x140bb3812 memmove (import)
 *   0x140bb382f sub_1402d7bd0
 *   0x140bb385d sub_140324c10
 *   0x140bb387e sub_140324820
 *   0x140bb38a6 sub_140396550
 *   0x140bb38b9 (indirect)
 *   0x140bb38df sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141d63dc0 u"Control channel queued bunch overflowed"
 *   0x141d63e10 u"Control channel queued bunch overflowed"
 * globals:
 *   0x141d66400 g_141d66400 stored
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d67378 (slot 84, overrides class_141d67090::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d67378 vtable_141d67378 [code]
 * interface:
 *   signature: void class_141d67378__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67378; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8, f0x90_64, f0xa8_64, f0xb0_32, f0xb4_32 */

struct s_140bb3680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bb3680_32 * */
    uint8_t _pad_0xb0[8];
    union { uint64_t f0xb8_64; double f0xb8_f64; };
    uint8_t _pad_0xc0[16];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3680_32) == 209, "");

struct s_140bb3680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140bb3680_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3680_33) == 200, "");

struct s_140bb3680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3680_34) == 236, "");

struct s_140bb3680_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb3680_35) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bb3680 class_141d67378__vf84 (643 bytes)
// likely: that there is no result (heuristic)
void class_141d67378__vf84(struct class_141d67378 *this)
{
    uint8_t v1;
    struct s_140bb3680_35 *v2, *v3;
    uint64_t v4, v6, v8, v9, v11, v15;
    uint32_t v5;
    int32_t v7, v16;
    struct s_140bb3680_33 *v10, *v17;
    struct s_140bb3680_32 *v12, *v14;
    bool v13;
    uint128_t v18;
    uint64_t local_f8;
    uint32_t local_bc;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_28;

    class_141d67090__vf84((struct class_141d67090 *)this);
    if ((this->f0x68_8 & 1) != 0) {
        if ((int32_t)this->f0xb0_32 < 1) {
            return;
        }
        do {
            if ((this->f0x68_8 & 2) != 0) {
                return;
            }
            class_141d66210__ctor((struct class_141d66210 *)&local_f8, this, 0);
            local_f8 = (uint64_t)&g_141d66400;
            v1 = local_28 | 8;
            local_28 = v1;
            if (local_bc != 0) {
                local_60 = 0;
            } else {
                local_28 = v1;
                v2 = (struct s_140bb3680_35 *)this->f0xa8_64;
                class_141b5ee58__vf1((struct class_141b5ee58 *)&local_f8, v2->f0x0_64, v2->f0x8_32);
                if (local_bc == 0) {
                    class_141d67090__vf85((struct class_141d67090 *)this, &local_f8, 1);
                    v3 = (struct s_140bb3680_35 *)this->f0xa8_64;
                    v3->f0x8_64 = 0;
                    v4 = v3->f0x0_64;
                    if (v4 != 0) {
                        sub_140324820(v4) /* likely */;
                        v3->f0x0_64 = 0;
                    }
                    v5 = this->f0xb0_32;
                    if (v5 != 1) {
                        v6 = this->f0xa8_64;
                        memmove(v6, v6 + 16, (int64_t)(int32_t)(v5 - 1) << 4) /* likely */;
                    }
                    this->f0xb0_32 = this->f0xb0_32 - 1;
                    v7 = (uint32_t)sub_1402d7bd0(this->f0xb0_32, this->f0xb4_32, 16);
                    if ((uint32_t)v7 != this->f0xb4_32) {
                        this->f0xb4_32 = v7;
                        v8 = this->f0xa8_64;
                        if (v8 != 0 || v7 >= 1) {
                            this->f0xa8_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
                        }
                    }
                    local_60 = 0;
                    v9 = local_68;
                    if (v9 == 0) continue;
                    sub_140324820(v9) /* likely */;
                    continue;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Control channel queued bunch overflowed") /* likely */;
                v10 = (struct s_140bb3680_33 *)this->f0x60_64;
                VCALL(v10, 93)(v10, u"Control channel queued bunch overflowed") /* likely */;
                local_60 = 0;
            }
            v11 = local_68;
            if (v11 == 0) {
                return;
            }
            sub_140324820(v11) /* likely */;
            return;
        } while ((int32_t)this->f0xb0_32 > 0);
    } else {
        v12 = (struct s_140bb3680_32 *)this->f0x90_64;
        v13 = v12 == NULL;
        if (v13) {
            return;
        }
        v14 = v12;
        v15 = 0;
        do {
            v16 = (v14->f0xd0_8 & 1) != 0 ? (uint32_t)v15 : (uint32_t)(v15 + 1);
            v14 = (struct s_140bb3680_32 *)v14->f0xa8_64;
            v15 = (uint32_t)v16;
        } while (v14 != NULL);
        if (v16 > 8 || v13) {
            return;
        }
        do {
            if ((v12->f0xd0_8 & 1) != 0) goto continue_b9;
            v17 = (struct s_140bb3680_33 *)this->f0x60_64;
            v18 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v17->f0xc0_64 + 232));
            if (as_f32((uint32_t)v_fconvert64to32x2(insert128(v18, as_u64(as_f64((uint64_t)v18) - v12->f0xb8_f64), 0, 64))) > 1.0f) {
                sub_140bb0660(v17, v12, 0);
            }
        continue_b9:
            v12 = (struct s_140bb3680_32 *)v12->f0xa8_64;
        } while (v12 != NULL);
    }
    return;
}
