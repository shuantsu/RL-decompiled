/* class_14204e250::vf22 @ 0x141606010
 * name: class_14204e250::vf22 (vtable); C name class_14204e250__vf22
 * 113 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141606020 class_142036b00::vf22
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204e250 (slot 22, overrides class_142037bd8::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x14204e250 vtable_14204e250 [code]
 * interface:
 *   signature: i64@rax class_14204e250__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204e250; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x64_32, f0x68_32, f0x6c_8, f0x70_8, f0x71_8, f0x72_8, f0x73_8, f0x74_32, f0x78_32 */

struct s_141606010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606010_32) == 124, "");

// 0x141606010 class_14204e250__vf22 (113 bytes)
// likely: the result (heuristic)
void *class_14204e250__vf22(struct class_14204e250 *this, void *a2)
{
    struct s_141606010_32 *v1;

    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    v1 = *(ptr_u *)a2;
    v1->f0x60_32 = this->f0x60_32;
    v1->f0x64_32 = this->f0x64_32;
    v1->f0x68_32 = this->f0x68_32;
    v1->f0x6c_8 = this->f0x6c_8;
    v1->f0x70_8 = this->f0x70_8;
    v1->f0x71_8 = this->f0x71_8;
    v1->f0x72_8 = this->f0x72_8;
    v1->f0x73_8 = this->f0x73_8;
    v1->f0x74_32 = this->f0x74_32;
    v1->f0x78_32 = this->f0x78_32;
    return a2;
}
