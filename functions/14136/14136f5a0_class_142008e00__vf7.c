/* class_142008e00::vf7 @ 0x14136f5a0
 * name: class_142008e00::vf7 (vtable); C name class_142008e00__vf7
 * 691 bytes, 24 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136f6b2 sub_1413703c0
 *   0x14136f6da (indirect)
 *   0x14136f709 (indirect)
 *   0x14136f78e sub_141370380
 *   0x14136f7cb sub_14135f700
 *   0x14136f7d8 sub_14135f700
 *   0x14136f833 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008d78 g_142008d78 stored
 *   0x142008e70 g_142008e70 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008e00 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x30_64, f0x3c_8, f0x40_32, f0x60_64 */

struct s_14136f5a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f5a0_1) == 8, "");

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct class_141dff608; /* likely: a class, its layout is in types.h */

struct class_142008e70; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

struct s_14136f5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14136f5a0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136f5a0_32) == 28, "");

// 0x14136f5a0 class_142008e00__vf7 (691 bytes)
// likely: the result (heuristic)
uint64_t class_142008e00__vf7(struct class_142008e00 *this, struct s_14136f5a0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14, v22;
    uint64_t v10, v13, v16, v24;
    struct s_14136f5a0_32 *v15, *v23;
    struct class_142008e70 *v17;
    struct class_141dff640 *v18;
    struct class_141dff608 *v19;
    void *v20;
    bool v21;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (this->f0x10_64 == 0) {
        return 0;
    }
    v1 = this->f0x40_32;
    local_30 = 0;
    if (v1 != 1) {
        if (this->f0x3c_8 == 0) {
            v2 = (a2->f0x4_32 + 31) & 0xffffffe0;
            v3 = (a2->f0x0_32 + 31) & 0xffffffe0;
            *(uint32_u *)shadow_3 = v3 < 32 ? 32 : v3;
            *(uint32_u *)&shadow_3[4] = v2 < 32 ? 32 : v2;
        } else {
            v4 = a2->f0x0_32;
            *(uint32_u *)shadow_0 = 1;
            *(uint32_u *)&shadow_0[4] = 1;
            if (v4 >= 2) {
                v5 = 1;
                do {
                    v6 = v5 << 1;
                    v5 = v6;
                } while (v5 < v4);
                *(uint32_u *)shadow_0 = v6;
            }
            v7 = a2->f0x4_32;
            if (v7 >= 2) {
                v8 = 1;
                do {
                    v9 = v8 << 1;
                    v8 = v9;
                } while (v8 < v7);
                *(uint32_u *)&shadow_0[4] = v9;
            }
            *(uint64_u *)shadow_3 = *(uint64_u *)shadow_0;
        }
        v10 = (uint64_t)shadow_3;
    } else {
        local_38 = a2->f0x0_32;
        local_34 = a2->f0x4_32;
        v10 = (uint64_t)&local_38;
    }
    v11 = *(uint32_u *)v10;
    v12 = *(uint32_u *)(v10 + 4);
    shadow_2 = v11;
    shadow_2_4 = v12;
    v13 = (v11 * v12) << 2;
    v14 = (uint32_t)sub_1413703c0(this, &local_30, &shadow_2, 5, 0, v13);
    if (v14 == 0) {
        v15 = (struct s_14136f5a0_32 *)local_30;
        *(uint64_u *)(v15->f0x0_64 + 8) = v15->f0x8_64;
        *(uint64_u *)v15->f0x8_64 = v15->f0x0_64;
        v15->f0x0_64 = 0xffffffffffffffff;
        v15->f0x8_64 = 0xffffffffffffffff;
        v15->f0x18_32 = 1;
        v16 = this->f0x60_64;
        v15->f0x0_64 = (uint64_t)this + 88;
        v15->f0x8_64 = v16;
        *(ptr_u *)this->f0x60_64 = v15;
        this->f0x60_64 = (uint64_t)v15;
        v17 = (struct class_142008e70 *)v15->f0x10_64;
        v17->vt->vf1(v17) /* likely */;
    } else {
        if (v14 != 1) {
            return 0;
        }
        v18 = (struct class_141dff640 *)this->f0x10_64;
        v19 = (struct class_141dff608 *)v18->vt->vf5__purecall(v18, &shadow_2, 0) /* likely */;
        if (v19 == NULL) {
            v17 = NULL;
        } else {
            v20 = *(ptr_u *)&g_14251f348;
            *(uint32_u *)shadow_0 = 72;
            v17 = (struct class_142008e70 *)VCALL(v20, 14)(v20, this, 96, shadow_0) /* likely */;
            v21 = v17 == NULL;
            if (v21) {
                sub_14135f700(v19);
                v17 = NULL;
            } else {
                v17->f0x8_64 = 0;
                v17->f0x10_32 = 5;
                v17->vt = (void *)&g_141dfa7f0;
                v17->f0x8_32 = 1;
                v17->vt = (void *)&g_142008d78;
                v17->f0x18_64 = (uint64_t)this;
                v17->f0x20_64 = 0;
                v22 = shadow_2_4;
                v17->f0x28_32 = shadow_2;
                v17->f0x2c_32 = v22;
                v17->f0x30_64 = 0;
                v17->f0x38_64 = 0;
                v17->f0x40_64 = (uint64_t)v17;
                v17->f0x48_64 = 0;
                v17->f0x50_64 = 0;
                v17->vt = (void *)&g_142008e70;
                v17->f0x58_64 = 0;
                sub_141370380(v17, v19);
                v23 = v21 ? NULL : (void *)v17 + 48;
                v23->f0x18_32 = 1;
                v24 = this->f0x60_64;
                v23->f0x0_64 = (uint64_t)this + 88;
                v23->f0x8_64 = v24;
                *(ptr_u *)this->f0x60_64 = v23;
                this->f0x60_64 = (uint64_t)v23;
                v17->f0x50_64 = v13;
                this->f0x30_64 = this->f0x30_64 + v13;
                sub_14135f700(v19);
            }
        }
    }
    return (uint64_t)v17;
}
