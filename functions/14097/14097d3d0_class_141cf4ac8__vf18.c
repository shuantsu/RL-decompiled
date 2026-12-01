/* class_141cf4ac8::vf18 @ 0x14097d3d0
 * name: class_141cf4ac8::vf18 (vtable); C name class_141cf4ac8__vf18
 * 123 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097d3ea sub_140434480
 *   0x14097d440 sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf4ac8 (slot 18, overrides sub_1405c0cc0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cf4ac8 vtable_141cf4ac8 [code]
 * interface:
 *   signature: void class_141cf4ac8__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf4ac8; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x284_32, f0x288_32, f0x28c_32, f0x290_32 */

struct s_14097d3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097d3d0_32) == 632, "");

// 0x14097d3d0 class_141cf4ac8__vf18 (123 bytes)
// likely: that there is no result (heuristic)
void class_141cf4ac8__vf18(struct class_141cf4ac8 *this)
{
    struct s_14097d3d0_32 *v1;
    uint8_t local_28[32];

    v1 = (struct s_14097d3d0_32 *)this->f0x268_64;
    if (v1 != NULL) {
        sub_140434480(local_28, v1);
        *(uint32_u *)(this->f0x268_64 + 616) = this->f0x284_32;
        *(uint32_u *)(this->f0x268_64 + 620) = this->f0x288_32;
        *(uint32_u *)(this->f0x268_64 + 624) = this->f0x28c_32;
        *(uint32_u *)(this->f0x268_64 + 628) = this->f0x290_32;
        sub_140438e40(local_28);
    }
    return;
}
