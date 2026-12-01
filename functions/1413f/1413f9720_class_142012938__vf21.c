/* class_142012938::vf21 @ 0x1413f9720
 * name: class_142012938::vf21 (vtable); C name class_142012938__vf21
 * 99 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9734 (indirect)
 *   0x1413f974d (indirect)
 *   0x1413f975b class_142012a48::class_142012a48
 *   0x1413f9779 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012938 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i64@rax class_142012938__vf21(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f9720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9720_1) == 8, "");

struct class_142012a48; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_8 */

// 0x1413f9720 class_142012938__vf21 (99 bytes)
// likely: the result (heuristic)
uint64_t class_142012938__vf21(uint64_t a1, struct s_1413f9720_1 *a2)
{
    void *v1;
    struct class_142012a48 *v2;
    struct class_142012a48 *v3;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142012a48 *)VCALL(v1, 10)(v1, 424, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct class_142012a48 *)class_142012a48__ctor(v2, a2);
        if (v3 != NULL) {
            if (v3->f0x1a0_8 != 0) {
                return (uint64_t)v3;
            }
            v3->vt->vf0(v3, 1) /* likely */;
        }
    }
    return 0;
}
