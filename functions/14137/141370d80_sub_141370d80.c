/* sub_141370d80 @ 0x141370d80
 * 164 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370dc3 sub_141371460
 *   0x141370e0f memset (import)
 * tail calls:
 *   memcpy
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1243 g_1423a1243 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_141370d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370d80_32) == 16, "");

struct s_141370d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141371460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370d80_33) == 16, "");

struct s_141371460_0; /* likely: accessed elsewhere (types.h) */

// 0x141370d80 sub_141370d80 (164 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_141370d80(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v4;
    struct s_141370d80_32 *v2, *v3;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)v1;
    if ((v2->f0xf_8 & 8) == 0) {
        if (a2 == NULL) {
            return (uint64_t)v2;
        }
        sub_141371460(*(uint64_u *)(*(uint64_u *)(((uint64_t)v1 & 0xfffffffffffff800) + 32) + 8), v1, (uint32_t)v2->f0xf_8 | 8);
    }
    v3 = *(ptr_u *)*(uint64_u *)a1;
    v4 = (void *)v3 + (((uint64_t)*(uint8_t *)(g_1423a1243 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) + 1) << 4);
    if (a2 == NULL) {
        v2 = (struct s_141370d80_32 *)memset(v4, 0, a3) /* likely */;
        return (uint64_t)v2;
    }
    return memcpy(v4, a2, a3) /* likely */;
}
