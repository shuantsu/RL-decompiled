/* sub_141455420 @ 0x141455420
 * 106 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145544d sub_1413f0ff0
 *   0x14145545f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141455420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141455420_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455420_1) == 4, "");

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x141455420 sub_141455420 (106 bytes)
void sub_141455420(struct class_142016550 *a1, struct s_141455420_1 *a2)
{
    struct s_141455420_1 *v1;
    uint32_t v2;
    void *v3;

    if (a2 != NULL) {
        a2->f0x0_32 = a2->f0x0_32 + 1;
    }
    v1 = (struct s_141455420_1 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        v1->f0x0_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413f0ff0(v1);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
            a1->f0x30_64 = (uint64_t)a2;
            return;
        }
    }
    a1->f0x30_64 = (uint64_t)a2;
    return;
}
