/* class_141c08658::vf54 @ 0x14058e5f0
 * name: class_141c08658::vf54 (vtable); C name class_141c08658__vf54
 * 192 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058e61a (indirect)
 *   0x14058e62d (indirect)
 *   0x14058e683 sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03688 u"%dx%d [%s], %.1f FPS, %.1f sec"
 * globals:
 *   0x1422dc4e0 g_1422dc4e0 read|addr|indexed 8
 * class: class_141c08658 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: i64@rax class_141c08658__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0x150_32, f0x154_32, f0x158_8, f0x168_64 */

struct s_14058e5f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058e5f0_1) == 16, "");

// 0x14058e5f0 class_141c08658__vf54 (192 bytes)
// likely: the result (heuristic)
struct s_14058e5f0_1 *class_141c08658__vf54(struct class_141c08658 *this, struct s_14058e5f0_1 *a2)
{
    void *v1, *v3;
    uint128_t v2;
    double v4;

    v1 = (void *)this->f0x168_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    v2 = VCALL(v1, 88)(v1) /* likely */;
    v3 = (void *)this->f0x168_64;
    v4 = (double)as_f32((uint32_t)VCALL(v3, 82)(v3) /* likely */);
    sub_140398300(a2, u"%dx%d [%s], %.1f FPS, %.1f sec", this->f0x150_32, this->f0x154_32, *(uint64_u *)(g_1422dc4e0 + (uint64_t)this->f0x158_8 * 48), v4, (double)as_f32((uint32_t)v2)) /* likely */;
    return a2;
}
