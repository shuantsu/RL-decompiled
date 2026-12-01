/* class_142076ac0::vf8 @ 0x1417a96a0
 * name: class_142076ac0::vf8 (vtable); C name class_142076ac0__vf8
 * 137 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a96c0 (indirect)
 *   0x1417a9716 sub_1417ecb30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142076b38 g_142076b38 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076ac0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: i64@rax class_142076ac0__vf8(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ecb30_1; /* likely: accessed elsewhere (types.h) */

struct class_142076b38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x58_64, f0x60_64 */

// 0x1417a96a0 class_142076ac0__vf8 (137 bytes)
// likely: the result (heuristic)
struct class_142076b38 *class_142076ac0__vf8(uint64_t a1, struct s_1417ecb30_1 *a2)
{
    void *v1;
    struct class_142076b38 *v2;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142076b38 *)VCALL(v1, 2)(v1, 104, 101) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_142076b38;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_32 = 0;
        v2->f0x58_64 = 0;
    }
    sub_1417ecb30(v2, a2);
    return v2;
}
