/* class_141ce1b48::vf54 @ 0x14091d660
 * name: class_141ce1b48::vf54 (vtable); C name class_141ce1b48__vf54
 * 69 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091d67d sub_1409030b0
 *   0x14091d692 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce5a80 u"%d Triangles, %d Bones"
 * class: class_141ce1b48 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: i64@rax class_141ce1b48__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x130_64 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_1409030b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14091d660 class_141ce1b48__vf54 (69 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141ce1b48__vf54(struct class_141ce1b48 *this, struct s_140398300_0 *a2)
{
    uint32_t v1;

    v1 = this->f0xd0_32;
    sub_140398300(a2, u"%d Triangles, %d Bones", (uint32_t)sub_1409030b0(*(uint64_u *)this->f0x130_64), v1) /* likely */;
    return a2;
}
