/* sub_1409b0090 @ 0x1409b0090
 * 101 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b009e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd370 g_141cfd370 stored
 * interface:
 *   signature: i64@rax sub_1409b0090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b0090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1749 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0090_0) == 16, "");

struct class_141cfd370; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x50_64, f0x58_32 */

// 0x1409b0090 sub_1409b0090 (101 bytes)
// likely: the result (heuristic)
struct class_141cfd370 *sub_1409b0090(struct s_1409b0090_0 *a1)
{
    struct class_141cfd370 *v1;

    v1 = (struct class_141cfd370 *)sub_14038f5c0(96) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141cfd370;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
    }
    v1->f0x8_64 = (uint64_t)a1;
    a1->f0x8_64 = (uint64_t)v1;
    return v1;
}
