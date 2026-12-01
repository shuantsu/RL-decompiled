/* class_141f1cf80::vf11 @ 0x1410351e0
 * name: class_141f1cf80::vf11 (vtable); C name class_141f1cf80__vf11
 * 380 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410352f3 (indirect)
 *   0x14103534f (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cf80 (slot 11, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 11 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 11 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 11 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 11 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 11 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 11 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 11 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 11 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 11 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 11 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 11 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 11 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 11 of 0x141f22190 vtable_141f22190 [code]
 *   slot 11 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 11 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: i64@rax class_141f1cf80__vf11(i64 a0@rcx, i16 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1410351e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410351e0_32) == 24, "");

// 0x1410351e0 class_141f1cf80__vf11 (380 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cf80__vf11(struct class_141f1cf80 *this, uint16_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    bool v1;
    void *v2, *v6, *v7, *v10;
    uint64_t v3, v5;
    struct s_1410351e0_32 *v4;
    float v8, v9;
    uint32_t local_58;
    uint8_t local_54;
    uint8_t local_53;
    uint32_t local_50;

    v1 = this == NULL;
    v2 = *(ptr_u *)(v1 ? 80 : (uint64_t)this + 40);
    v3 = v2 == NULL ? 0 : (uint64_t)v2 + 16;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1410351e0_32 *)this->f0x10_64;
        v5 = (uint64_t)(uint8_t)a2 & 0x3f;
        if (lshr64(v4->f0x10_64, v5) & 1) {
            v6 = (void *)(v3 + 8);
            v7 = *(ptr_u *)v3;
            v4 = v7 + ((uint64_t)*(uint32_u *)v6 << 4);
            v8 = as_f32(a6);
            v9 = as_f32(a5);
            while (v7 != v4) {
                if (lshr64(*(uint64_u *)v7, v5) & 1) {
                    local_58 = a4;
                    local_54 = 3;
                    local_53 = (*(uint8_t *)(v1 ? 204 : (uint64_t)this + 164) >> 6) & 1;
                    v10 = *(ptr_u *)(v7 + 8);
                    local_50 = *(uint32_u *)(v1 ? 32 : (uint64_t)this - 8);
                    VCALL(v10, 3)(v10, &local_58, a2, v8, v8 - v9) /* likely */;
                }
                v7 = v7 + 16;
                v4 = (struct s_1410351e0_32 *)(((uint64_t)*(uint32_u *)v6 << 4) + *(uint64_u *)v3);
            }
        }
    }
    if (a7 != 0) {
        v4 = (struct s_1410351e0_32 *)this->vt->vf12__purecall(this) /* likely */;
    }
    return (uint64_t)v4;
}
