/* class_142037aa0::vf22 @ 0x1415aff90
 * name: class_142037aa0::vf22 (vtable); C name class_142037aa0__vf22
 * 122 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415affa0 class_142037830::vf22
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142037aa0 (slot 22, overrides class_142037830::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x142037aa0 vtable_142037aa0 [code]
 * interface:
 *   signature: i64@rax class_142037aa0__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037aa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_8, f0xb1_8 */

struct s_1415aff90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t f0xb0_8;
    uint8_t f0xb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aff90_32) == 178, "");

// 0x1415aff90 class_142037aa0__vf22 (122 bytes)
// likely: the result (heuristic)
void *class_142037aa0__vf22(struct class_142037aa0 *this, void *a2)
{
    struct s_1415aff90_32 *v1;

    class_142037830__vf22((struct class_142037830 *)this, a2);
    v1 = *(ptr_u *)a2;
    v1->f0x90_64 = this->f0x90_64;
    v1->f0x98_64 = this->f0x98_64;
    v1->f0xa0_64 = this->f0xa0_64;
    v1->f0xa8_64 = this->f0xa8_64;
    v1->f0xb0_8 = this->f0xb0_8;
    v1->f0xb1_8 = this->f0xb1_8;
    return a2;
}
