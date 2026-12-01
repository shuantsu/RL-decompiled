/* class_141e2d748::vf2 @ 0x140d87110
 * name: class_141e2d748::vf2 (vtable); C name class_141e2d748__vf2
 * 88 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d87148 sub_1403a9c70
 *   0x140d8715b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc710 g_1424fc710 read 8
 * class: class_141e2d748 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d748 vtable_141e2d748 [code]
 * interface:
 *   signature: void class_141e2d748__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d748; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140d87110_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87110_32) == 8, "");

// 0x140d87110 class_141e2d748__vf2 (88 bytes)
// likely: that there is no result (heuristic)
void class_141e2d748__vf2(struct class_141e2d748 *this, void *a2)
{
    struct s_140d87110_32 *v1;
    uint64_t v2, v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d87110_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)&g_1424fc710;
        shadow_0 = (*(uint64_u *)a2 == 0) + 1;
        v3 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v3)(v1, sub_1403a9c70(v1, v2, 0), &shadow_0, 0) /* likely */;
    }
    return;
}
