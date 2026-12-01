/* sub_141450450 @ 0x141450450
 * 126 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141450472 (indirect)
 *   0x141450486 (indirect)
 *   0x141450498 class_14200f868::class_14200f868
 *   0x1414504ad sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141450450(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141450450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3812 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450450_0) == 24, "");

struct class_14200f868; /* likely: a class, its layout is in types.h */

// 0x141450450 sub_141450450 (126 bytes)
// likely: the result (heuristic)
struct class_14200f868 *sub_141450450(struct s_141450450_0 *a1)
{
    void *v1, *v2;
    struct class_14200f868 *v3;
    struct class_14200f868 *v4, *v5;

    if (a1->f0x10_64 != 0) {
        return (struct class_14200f868 *)a1->f0x10_64;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (void *)VCALL(v1, 15)(v1, a1) /* likely */;
    v3 = (struct class_14200f868 *)VCALL(v2, 10)(v2, 136, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_14200f868 *)class_14200f868__ctor(v3, v2, 0);
    }
    v5 = (struct class_14200f868 *)a1->f0x10_64;
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    a1->f0x10_64 = (uint64_t)v4;
    return v4;
}
