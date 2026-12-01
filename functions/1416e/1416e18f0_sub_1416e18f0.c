/* sub_1416e18f0 @ 0x1416e18f0
 * 88 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1913 sub_1416ec6e0
 *   0x1416e1935 sub_1416ec720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e18f0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e18f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e18f0_32 * */
    uint8_t _pad_0x8[2208];
    uint64_t f0x8a8_64; /* struct s_1416e18f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e18f0_0) == 2224, "");

struct s_1416e18f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e18f0_32) == 232, "");

struct s_1416e18f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e18f0_33) == 16, "");

// 0x1416e18f0 sub_1416e18f0 (88 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e18f0(struct s_1416e18f0_0 *a1)
{
    struct s_1416e18f0_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_1416e18f0_32 *)a1->f0x0_64;
    if (v1->f0xe0_64 != 0) {
        sub_1416ec6e0(v1, 5);
    }
    v2 = (struct s_1416e18f0_32 *)a1->f0x0_64;
    v3 = *(uint64_u *)(a1->f0x8a8_64 + 8);
    if (v2->f0xe0_64 != 0) {
        sub_1416ec720(v2, 5);
    }
    return v3;
}
