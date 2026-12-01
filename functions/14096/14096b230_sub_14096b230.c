/* sub_14096b230 @ 0x14096b230
 * 61 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096b24a sub_14096b1b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14096b230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096b230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096b230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b230_0) == 124, "");

struct s_14096b230_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096b230_2) == 116, "");

// 0x14096b230 sub_14096b230 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_14096b230(struct s_14096b230_0 *a1, uint64_t a2, struct s_14096b230_2 *a3)
{
    int32_t v1;

    if (a3 != NULL) {
        if (a3->f0x70_32 == a1->f0x78_32) {
            v1 = (uint32_t)sub_14096b1b0(a3, a2);
            if (v1 != -1) {
                return *(uint64_u *)(a1->f0x70_64 + ((int64_t)v1 << 3));
            }
        }
    }
    return 0;
}
