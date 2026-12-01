/* class_141b7b1a0::vf1 @ 0x1403df860
 * name: class_141b7b1a0::vf1 (vtable); C name class_141b7b1a0__vf1
 * 179 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df879 sub_14038f5c0
 *   0x1403df8be CreateEventW (import)
 *   0x1403df8d8 (indirect)
 *   0x1403df8ec (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b160 g_141b7b160 stored
 * class: class_141b7b1a0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b7b1a0 vtable_141b7b1a0 [code]
 * interface:
 *   signature: i64@rax class_141b7b1a0__vf1(i64 a0@rcx (unused, likely), i32 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b160; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1403df860 class_141b7b1a0__vf1 (179 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
struct class_141b7b160 *class_141b7b1a0__vf1(uint64_t a1, uint32_t a2, uint64_t a3)
{
    struct class_141b7b160 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4;

    v1 = (struct class_141b7b160 *)sub_14038f5c0(16) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_141b7b160;
    }
    v2 = a2;
    v3 = (uint64_t)v1->vt->vf1;
    if (v3 != (uint64_t)class_141b7b160__vf1) {
        v4 = (uint32_t)((fn_t)v3)(v1, v2, a3) /* likely */;
    } else {
        v5 = CreateEventW(0, v2, 0, a3) /* likely */;
        v1->f0x8_64 = v5;
        v4 = v5 != 0;
    }
    if (v4 != 0) {
        return v1;
    }
    v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    return NULL;
}
