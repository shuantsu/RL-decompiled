/* sub_141743170 @ 0x141743170
 * 72 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141743187 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142070c98 g_142070c98 stored
 * interface:
 *   signature: i64@rax sub_141743170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141743170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743170_0) == 120, "");

struct s_141743170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743170_1) == 12, "");

struct class_142070c98; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x141743170 sub_141743170 (72 bytes)
// likely: the result (heuristic)
struct class_142070c98 *sub_141743170(struct s_141743170_0 *a1, struct s_141743170_1 *a2)
{
    void *v1;
    struct class_142070c98 *v2;

    v1 = (void *)a1->f0x70_64;
    v2 = (struct class_142070c98 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    v2->f0x8_32 = 1;
    v2->vt = (void *)&g_142070c98;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v2->f0x10_64 = (uint64_t)a2;
    return v2;
}
