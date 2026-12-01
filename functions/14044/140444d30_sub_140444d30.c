/* sub_140444d30 @ 0x140444d30
 * 162 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c00c0
 * calls:
 *   0x140444d47 sub_14038f5c0
 *   0x140444d5f class_141ba3ad8::class_141ba3ad8
 *   0x140444d81 sub_140437af0
 *   0x140444d92 sub_1409ae980
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90d30 g_141b90d30 stored
 *   0x141b90d98 g_141b90d98 stored
 * interface:
 *   signature: i64@rax sub_140444d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140444d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1409aec90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140444d30_0) == 32, "");

struct class_141b90d30; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1409aec90_1; /* likely: accessed elsewhere (types.h) */

// 0x140444d30 sub_140444d30 (162 bytes)
// likely: the result (heuristic)
struct class_141b90d30 *sub_140444d30(struct s_140444d30_0 *a1)
{
    struct class_141b90d30 *v1;
    void *v2;

    v1 = (struct class_141b90d30 *)sub_14038f5c0(704) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141b90d30;
    v1->f0x28_64 = (uint64_t)&g_141b90d98;
    v2 = (void *)v1 + 280;
    sub_140437af0(v2);
    sub_1409ae980(v2, a1->f0x18_64);
    v1->vt = (void *)&g_141b90d30;
    v1->f0x28_64 = (uint64_t)&g_141b90d98;
    return v1;
}
