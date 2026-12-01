/* class_141c36140::vf97 @ 0x1405e7e50
 * name: class_141c36140::vf97 (vtable); C name class_141c36140__vf97
 * 187 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e7ea1 (indirect)
 *   0x1405e7ed0 sub_1405e1c10
 *   0x1405e7eed sub_1405fcd90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36140 (slot 97, overrides class_141c34138::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c36140 vtable_141c36140 [code]
 * interface:
 *   signature: void class_141c36140__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x150_64 */

struct s_1405e7e50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7e50_2) == 12, "");

struct s_1405fcd90_1; /* likely: accessed elsewhere (types.h) */

struct s_1405e1c10_1; /* likely: accessed elsewhere (types.h) */

// 0x1405e7e50 class_141c36140__vf97 (187 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf97(struct class_141c36140 *this, struct s_1405fcd90_1 *a2, struct s_1405e7e50_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;

    v1 = a6;
    v2 = (void *)a5;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v2, v1, a3->f0x8_32) /* likely */ == 0) {
        sub_1405e1c10(this, this->f0x150_64, (void *)this + 344, a2, a3, a4, v2, v1);
        sub_1405fcd90(this, a2, a4, *(uint32_u *)v2, v1, a3->f0x8_32);
    }
    return;
}
