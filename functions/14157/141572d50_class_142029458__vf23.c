/* class_142029458::vf23 @ 0x141572d50
 * name: class_142029458::vf23 (vtable); C name class_142029458__vf23
 * 119 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141572d76 (indirect)
 *   0x141572d82 sub_141642cc0
 *   0x141572d99 sub_14155fe50
 * tail calls:
 *   sub_14161e4d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420264c0 g_1420264c0 addr
 * class: class_142029458 (slot 23, overrides class_1420251b0::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x142029458 vtable_142029458 [code]
 * interface:
 *   signature: void class_142029458__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029458; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14155fe50_0; /* likely: accessed elsewhere (types.h) */

struct s_14155fe50_1; /* likely: accessed elsewhere (types.h) */

// 0x141572d50 class_142029458__vf23 (119 bytes)
// likely: that there is no result (heuristic)
void class_142029458__vf23(struct class_142029458 *this, struct s_14155fe50_0 *a2)
{
    void *v1;
    struct s_14155fe50_1 *v2;
    uint64_t v3;

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 23)(v1) /* likely */;
    }
    sub_141642cc0(this, a2);
    v2 = (struct s_14155fe50_1 *)&g_1420264c0;
    v3 = 3;
    do {
        sub_14155fe50(a2, v2);
        v2 = (void *)v2 + 40;
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14161e4d0(this, a2); return;
}
