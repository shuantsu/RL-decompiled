/* class_142015830::vf3 @ 0x141465dd0
 * name: class_142015830::vf3 (vtable); C name class_142015830__vf3
 * 70 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465de8 sub_141466500
 *   0x141465df8 (indirect)
 *   0x141465e06 sub_141368c60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142015830 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142015830 vtable_142015830 [code]
 * interface:
 *   signature: void class_142015830__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141465dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465dd0_1) == 64, "");

struct class_142015830; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141465dd0 class_142015830__vf3 (70 bytes)
// likely: that there is no result (heuristic)
void class_142015830__vf3(struct class_142015830 *this, struct s_141465dd0_1 *a2)
{
    void *v1;
    struct s_14135f680_0 *v2;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141466500(this, &shadow_2, a2) != 0) {
        v1 = (void *)a2->f0x38_64;
        v2 = (struct s_14135f680_0 *)VCALL(v1, 14)(v1, &shadow_2, a2) /* likely */;
        sub_141368c60((void *)this + 72, shadow_2, v2);
    }
    return;
}
