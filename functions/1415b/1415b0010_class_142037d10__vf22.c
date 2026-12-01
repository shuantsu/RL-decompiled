/* class_142037d10::vf22 @ 0x1415b0010
 * name: class_142037d10::vf22 (vtable); C name class_142037d10__vf22
 * 54 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0020 class_142036b00::vf22
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142037d10 (slot 22, overrides class_142036b00::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x142037d10 vtable_142037d10 [code]
 * interface:
 *   signature: i64@rax class_142037d10__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037d10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

struct s_1415b0010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0010_32) == 112, "");

// 0x1415b0010 class_142037d10__vf22 (54 bytes)
// likely: the result (heuristic)
void *class_142037d10__vf22(struct class_142037d10 *this, void *a2)
{
    struct s_1415b0010_32 *v1;

    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    v1 = *(ptr_u *)a2;
    v1->f0x60_64 = this->f0x60_64;
    v1->f0x68_64 = this->f0x68_64;
    return a2;
}
