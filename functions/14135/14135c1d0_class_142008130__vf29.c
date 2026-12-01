/* class_142008130::vf29 @ 0x14135c1d0
 * name: class_142008130::vf29 (vtable); C name class_142008130__vf29
 * 101 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c20c (indirect)
 * tail calls:
 *   sub_141395420
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * class: class_142008130 (slot 29, overrides _purecall) [likely]
 * vtable slots:
 *   slot 29 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: void class_142008130__vf29(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14135c1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14135c1d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135c1d0_32) == 24, "");

// 0x14135c1d0 class_142008130__vf29 (101 bytes)
// likely: that there is no result (heuristic)
void class_142008130__vf29(struct class_142008130 *this)
{
    struct s_14135c1d0_32 *v1, *v2;

    v1 = (struct s_14135c1d0_32 *)this->f0x90_64;
    while ((uint64_t)v1 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128)) {
        v2 = (struct s_14135c1d0_32 *)v1->f0x10_64;
        VCALL(v1, 29)(v1) /* likely */;
        v1 = v2;
    }
    sub_141395420(*(uint64_u *)&g_14251fcb0, this); return;
}
