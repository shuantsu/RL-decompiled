/* sub_141370bc0 @ 0x141370bc0
 * 182 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370bfb memcmp (import)
 *   0x141370c20 sub_141371460
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5a60 g_1422b5a60 arg
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: void sub_141370bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370bc0_32) == 16, "");

struct s_141370bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141371460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370bc0_33) == 16, "");

struct s_141371460_0; /* likely: accessed elsewhere (types.h) */

// 0x141370bc0 sub_141370bc0 (182 bytes)
// likely: that there is no result (heuristic)
void sub_141370bc0(void *a1, void *a2)
{
    void *v1, *v4;
    uint8_t v2;
    struct s_141370bc0_32 *v3;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)(*(uint64_u *)v1 + 15);
    if ((v2 & 0x10) == 0) {
        if ((uint32_t)memcmp(a2, &g_1422b5a60, 48) /* likely */ == 0) {
            return;
        }
        sub_141371460(*(uint64_u *)(*(uint64_u *)(((uint64_t)v1 & 0xfffffffffffff800) + 32) + 8), v1, (uint32_t)v2 | 0x10);
    }
    v3 = *(ptr_u *)*(uint64_u *)a1;
    v4 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
    *(uint128_u *)v4 = *(uint128_u *)a2;
    *(uint128_u *)(v4 + 16) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)(v4 + 32) = *(uint128_u *)(a2 + 32);
    return;
}
