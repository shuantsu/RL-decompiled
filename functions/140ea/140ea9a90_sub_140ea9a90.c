/* sub_140ea9a90 @ 0x140ea9a90
 * 121 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea9ace sub_1403ad9a0
 *   0x140ea9ada sub_1403ae6f0
 *   0x140ea9aef (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eef610 slot 7, class_141eef708 slot 7
 * vtable slots:
 *   slot 7 of 0x141eef610 vtable_141eef610 [code]
 *   slot 7 of 0x141eef708 vtable_141eef708 [code]
 * interface:
 *   signature: i64@rax sub_140ea9a90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9a90_0) == 176, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140ea9a90 sub_140ea9a90 (121 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140ea9a90_0 *sub_140ea9a90(struct s_140ea9a90_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0xa8_64;
    v2 = *(uint64_u *)&g_142471e78;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 648);
    if (v2 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v2 = *(uint64_u *)&g_142471e78;
    }
    ((fn_t)v3)(v1, a1, v2, a2) /* likely */;
    return a1;
}
