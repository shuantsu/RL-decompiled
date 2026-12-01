/* sub_14144fc00 @ 0x14144fc00
 * 119 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144fc1d sub_141450450
 *   0x14144fc33 (indirect)
 *   0x14144fc42 class_142015120::class_142015120
 *   0x14144fc5a sub_14144fc80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144fc00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144fc80_0; /* likely: accessed elsewhere (types.h) */

struct s_14144fc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc00_32) == 56, "");

struct class_142015120; /* likely: a class, its layout is in types.h */

// 0x14144fc00 sub_14144fc00 (119 bytes)
// likely: the result (heuristic)
struct class_142015120 *sub_14144fc00(struct s_14144fc80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14144fc00_32 *v1;
    void *v2;
    struct class_142015120 *v3;
    struct class_142015120 *v4;

    v1 = (struct s_14144fc00_32 *)sub_141450450(a1);
    v2 = (void *)v1->f0x30_64;
    v3 = (struct class_142015120 *)VCALL(v2, 10)(v2, 72, 0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_142015120 *)class_142015120__ctor(v3, v1);
    }
    sub_14144fc80(a1, v4, a2, a3);
    return v4;
}
