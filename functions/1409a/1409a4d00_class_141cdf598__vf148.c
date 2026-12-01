/* class_141cdf598::vf148 @ 0x1409a4d00
 * name: class_141cdf598::vf148 (vtable); C name class_141cdf598__vf148
 * 590 bytes, 29 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a4d2b sub_14096d4e0
 *   0x1409a4d62 sub_140414b70
 *   0x1409a4d71 sub_140414b90
 *   0x1409a4db1 sub_140969f20
 *   0x1409a4dc5 (indirect)
 *   0x1409a4de4 (indirect)
 *   0x1409a4df6 (indirect)
 *   0x1409a4e1a (indirect)
 *   0x1409a4e30 (indirect)
 *   0x1409a4e5b sub_140969f20
 *   0x1409a4ea8 sub_1402790b0
 *   0x1409a4ec2 (indirect)
 *   0x1409a4ed4 (indirect)
 *   0x1409a4eee (indirect)
 *   0x1409a4f04 (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 148, overrides class_141b842f8::vf148; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 148 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 148 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 148 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 148 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 148 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 148 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 148 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 148 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf148(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x189_8, f0x1d8_64, f0x2f8_64, f0x4d4_32 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a4d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1409a4d00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4d00_32) == 208, "");

struct s_1409a4d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4d00_33) == 252, "");

struct s_1409a4d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4d00_34) == 12, "");

struct s_1409a4d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4d00_35) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a4d00 class_141cdf598__vf148 (590 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf148(struct class_141cdf598 *this)
{
    struct s_14096d4e0_0 *v1;
    void *v2, *v6, *v7, *v11, *v15, *v19;
    struct s_1409a4d00_32 *v3;
    struct s_1409a4d00_33 *v4;
    uint64_t v5, v9, v13, v17;
    int32_t v8, v14, v16, v20;
    int64_t v10, v18;
    struct s_1409a4d00_35 *v12;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x4d4_32 != 0) {
        v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v1 == NULL) {
            v2 = (void *)this + 456;
        } else {
            v3 = (struct s_1409a4d00_32 *)sub_14096d4e0(v1, 0xffffffff);
            if (v3 == NULL) {
                v2 = (void *)this + 456;
            } else {
                v4 = (struct s_1409a4d00_33 *)this->f0x90_64;
                if (v4 == NULL || (v4->f0xf8_32 & 0x100) == 0) {
                    v5 = sub_140414b90(this->f0x189_8);
                    v2 = (void *)this + 456;
                } else {
                    v2 = (void *)this + 456;
                    v5 = sub_140414b70(this->f0x189_8, v2);
                }
                *(uint16_u *)(v3->f0xc8_64 + 8) = v5;
                *(uint16_u *)(v3->f0xc8_64 + 10) = (uint16_t)(v5 >> 16);
            }
        }
        sub_140969f20(local_48, this->f0x189_8, v2);
        v6 = (void *)(uint64_t)this->vt;
        shadow_0 = 0;
        v7 = (void *)((struct class_141cdf598_vtbl *)v6)->vf141(this, 0) /* likely */;
        if (v7 == NULL) {
            return;
        }
        v8 = (uint32_t)VCALL(v7, 19)(v7) /* likely */;
        v9 = VCALL(v7, 20)(v7) /* likely */;
        if (v8 < 1) {
            return;
        }
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9 + (v10 << 3));
            if ((uint32_t)VCALL(v11, 23)(v11) /* likely */ != 4) {
                VCALL(v11, 35)(v11, local_48) /* likely */;
            }
            v10 = v10 + 1;
        } while (v10 < v8);
        return;
    }
    sub_140969f20(local_38, this->f0x189_8, (void *)this + 456);
    v12 = (struct s_1409a4d00_35 *)this->f0x2f8_64;
    if (v12 == NULL) {
        return;
    }
    if ((int32_t)v12->f0x78_32 < 1) {
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = (void *)sub_1402790b0(*(uint64_u *)(v12->f0x70_64 + v13));
        if (v15 == NULL) goto continue_b24;
        v16 = (uint32_t)VCALL(v15, 19)(v15) /* likely */;
        v17 = VCALL(v15, 20)(v15) /* likely */;
        if (v16 < 1) goto continue_b24;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + (v18 << 3));
            if ((uint32_t)VCALL(v19, 23)(v19) /* likely */ != 4) {
                VCALL(v19, 35)(v19, local_38) /* likely */;
            }
            v18 = v18 + 1;
        } while (v18 < v16);
    continue_b24:
        v12 = (struct s_1409a4d00_35 *)this->f0x2f8_64;
        v20 = v14 + 1;
        v13 = v13 + 8;
        v14 = v20;
    } while (v14 < (int32_t)v12->f0x78_32);
    return;
}
