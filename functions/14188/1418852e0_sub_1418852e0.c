/* sub_1418852e0 @ 0x1418852e0
 * 51 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418852f8 sub_1417ead80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418852e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418852e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418852e0_2) == 12, "");

struct s_1417ead80_2; /* likely: accessed elsewhere (types.h) */

struct s_1418852e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418852e0_32) == 12, "");

// 0x1418852e0 sub_1418852e0 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1418852e0(void *a1, struct s_1417ead80_2 *a2, struct s_1418852e0_2 *a3)
{
    struct s_1418852e0_32 *v1;
    uint8_t local_18[16];

    v1 = (struct s_1418852e0_32 *)sub_1417ead80(a1 + 296, local_18, a2);
    a3->f0x0_32 = v1->f0x0_32;
    a3->f0x4_32 = v1->f0x4_32;
    a3->f0x8_32 = v1->f0x8_32;
    return;
}
