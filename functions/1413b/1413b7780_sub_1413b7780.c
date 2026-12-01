/* sub_1413b7780 @ 0x1413b7780
 * 95 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b77ab sub_141375370
 *   0x1413b77c7 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b7780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b7780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7780_1) == 40, "");

struct s_1413b7780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7780_0) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b7780 sub_1413b7780 (95 bytes)
// likely: the result (heuristic)
struct s_1413b7780_0 *sub_1413b7780(struct s_1413b7780_0 *a1, struct s_1413b7780_1 *a2)
{
    uint32_t v1;
    struct s_14135f680_0 *v2;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    sub_141375370((void *)a1 + 16, (void *)a2 + 16);
    v1 = a2->f0x18_32;
    a1->f0x18_32 = v1;
    v2 = (struct s_14135f680_0 *)a2->f0x20_64;
    a1->f0x20_64 = (uint64_t)v2;
    if (v1 == 0 && v2 != NULL) {
        sub_14135f680(v2);
    }
    return a1;
}
