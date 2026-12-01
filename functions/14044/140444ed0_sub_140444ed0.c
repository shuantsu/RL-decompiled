/* sub_140444ed0 @ 0x140444ed0
 * 186 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0140, unwind sub_1419c0170
 * calls:
 *   0x140444ee7 sub_14038f5c0
 *   0x140444eff class_141ba3ad8::class_141ba3ad8
 *   0x140444f2c sub_140944700
 *   0x140444f4e sub_140437af0
 *   0x140444f5f sub_1409af180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141b94158 g_141b94158 stored
 *   0x141b941c0 g_141b941c0 stored
 * interface:
 *   signature: i64@rax sub_140444ed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140444ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1409aec90_1 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140444ed0_0) == 48, "");

struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_1409aec90_1; /* likely: accessed elsewhere (types.h) */

// 0x140444ed0 sub_140444ed0 (186 bytes)
// likely: the result (heuristic)
struct class_141ba3ad8 *sub_140444ed0(struct s_140444ed0_0 *a1)
{
    struct class_141ba3ad8 *v1;
    void *v2;

    v1 = (struct class_141ba3ad8 *)sub_14038f5c0(744) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor(v1, a1);
    v1->vt = (void *)&g_141b8bc80;
    v1->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)v1 + 280, a1->f0x28_64, a1->f0x18_64, 0) /* likely */;
    v1->vt = (void *)&g_141b94158;
    v1->f0x28_64 = (uint64_t)&g_141b941c0;
    v2 = (void *)v1 + 320;
    sub_140437af0(v2);
    sub_1409af180(v2, a1->f0x18_64);
    return v1;
}
