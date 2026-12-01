/* sub_141370c80 @ 0x141370c80
 * 251 bytes, 5 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141370cc8 memcmp (import)
 *   0x141370cf4 sub_141371460
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_141370c80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370c80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370c80_1) == 32, "");

struct s_141370c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370c80_32) == 16, "");

struct s_141370c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141371460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370c80_33) == 16, "");

struct s_141371460_0; /* likely: accessed elsewhere (types.h) */

// 0x141370c80 sub_141370c80 (251 bytes)
// likely: the result (heuristic)
uint64_t sub_141370c80(void *a1, struct s_141370c80_1 *a2, uint64_t a3)
{
    void *v1, *v6;
    int32_t v2;
    uint32_t v3, v7;
    uint64_t v4;
    struct s_141370c80_32 *v5;

    v1 = *(ptr_u *)a1;
    v2 = a3 + 1;
    v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    if ((*(uint8_t *)(*(uint64_u *)v1 + 15) & (uint8_t)v3) == 0) {
        v4 = memcmp(a2, &g_1422b5a40, 32) /* likely */;
        if ((uint32_t)v4 == 0) {
            return v4;
        }
        sub_141371460(*(uint64_u *)(*(uint64_u *)(((uint64_t)v1 & 0xfffffffffffff800) + 32) + 8), v1, *(uint8_t *)(*(uint64_u *)v1 + 15) | v3);
    }
    v5 = *(ptr_u *)*(uint64_u *)a1;
    v6 = (void *)v5 + (((uint64_t)*(uint8_t *)(g_1423a1240 + ((uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5 + v2)) + 1) << 4);
    *(uint32_u *)v6 = a2->f0x0_32;
    *(uint32_u *)(v6 + 4) = a2->f0x4_32;
    *(uint32_u *)(v6 + 8) = a2->f0x8_32;
    *(uint32_u *)(v6 + 12) = a2->f0xc_32;
    *(uint32_u *)(v6 + 16) = a2->f0x10_32;
    *(uint32_u *)(v6 + 20) = a2->f0x14_32;
    *(uint32_u *)(v6 + 24) = a2->f0x18_32;
    v7 = a2->f0x1c_32;
    *(uint32_u *)(v6 + 28) = v7;
    return v7;
}
