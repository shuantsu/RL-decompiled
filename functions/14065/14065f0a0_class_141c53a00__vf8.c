/* class_141c53a00::vf8 @ 0x14065f0a0
 * name: class_141c53a00::vf8 (vtable); C name class_141c53a00__vf8
 * 107 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f0cd (indirect)
 * tail calls:
 *   sub_1403b2430
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c53a00 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: void class_141c53a00__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x78_32, f0x9c_8, f0x9d_8 */

struct s_14065f0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065f0a0_32) == 508, "");

// 0x14065f0a0 class_141c53a00__vf8 (107 bytes)
// likely: that there is no result (heuristic)
void class_141c53a00__vf8(struct class_141c53a00 *this)
{
    struct s_14065f0a0_32 *v1, *v3;
    void *v2;

    v1 = (struct s_14065f0a0_32 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 534) {
        v2 = (void *)(uint64_t)this->vt;
        this->f0x78_32 = this->f0x78_32 | 2;
        ((struct class_141c53a00_vtbl *)v2)->vf58(this, 1, 0) /* likely */;
    }
    v3 = (struct s_14065f0a0_32 *)this->f0x28_64;
    if (v3 != NULL && (int32_t)v3->f0x1f8_32 <= 543) {
        if (this->f0x9c_8 != 0 || this->f0x9d_8 != 0) {
            this->f0x78_32 = this->f0x78_32 | 2;
        }
    }
    sub_1403b2430(this); return;
}
