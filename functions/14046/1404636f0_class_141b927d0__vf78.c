/* class_141b927d0::vf78 @ 0x1404636f0
 * name: class_141b927d0::vf78 (vtable); C name class_141b927d0__vf78
 * 136 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140463720 (indirect)
 *   0x140463746 (indirect)
 *   0x14046375c (indirect)
 *   0x14046376c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141b927d0 (slot 78, overrides class_141b91da8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141b927d0 vtable_141b927d0 [code]
 * interface:
 *   signature: void class_141b927d0__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b927d0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0x100_32 */

struct s_1404636f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_1404636f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404636f0_32) == 216, "");

struct s_1404636f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45400];
    uint64_t f0xb158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404636f0_33) == 45408, "");

// 0x1404636f0 class_141b927d0__vf78 (136 bytes)
// likely: that there is no result (heuristic)
void class_141b927d0__vf78(struct class_141b927d0 *this, float a2)
{
    struct s_1404636f0_33 *v1;
    void *v2;
    struct s_1404636f0_32 *v3, *v4, *v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    v1 = *(ptr_u *)(this->f0xe8_64 + 208);
    if (v1 != NULL) {
        v2 = (void *)v1->f0xb158_64;
        if (v2 != NULL) {
            VCALL(v2, 81)(v2) /* likely */;
        }
    }
    if (this->f0x100_32 == 0) {
        v3 = (struct s_1404636f0_32 *)this->f0xe8_64;
        VCALL(v3, 100)(v3, &shadow_1, 1.0f) /* likely */;
        v4 = (struct s_1404636f0_32 *)this->f0xe8_64;
        VCALL(v4, 90)(v4, shadow_1) /* likely */;
        v5 = (struct s_1404636f0_32 *)this->f0xe8_64;
        VCALL(v5, 89)(v5) /* likely */;
    }
    return;
}
