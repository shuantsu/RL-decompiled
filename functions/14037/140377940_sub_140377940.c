/* sub_140377940 @ 0x140377940
 * 77 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140377964 sub_14036c3a0
 *   0x140377971 sub_1403886e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140377940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c520_1 (likely: the first parameter of 5 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140377940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140377940_0) == 12, "");

struct s_14036c3a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140377940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140377940_32) == 12, "");

// 0x140377940 sub_140377940 (77 bytes)
// likely: the result (heuristic)
struct s_140377940_0 *sub_140377940(struct s_140377940_0 *a1, struct s_14036c3a0_1 *a2)
{
    struct s_140377940_32 *v1;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[64];

    local_58 = 0;
    local_50 = 0;
    v1 = (struct s_140377940_32 *)sub_1403886e0(sub_14036c3a0(local_48, a2, &local_58), &local_58);
    a1->f0x0_64 = v1->f0x0_64;
    a1->f0x8_32 = v1->f0x8_32;
    return a1;
}
