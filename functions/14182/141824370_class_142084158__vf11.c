/* class_142084158::vf11 @ 0x141824370
 * name: class_142084158::vf11 (vtable); C name class_142084158__vf11
 * 88 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182438d (indirect)
 *   0x141824396 sub_1409c4930
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142084158 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf7 at 0x141823ca1, through class_142084158::vf11
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x98_32 */

struct s_141824370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824370_1) == 36, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x141824370 class_142084158__vf11 (88 bytes)
// likely: the result (heuristic)
struct s_141824370_1 *class_142084158__vf11(struct class_142084158 *this, struct s_141824370_1 *a2)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = *(uint128_u *)((void *)this + 120);
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 136);
        a2->f0x20_32 = this->f0x98_32;
        return a2;
    }
    sub_1409c4930(a2, VCALL(v1, 2)(v1, local_18) /* likely */);
    return a2;
}
