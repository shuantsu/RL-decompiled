/* sub_1413690f0 @ 0x1413690f0
 * 165 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136915a sub_141370b50
 *   0x14136917d sub_141370c80
 *   0x14136918a __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 addr
 *   0x1423a1241 g_1423a1241 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: void sub_1413690f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413690f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413690f0_0) == 40, "");

struct s_1413690f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413690f0_32) == 16, "");

struct s_141370b50_1; /* likely: accessed elsewhere (types.h) */

// 0x1413690f0 sub_1413690f0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1413690f0(struct s_1413690f0_0 *a1)
{
    void *v1;
    struct s_1413690f0_32 *v2;
    struct s_141370b50_1 *v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x20_64;
    if ((void *)v1 == &g_1423a1290) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)v1 + 15) & 2) != 0) {
        v2 = *(ptr_u *)a1->f0x20_64;
        if ((v2->f0xf_8 & 2) != 0) {
            v3 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1241 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
        } else {
            v3 = (struct s_141370b50_1 *)&g_1422b5a40;
        }
        sub_141370b50((void *)a1 + 32, v3);
    }
    local_38 = 0;
    local_28 = 0;
    sub_141370c80((void *)a1 + 32, &local_38, 1);
    return;
}
