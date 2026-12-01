/* sub_1400f3990 @ 0x1400f3990
 * 101 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f3a00, unwind sub_1400f3ae0
 * calls:
 *   0x1400f39bc class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f39cd class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f39e7 class_141fff7e0::class_141fff7e0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: void sub_1400f3990(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400f3780_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1400f3990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f3990_2) == 105, "");

struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

// 0x1400f3990 sub_1400f3990 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1400f3990(uint64_t a1, struct class_142002818 *a2, struct s_1400f3990_2 *a3)
{
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    a2->vt = (void *)&g_142002818;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 8), (void *)a3 + 8);
    local_28 = (uint64_t)a2;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 56), (void *)a3 + 56);
    a2->f0x68_8 = a3->f0x68_8;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 112), (void *)a3 + 112);
    return;
}
