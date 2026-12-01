/* class_141c46ec8::vf78 @ 0x14061f370
 * name: class_141c46ec8::vf78 (vtable); C name class_141c46ec8__vf78
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f37d class_141c46bd8::vf78
 *   0x14061f39f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c46ec8 (slot 78, overrides class_141c46bd8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c46ec8 vtable_141c46ec8 [code]
 * interface:
 *   signature: i32@rax class_141c46ec8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061f370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14061f370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f370_1) == 24, "");

struct class_141c46ec8; /* likely: a class, its layout is in types.h */

struct s_14061f370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f370_32) == 196, "");

// 0x14061f370 class_141c46ec8__vf78 (66 bytes)
// likely: the result (heuristic)
int32_t class_141c46ec8__vf78(struct class_141c46ec8 *this, struct s_14061f370_1 *a2)
{
    uint64_t v1;
    struct s_14061f370_32 *v2;

    v1 = class_141c46bd8__vf78((struct class_141c46bd8 *)this, a2);
    v2 = (struct s_14061f370_32 *)a2->f0x10_64;
    if ((v2->f0xc0_32 & 0x280) == 128) {
        VCALL(v2, 93)(v2) /* likely */;
        v1 = (uint32_t)v1;
    }
    return v1;
}
