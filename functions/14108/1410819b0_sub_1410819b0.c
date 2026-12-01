/* sub_1410819b0 @ 0x1410819b0
 * 88 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410819c0 sub_140fa5f80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i32@rax sub_1410819b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_1410819b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410819b0_0) == 16, "");

struct s_1410819b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410819b0_0 * */
    uint64_t f0x28_64; /* struct s_1410819b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410819b0_32) == 48, "");

// 0x1410819b0 sub_1410819b0 (88 bytes)
// likely: the result (heuristic)
int32_t sub_1410819b0(struct s_1410819b0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1410819b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1410819b0_32 *)sub_140fa5f80(*(uint64_u *)&g_142517c38, a2, a3);
    if (v1 == NULL) {
        return 2;
    }
    v2 = v1->f0x28_64;
    if (v2 != 0) {
        a1->f0x8_64 = v2;
        v1->f0x28_64 = (uint64_t)a1;
        return 1;
    }
    v1->f0x28_64 = (uint64_t)a1;
    v1->f0x20_64 = (uint64_t)a1;
    a1->f0x8_64 = v2;
    return 1;
}
