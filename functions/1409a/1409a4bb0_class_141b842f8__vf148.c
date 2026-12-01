/* class_141b842f8::vf148 @ 0x1409a4bb0
 * name: class_141b842f8::vf148 (vtable); C name class_141b842f8__vf148
 * 323 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a4bd3 sub_14096d4e0
 *   0x1409a4c09 sub_140414b70
 *   0x1409a4c17 sub_140414b90
 *   0x1409a4c56 sub_140969f20
 *   0x1409a4c6a (indirect)
 *   0x1409a4c8a (indirect)
 *   0x1409a4c9c (indirect)
 *   0x1409a4cba (indirect)
 *   0x1409a4cd0 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 148, introduced; also inherited by 65 classes)
 * vtable slots:
 *   slot 148 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 148 of 0x141b84838 vtable_141b84838 [code]
 *   slot 148 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 148 of 0x141b86320 vtable_141b86320 [code]
 *   slot 148 of 0x141b86860 vtable_141b86860 [code]
 *   slot 148 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 148 of 0x141b98540 vtable_141b98540 [code]
 *   slot 148 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 148 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 148 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 148 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 148 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 148 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 148 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 148 of 0x141bace08 vtable_141bace08 [code]
 *   slot 148 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf148(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x189_8, f0x1d8_64 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a4bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1409a4bb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4bb0_32) == 208, "");

struct s_1409a4bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4bb0_33) == 252, "");

struct s_1409a4bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4bb0_34) == 12, "");

// 0x1409a4bb0 class_141b842f8__vf148 (323 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf148(struct class_141b842f8 *this)
{
    struct s_14096d4e0_0 *v1;
    void *v2, *v6, *v7, *v11;
    struct s_1409a4bb0_32 *v3;
    struct s_1409a4bb0_33 *v4;
    uint64_t v5, v9;
    int32_t v8;
    int64_t v10;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
    if (v1 == NULL) {
        v2 = (void *)this + 456;
    } else {
        v3 = (struct s_1409a4bb0_32 *)sub_14096d4e0(v1, 0xffffffff);
        if (v3 == NULL) {
            v2 = (void *)this + 456;
        } else {
            v4 = (struct s_1409a4bb0_33 *)this->f0x90_64;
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
    sub_140969f20(local_18, this->f0x189_8, v2);
    v6 = (void *)(uint64_t)this->vt;
    shadow_0 = 0;
    v7 = (void *)((struct class_141b842f8_vtbl *)v6)->vf141(this, 0) /* likely */;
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
            VCALL(v11, 35)(v11, local_18) /* likely */;
        }
        v10 = v10 + 1;
    } while (v10 < v8);
    return;
}
