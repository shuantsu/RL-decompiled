/* class_141ea13a0::vf81 @ 0x140eedb80
 * name: class_141ea13a0::vf81 (vtable); C name class_141ea13a0__vf81
 * 142 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eedbb5 sub_140effdd0
 *   0x140eedbd9 sub_140ebf730
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea13a0 (slot 81, overrides sub_140eedd40; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141ea13a0 vtable_141ea13a0 [code]
 *   slot 81 of 0x141ea1638 vtable_141ea1638 [code]
 *   slot 81 of 0x141ea18d0 vtable_141ea18d0 [code]
 * interface:
 *   signature: i64@rax class_141ea13a0__vf81(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea0bf0::vf79 at 0x140eede27, through class_141ea0bf0::vf81
 */
struct class_141ea13a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x90_64, f0x98_32 */

struct s_140eedb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64; /* struct s_140effdd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eedb80_32) == 1328, "");

struct s_140effdd0_1; /* likely: accessed elsewhere (types.h) */

// 0x140eedb80 class_141ea13a0__vf81 (142 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_141ea13a0__vf81(struct class_141ea13a0 *this, uint32_t a2)
{
    struct s_140eedb80_32 *v1;
    struct s_140effdd0_1 *v2;
    void *v3;
    float v4;

    v1 = (struct s_140eedb80_32 *)this->f0x78_64;
    v2 = (struct s_140effdd0_1 *)this->f0x90_64;
    if (v2 == NULL) {
        v2 = (struct s_140effdd0_1 *)v1->f0x528_64;
    }
    v3 = (void *)this + 160;
    if ((uint32_t)sub_140effdd0(v1, v2, 0, v3) == 0) {
        return 0;
    }
    v4 = this->f0x98_f32;
    if (v4 > 0.0f) {
        sub_140ebf730(this->f0x78_64, v3, v4);
    }
    return this->vt->vf82(this, a2) /* likely */;
}
