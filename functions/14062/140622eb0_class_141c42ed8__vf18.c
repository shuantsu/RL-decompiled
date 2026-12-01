/* class_141c42ed8::vf18 @ 0x140622eb0
 * name: class_141c42ed8::vf18 (vtable); C name class_141c42ed8__vf18
 * 77 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140622eca class_141c42ed8::vf45
 *   0x140622ee2 (indirect)
 * tail calls:
 *   sub_1405c0cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c42ed8 (slot 18, overrides sub_1405c0cc0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c42ed8 vtable_141c42ed8 [code]
 *   slot 18 of 0x141c43578 vtable_141c43578 [code]
 *   slot 18 of 0x141c43c18 vtable_141c43c18 [code]
 *   slot 18 of 0x141c442b8 vtable_141c442b8 [code]
 * interface:
 *   signature: void class_141c42ed8__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42ed8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64 */

struct s_140622eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622eb0_32) == 193, "");

// 0x140622eb0 class_141c42ed8__vf18 (77 bytes)
// likely: that there is no result (heuristic)
void class_141c42ed8__vf18(struct class_141c42ed8 *this, void *a2)
{
    struct s_140622eb0_32 *v1;

    if (this->f0x278_64 != 0) {
        class_141c42ed8__vf45(this);
        v1 = (struct s_140622eb0_32 *)this->f0x278_64;
        if ((int8_t)v1->f0xc0_8 <= -1) {
            VCALL(v1, 92)(v1) /* likely */;
        }
    }
    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2); return;
}
