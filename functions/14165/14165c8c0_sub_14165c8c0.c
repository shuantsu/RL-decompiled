/* sub_14165c8c0 @ 0x14165c8c0
 * 48 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c8cc sub_1413f1020
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14165c8c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165c8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c8c0_0) == 16, "");

struct s_1413f1020_0; /* likely: accessed elsewhere (types.h) */

struct s_14165c8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c8c0_32) == 64, "");

// 0x14165c8c0 sub_14165c8c0 (48 bytes)
// likely: the result (heuristic)
int8_t sub_14165c8c0(struct s_14165c8c0_0 *a1, struct s_1413f1020_0 *a2)
{
    struct s_14165c8c0_32 *v1;

    v1 = (struct s_14165c8c0_32 *)sub_1413f1020(a2);
    if (v1 == NULL || v1->f0x38_64 != a1->f0x8_64) {
        return 1;
    }
    return 0;
}
