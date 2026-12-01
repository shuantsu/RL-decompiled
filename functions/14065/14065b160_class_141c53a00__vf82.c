/* class_141c53a00::vf82 @ 0x14065b160
 * name: class_141c53a00::vf82 (vtable); C name class_141c53a00__vf82
 * 104 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b17e (indirect)
 *   0x14065b18f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c53a00 (slot 82, overrides class_141a8acf0::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i32@rax class_141c53a00__vf82(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h */

struct s_14065b160_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b160_2) == 24, "");

// 0x14065b160 class_141c53a00__vf82 (104 bytes)
// likely: the result (heuristic)
int32_t class_141c53a00__vf82(struct class_141c53a00 *this, uint128_t a2, struct s_14065b160_2 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;

    this->vt->vf86(this, &local_28, a2, 0) /* likely */;
    this->vt->vf89(this, &local_28) /* likely */;
    v1 = local_20;
    a3->f0x0_64 = local_28;
    v2 = local_1c;
    a3->f0x8_32 = v1;
    v3 = local_14;
    a3->f0xc_64 = v2;
    a3->f0x14_32 = v3;
    return 2;
}
