/* class_14209a750::vf1_off16 @ 0x1418c7a20
 * name: class_14209a750::vf1_off16 (vtable); C name class_14209a750__vf1_off16
 * 114 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7a57 (indirect)
 *   0x1418c7a67 sub_1418a47a0
 *   0x1418c7a73 sub_141863170
 * tail calls:
 *   class_142080c78::vf1_off16
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a750 (slot 1 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 1 of 0x14209a768 vtable_14209a768 [code]
 * interface:
 *   signature: void class_14209a750__vf1_off16(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x40_32 */

struct s_1418c7a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c7a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7a20_32) == 72, "");

struct s_1418c7a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[137];
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7a20_33) == 138, "");

// 0x1418c7a20 class_14209a750__vf1_off16 (114 bytes)
// likely: that there is no result (heuristic)
void class_14209a750__vf1_off16(struct class_142080c40 *this)
{
    struct s_1418c7a20_33 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = *(ptr_u *)(this->f0x28_64 + 64);
    if (v1->f0x89_8 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 8);
        sub_1418a47a0((void *)v1 + 176, VCALL(v3, 122)(v3) /* likely */);
    }
    v4 = this->f0x40_32;
    if (v4 != 0) {
        sub_141863170(v4);
    }
    this->f0x40_32 = 0;
    class_142080c78__vf1_off16(this); return;
}
