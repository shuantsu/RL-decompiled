/* sub_140d5e0c0 @ 0x140d5e0c0
 * 116 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5e0d7 sub_14038f5c0
 *   0x140d5e115 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d6e8 g_141e2d6e8 stored
 * interface:
 *   signature: void sub_140d5e0c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5e0c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e0c0_0) == 76, "");

struct class_141e2d6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_64, f0x50_32 */

// 0x140d5e0c0 sub_140d5e0c0 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140d5e0c0(struct s_140d5e0c0_0 *a1)
{
    struct class_141e2d6e8 *v1;
    void *v2;

    v1 = (struct class_141e2d6e8 *)sub_14038f5c0(88) /* likely */;
    v1->vt = (void *)&g_141e2d6e8;
    v1->f0x8_64 = a1->f0x0_64;
    v1->f0x48_64 = 0;
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        v1->f0x48_64 = VCALL(v2, 0)(v2, (void *)v1 + 16) /* likely */;
    }
    v1->f0x50_32 = a1->f0x48_32;
    return;
}
