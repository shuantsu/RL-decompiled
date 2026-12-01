/* sub_140f6d390 @ 0x140f6d390
 * 146 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6d3a5 sub_140f57620
 *   0x140f6d3af sub_1403378d0
 *   0x140f6d3c1 sub_140f73ba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f6d390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6d390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d390_1) == 36, "");

struct s_140f6d390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f6d390_32 * */
    uint8_t _pad_0x138[1044];
    uint32_t f0x54c_32;
    uint8_t _pad_0x550[1752];
    uint32_t f0xc28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d390_0) == 3116, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6d390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d390_32) == 1364, "");

// 0x140f6d390 sub_140f6d390 (146 bytes)
// likely: the result (heuristic)
int32_t sub_140f6d390(struct s_140f6d390_0 *a1, struct s_140f6d390_1 *a2)
{
    uint64_t v1;
    void *v2;

    sub_1403378d0(sub_140f57620(), 0, /*out rax*/ &v1);
    v2 = (void *)a1 + 3080;
    if ((uint32_t)sub_140f73ba0(v1, a2, v2) == 0) {
        return 0;
    }
    a1->f0x54c_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
    *(uint128_u *)v2 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 3096) = *(uint128_u *)((void *)a2 + 16);
    a1->f0xc28_32 = a2->f0x20_32;
    return 1;
}
