/* class_141d37980::vf2 @ 0x140ac7df0
 * name: class_141d37980::vf2 (vtable); C name class_141d37980__vf2
 * 97 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac7e07 sub_140560eb0
 *   0x140ac7e13 sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d37980 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d37980 vtable_141d37980 [code]
 * interface:
 *   signature: void class_141d37980__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac7df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7df0_1) == 28, "");

struct class_141d37980; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_16 */

// 0x140ac7df0 class_141d37980__vf2 (97 bytes)
// likely: that there is no result (heuristic)
void class_141d37980__vf2(struct class_141d37980 *this, struct s_140ac7df0_1 *a2)
{
    sub_140560eb0(a2, (void *)this + 8) /* likely */;
    sub_140560eb0(a2, (void *)this + 14) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 671) {
        sub_140560eb0(a2, (void *)this + 20) /* likely */; return;
    }
    if (a2->f0x18_32 != 0) {
        this->f0x14_32 = 0;
        this->f0x18_16 = 0;
    }
    return;
}
