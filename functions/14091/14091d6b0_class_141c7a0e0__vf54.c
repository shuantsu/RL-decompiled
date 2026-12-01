/* class_141c7a0e0::vf54 @ 0x14091d6b0
 * name: class_141c7a0e0::vf54 (vtable); C name class_141c7a0e0__vf54
 * 69 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091d6e7 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce4778 u"%d Tris, %d Verts"
 * class: class_141c7a0e0 (slot 54, overrides sub_1402d8ac0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 54 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 54 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: i64@rax class_141c7a0e0__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_14091d6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[68];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091d6b0_32) == 308, "");

// 0x14091d6b0 class_141c7a0e0__vf54 (69 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c7a0e0__vf54(struct class_141c7a0e0 *this, struct s_140398300_0 *a2)
{
    struct s_14091d6b0_32 *v1;

    v1 = *(ptr_u *)this->f0x60_64;
    sub_140398300(a2, u"%d Tris, %d Verts", (uint32_t)((int32_t)v1->f0x130_32 / 3), v1->f0xe8_32) /* likely */;
    return a2;
}
