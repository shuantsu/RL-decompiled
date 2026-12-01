/* class_141c3a550::vf18 @ 0x1405fa4b0
 * name: class_141c3a550::vf18 (vtable); C name class_141c3a550__vf18
 * 125 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fa4c3 (indirect)
 *   0x1405fa4d6 (indirect)
 *   0x1405fa4fa sub_1408e45e0
 *   0x1405fa512 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a550 (slot 18, overrides class_141c36140::vf18; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 18 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a550__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64 */

struct s_1405fa4b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fa4b0_32) == 153, "");

// 0x1405fa4b0 class_141c3a550__vf18 (125 bytes)
// likely: that there is no result (heuristic)
void class_141c3a550__vf18(struct class_141c3a550 *this, uint64_t a2)
{
    struct s_1405fa4b0_32 *v1, *v2;

    this->vt->vf122(this) /* likely */;
    this->vt->vf105_DumpTempAllocsToFile(this, this->f0x130_64) /* likely */;
    v1 = (struct s_1405fa4b0_32 *)this->f0x88_64;
    if (v1 != NULL) {
        if ((v1->f0x98_8 & 1) != 0) {
            sub_1408e45e0(v1, 0.0, 1) /* likely */;
            v2 = (struct s_1405fa4b0_32 *)this->f0x88_64;
            if ((v2->f0x98_8 & 1) != 0) {
                VCALL(v2, 81)(v2) /* likely */;
            }
        }
    }
    sub_1403b22b0(this); return;
}
