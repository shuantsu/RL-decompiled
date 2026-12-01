/* class_141f1bf18::vf1 @ 0x141017070
 * name: class_141f1bf18::vf1 (vtable); C name class_141f1bf18__vf1
 * 429 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141017190 sub_140fa4050
 *   0x1410171cb (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f1bf18 (slot 1, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1bf18 vtable_141f1bf18 [code]
 *   slot 1 of 0x141f1bf60 vtable_141f1bf60 [code]
 *   slot 1 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 *   slot 1 of 0x141f1bff0 vtable_141f1bff0 [code]
 * interface:
 *   signature: void class_141f1bf18__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bf18; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_141017070_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[11];
    uint64_t f0x10_64; /* struct s_141017070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141017070_32) == 24, "");

struct s_141017070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141017070_33) == 64, "");

// 0x141017070 class_141f1bf18__vf1 (429 bytes)
// likely: that there is no result (heuristic)
void class_141f1bf18__vf1(struct class_141f1bf18 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141017070_32 *v1;
    uint64_t v2, v4;
    void *v3;
    float v5;
    struct s_141017070_33 *v6;
    uint128_t v7;
    uint32_t local_40;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)shadow_1 = a2;
    v1 = (struct s_141017070_32 *)this->f0x90_64;
    v2 = this->f0x98_32;
    local_40 = *(uint32_u *)a5;
    v3 = (void *)v1 + v2 * 24;
    if (v1 == v3) {
        return;
    }
    v4 = ((uint64_t)*(uint8_t *)&shadow_1[4] << 32) | (uint32_t)a2;
    for (;;) {
        if ((((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32) == v4) break;
        v1 = (void *)v1 + 24;
        if (v1 == v3) {
            return;
        }
    }
    v5 = as_f32(local_40);
    do {
        if ((((uint64_t)v1->f0x4_8 << 32) | v1->f0x0_32) != v4) break;
        v6 = (struct s_141017070_33 *)v1->f0x10_64;
        if (f32_lessgreater(v5, v6->f0x30_f32)) {
            if (f32_lessgreater(v5, v6->f0x34_f32)) goto L_141017167;
            v7 = v6->f0x3c_32;
        } else {
            v7 = v6->f0x38_32;
        }
        if (f32_lessgreater(as_f32((uint32_t)v7), 3.4028235e38f)) goto continue_b16;
    L_141017167:
        if (v6->f0x18_64 == 0) {
            v7 = 0;
        } else {
            *(uint32_u *)shadow_1 = v6->f0x28_32;
            *(uint32_u *)&a5 = 0;
            sub_140fa4050((void *)v6 + 24, v5, shadow_1, &a5);
            v7 = (uint32_t)a5;
            v6->f0x28_32 = *(uint32_u *)shadow_1;
        }
        *(float_u *)((void *)v6 + ((uint64_t)v6->f0x14_8 << 2) + 48) = v5;
        *(uint32_u *)((void *)v6 + ((uint64_t)v6->f0x14_8 << 2) + 56) = v7;
        v6->f0x14_8 = v6->f0x14_8 ^ 1;
    continue_b16:
        this->vt->vf3__purecall(this, v6->f0x8_32, v7) /* likely */;
        v1 = (void *)v1 + 24;
    } while ((uint64_t)v1 != this->f0x90_64 + (uint64_t)this->f0x98_32 * 24);
    return;
}
