/* sub_141404310 @ 0x141404310
 * 121 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141404320 (indirect)
 *   0x14140434d (indirect)
 *   0x141404360 class_142012f08::class_142012f08
 *   0x141404375 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141404310(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141404310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3884 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141404310_0) == 40, "");

struct class_142012f08; /* likely: a class, its layout is in types.h */

// 0x141404310 sub_141404310 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141404310(struct s_141404310_0 *a1)
{
    struct class_142012f08 *v1, *v4, *v5;
    void *v2;
    struct class_142012f08 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_142012f08 *)a1->f0x18_64;
    if (v1->vt->vf11_Bytes(v1) /* likely */ == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 75;
    v3 = (struct class_142012f08 *)VCALL(v2, 14)(v2, a1, 72, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_142012f08 *)class_142012f08__ctor(v3, a1->f0x18_64, a1->f0x20_64);
    }
    v5 = (struct class_142012f08 *)a1->f0x18_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    a1->f0x18_64 = (uint64_t)v4;
    return;
}
