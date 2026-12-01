/* sub_1417eeba0 @ 0x1417eeba0
 * 175 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eec35 sub_1417eec50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417eeba0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ed7e0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417eeba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_1417eeba0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eeba0_0) == 80, "");

struct s_1417eeba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eeba0_32) == 28, "");

struct s_1417eec50_0; /* likely: accessed elsewhere (types.h) */

// 0x1417eeba0 sub_1417eeba0 (175 bytes)
// likely: the result (heuristic)
struct s_1417eec50_0 *sub_1417eeba0(struct s_1417eeba0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct s_1417eec50_0 *v2;

    *(uint32_u *)(a1->f0x48_64 + 16) = a2;
    *(uint32_u *)(a1->f0x48_64 + 20) = a3;
    *(uint32_u *)(a1->f0x48_64 + 24) = a4;
    v1 = (void *)a1->f0x20_64;
    v2 = (struct s_1417eec50_0 *)sub_1417eec50(a1->f0x48_64, ((uint64_t)*(uint32_u *)(v1 + ((((uint64_t)a2 >> 31) + (uint64_t)(a2 & 0x7fffffff) * 12) << 2)) << 4) + a1->f0x30_64, ((uint64_t)*(uint32_u *)(v1 + ((((uint64_t)a3 >> 31) + (uint64_t)(a3 & 0x7fffffff) * 12) << 2)) << 4) + a1->f0x30_64, ((uint64_t)*(uint32_u *)(v1 + ((((uint64_t)a4 >> 31) + (uint64_t)(a4 & 0x7fffffff) * 12) << 2)) << 4) + a1->f0x30_64);
    a1->f0x48_64 = a1->f0x48_64 + 28;
    a1->f0x18_64 = a1->f0x18_64 + 28;
    return v2;
}
