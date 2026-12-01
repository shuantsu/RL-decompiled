/* sub_1400b5f10 @ 0x1400b5f10
 * 86 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b5f58 class_141fff7e0::class_141fff7e0 (2)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251de50 g_14251de50 addr
 * interface:
 *   signature: i64@rax sub_1400b5f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b5f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b5f10_0) == 40, "");

// 0x1400b5f10 sub_1400b5f10 (86 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400b5f10(struct s_1400b5f10_0 *a1, struct class_141fff7e0 *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x18_64;
    for (;;) {
        if (v2 != 0) goto continue_1400b5f35;
        a1 = (struct s_1400b5f10_0 *)&g_14251de50;
        class_141fff7e0__ctor_2(a2, a1);
        return a2;
    continue_1400b5f35:
        v3 = v2 - 1;
        if (*(uint64_u *)(v1 + (v2 << 3) - 8) != 0) {
            if ((uint32_t)v3 == 0 && *(uint64_u *)v1 == 1) break;
            a1 = (struct s_1400b5f10_0 *)&g_14251de50;
            class_141fff7e0__ctor_2(a2, a1);
            return a2;
        }
        v2 = v3;
    }
    class_141fff7e0__ctor_2(a2, a1);
    return a2;
}
