/* class_141d66210::vf8 @ 0x140b9dcf0
 * name: class_141d66210::vf8 (vtable); C name class_141d66210__vf8
 * 51 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9dd14 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d66210 (slot 8, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 8 of 0x141d66210 vtable_141d66210 [code]
 * interface:
 *   signature: i64@rax class_141d66210__vf8(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66210; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64 */

struct s_140b9dcf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b9dcf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9dcf0_32) == 104, "");

struct s_140b9dcf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9dcf0_33) == 312, "");

// 0x140b9dcf0 class_141d66210__vf8 (51 bytes)
// likely: the result; parameter a2 (heuristic)
struct class_141d66210 *class_141d66210__vf8(struct class_141d66210 *this, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0xb0_64 + 96) + 304);
    VCALL(v1, 82)(v1, this, a2) /* likely */;
    return this;
}
