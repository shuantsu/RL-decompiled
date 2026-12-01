/* class_141c1d520::vf78 @ 0x14083e4e0
 * name: class_141c1d520::vf78 (vtable); C name class_141c1d520__vf78
 * 175 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e4f0 sub_14084aa60
 *   0x14083e54a sub_1403a9c70
 *   0x14083e55d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc810 g_1424fc810 read 8
 * class: class_141c1d520 (slot 78, overrides class_141c13338::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1d520 vtable_141c1d520 [code]
 * interface:
 *   signature: i64@rax class_141c1d520__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084aa60_1; /* likely: accessed elsewhere (types.h) */

struct class_141c1d520; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x80_64 */

struct s_14083e4e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[608];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[172];
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e4e0_32) == 796, "");

// 0x14083e4e0 class_141c1d520__vf78 (175 bytes)
// likely: the result (heuristic)
uint64_t class_141c1d520__vf78(struct class_141c1d520 *this, struct s_14084aa60_1 *a2)
{
    struct s_14083e4e0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    if ((uint32_t)sub_14084aa60(this, a2) != 0) {
        return 0x989680;
    }
    v1 = (struct s_14083e4e0_32 *)this->f0x80_64;
    if ((v1->f0x268_32 & 0x10000) == 0) {
        return v1->f0x318_32 + this->f0x68_32;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)&g_1424fc810;
    local_28 = (uint64_t)a2;
    local_18 = 0;
    v4 = *(uint64_u *)(v2 + 536);
    local_20 = (uint64_t)this;
    ((fn_t)v4)(v1, sub_1403a9c70(v1, v3, 0), &local_28, 0) /* likely */;
    return local_18 + this->f0x68_32;
}
