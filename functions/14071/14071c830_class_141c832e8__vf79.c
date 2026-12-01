/* class_141c832e8::vf79 @ 0x14071c830
 * name: class_141c832e8::vf79 (vtable); C name class_141c832e8__vf79
 * 88 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c867 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c832e8 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141c832e8 vtable_141c832e8 [code]
 *   slot 79 of 0x141c83588 vtable_141c83588 [code]
 *   slot 79 of 0x141c83828 vtable_141c83828 [code]
 * interface:
 *   signature: void class_141c832e8__vf79(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c832e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x70_64, f0x78_32 */

struct s_14071c830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c830_32) == 112, "");

// 0x14071c830 class_141c832e8__vf79 (88 bytes)
// likely: that there is no result (heuristic)
void class_141c832e8__vf79(struct class_141c832e8 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x70_64);
            VCALL(v3, 78)(v3, *(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 104) + v1)) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    return;
}
