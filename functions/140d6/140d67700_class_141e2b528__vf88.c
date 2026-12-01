/* class_141e2b528::vf88 @ 0x140d67700
 * name: class_141e2b528::vf88 (vtable); C name class_141e2b528__vf88
 * 111 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d67742 sub_140396550
 * tail calls:
 *   sub_140d756e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e29a40 u"AuthWithNintendoAccountToken '%s' for player '%d'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e2b528 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141e2b528 vtable_141e2b528 [code]
 * interface:
 *   signature: void class_141e2b528__vf88(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d67700_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d67700_2) == 12, "");

struct class_141e2b528; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d74870_0; /* likely: accessed elsewhere (types.h) */

// 0x140d67700 class_141e2b528__vf88 (111 bytes)
// likely: that there is no result (heuristic)
void class_141e2b528__vf88(struct class_141e2b528 *this, uint8_t a2, struct s_140d67700_2 *a3)
{
    uint64_t v1;

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 227, u"AuthWithNintendoAccountToken '%s' for player '%d'", v1, a2) /* likely */;
    sub_140d756e0(this->f0xc8_64, a2, a3, 6); return;
}
