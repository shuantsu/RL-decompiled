/* sub_140a152a0 @ 0x140a152a0
 * 162 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a152b7 sub_14038f5c0
 *   0x140a152cf class_141ba3ad8::class_141ba3ad8
 *   0x140a152f1 sub_140437a00
 *   0x140a15302 sub_1409ae9a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b941d0 g_141b941d0 stored
 *   0x141b94238 g_141b94238 stored
 * interface:
 *   signature: i64@rax sub_140a152a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f370_1 (likely: the first parameter of 1674 functions, structs.tsv)
 */
struct s_140a152a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1409ae9a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a152a0_0) == 32, "");

struct class_141b941d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1409ae9a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140a152a0 sub_140a152a0 (162 bytes)
// likely: the result (heuristic)
struct class_141b941d0 *sub_140a152a0(struct s_140a152a0_0 *a1)
{
    struct class_141b941d0 *v1;
    void *v2;

    v1 = (struct class_141b941d0 *)sub_14038f5c0(912) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)v1, a1);
    v1->vt = (void *)&g_141b941d0;
    v1->f0x28_64 = (uint64_t)&g_141b94238;
    v2 = (void *)v1 + 280;
    sub_140437a00(v2);
    sub_1409ae9a0(v2, a1->f0x18_64);
    v1->vt = (void *)&g_141b941d0;
    v1->f0x28_64 = (uint64_t)&g_141b94238;
    return v1;
}
