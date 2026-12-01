/* sub_140fddc70 @ 0x140fddc70
 * 77 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fddc89 sub_140f9a400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fddc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fddc70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fddc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddc70_0) == 24, "");

struct s_140fddc70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fddc70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddc70_1) == 24, "");

struct s_140fddc70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fddc70_32) == 4, "");

// 0x140fddc70 sub_140fddc70 (77 bytes)
// likely: the result (heuristic)
struct s_140fddc70_0 *sub_140fddc70(struct s_140fddc70_0 *a1, struct s_140fddc70_1 *a2)
{
    struct s_140fddc70_32 *v1, *v2;

    v1 = (struct s_140fddc70_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_140f9a400(v1);
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = a2->f0x8_64;
    v2 = (struct s_140fddc70_32 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_32 = v2->f0x0_32 + 1;
    }
    return a1;
}
