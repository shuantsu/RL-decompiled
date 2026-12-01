/* sub_141639740 @ 0x141639740
 * 136 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163975d sub_14145e8f0
 *   0x14163977d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141639740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141639740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639740_0) == 32, "");

struct s_141639740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639740_32) == 110, "");

struct s_141639740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141639740_33) == 36, "");

// 0x141639740 sub_141639740 (136 bytes)
// likely: the result (heuristic)
void *sub_141639740(struct s_141639740_0 *a1, void *a2, void *a3)
{
    struct s_141639740_32 *v1;
    void *v2;
    struct s_141639740_33 *v3;

    v1 = (struct s_141639740_32 *)sub_14145e8f0(a1->f0x18_64 + 216, a3, 1);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        VCALL(v2, 14)(v2, 1) /* likely */;
        v3 = *(ptr_u *)(v2 + 16);
        if (v3 == NULL) {
            v3 = *(ptr_u *)(v2 + 8);
        }
        if (((uint8_t)(uint64_t)v3 & 1) != 0) {
            v3 = (void *)v3 - 1;
        }
        *(ptr_u *)a2 = v3;
        if (v3 != NULL) {
            v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
            return a2;
        }
    }
    return a2;
}
