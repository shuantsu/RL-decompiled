/* class_141eb2e38::vf84 @ 0x140f5b020
 * name: class_141eb2e38::vf84 (vtable); C name class_141eb2e38__vf84
 * 74 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5b050 sub_140f6e110
 * tail calls:
 *   sub_140e65ea0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb2e38 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb2e38 vtable_141eb2e38 [code]
 * interface:
 *   signature: void class_141eb2e38__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2e38; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8, f0xe0_64 */

struct s_140f5b020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b020_32) == 2056, "");

// 0x140f5b020 class_141eb2e38__vf84 (74 bytes)
// likely: that there is no result (heuristic)
void class_141eb2e38__vf84(struct class_141eb2e38 *this, uint128_t a2)
{
    struct s_140f5b020_32 *v1;

    if ((this->f0xa0_8 & 1) != 0) {
        v1 = (struct s_140f5b020_32 *)this->f0xe0_64;
        if (v1 != NULL && v1->f0x800_64 != 0) {
            sub_140f6e110(this, a2) /* likely */;
        }
    }
    sub_140e65ea0(this, a2); return;
}
