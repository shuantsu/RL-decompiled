/* sub_141371070 @ 0x141371070
 * 423 bytes, 11 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137108b sub_141370fe0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1240 g_1423a1240 read|addr|indexed 1
 *   0x1423a1241 g_1423a1241 read|addr|indexed 1
 *   0x1423a1242 g_1423a1242 read|addr|indexed 1
 *   0x1423a1243 g_1423a1243 read|addr|indexed 1
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: i64@rax sub_141371070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141370e30_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141371070_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371070_1) == 32, "");

struct s_141370e30_0; /* likely: accessed elsewhere (types.h) */

struct s_141371070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371070_32) == 16, "");

// 0x141371070 sub_141371070 (423 bytes)
// likely: the result (heuristic)
void *sub_141371070(struct s_141370e30_0 *a1, struct s_141371070_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v3, *v4;
    struct s_141371070_32 *v2, *v5, *v7, *v9;
    uint64_t v6, v8, v10;

    v1 = (void *)sub_141370fe0(a1, a4);
    if (v1 == NULL) {
        return (void *)&g_1423a1290;
    }
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
    *(uint32_u *)v3 = a2->f0x0_32;
    *(uint32_u *)(v3 + 4) = a2->f0x4_32;
    *(uint32_u *)(v3 + 8) = a2->f0x8_32;
    *(uint32_u *)(v3 + 12) = a2->f0xc_32;
    *(uint32_u *)(v3 + 16) = a2->f0x10_32;
    *(uint32_u *)(v3 + 20) = a2->f0x14_32;
    *(uint32_u *)(v3 + 24) = a2->f0x18_32;
    *(uint32_u *)(v3 + 28) = a2->f0x1c_32;
    if (((uint8_t)a4 & 1) != 0) {
        v4 = (void *)v2 + (((uint64_t)*(uint8_t *)(g_1423a1240 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) + 1) << 4);
        *(uint128_u *)v4 = *(uint128_u *)a3;
        *(uint128_u *)(v4 + 16) = *(uint128_u *)(a3 + 16);
    }
    if (((uint8_t)a4 & 2) != 0) {
        v5 = *(ptr_u *)v1;
        v6 = (((uint64_t)*(uint8_t *)(g_1423a1241 + (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5) + 1) << 4) + (uint64_t)v5;
        *(uint64_u *)v6 = 0x3f800000;
        *(uint64_u *)(v6 + 8) = 0;
        *(uint32_u *)(v6 + 16) = 0;
        *(uint64_u *)(v6 + 20) = 0x3f800000;
        *(uint32_u *)(v6 + 28) = 0;
    }
    if (((uint8_t)a4 & 4) != 0) {
        v7 = *(ptr_u *)v1;
        v8 = (((uint64_t)*(uint8_t *)(g_1423a1242 + (uint64_t)((uint32_t)v7->f0xf_8 & 0xf) * 5) + 1) << 4) + (uint64_t)v7;
        *(uint64_u *)v8 = 0x3f800000;
        *(uint64_u *)(v8 + 8) = 0;
        *(uint32_u *)(v8 + 16) = 0;
        *(uint64_u *)(v8 + 20) = 0x3f800000;
        *(uint32_u *)(v8 + 28) = 0;
    }
    if (((uint8_t)a4 & 8) != 0) {
        v9 = *(ptr_u *)v1;
        v10 = (((uint64_t)*(uint8_t *)(g_1423a1243 + (uint64_t)((uint32_t)v9->f0xf_8 & 0xf) * 5) + 1) << 4) + (uint64_t)v9;
        *(uint64_u *)v10 = 0;
        *(uint64_u *)(v10 + 8) = 0;
        *(uint64_u *)(v10 + 16) = 0;
        *(uint64_u *)(v10 + 24) = 0;
        *(uint64_u *)(v10 + 32) = 0;
        *(uint64_u *)(v10 + 40) = 0;
        *(uint64_u *)(v10 + 48) = 0;
        *(uint64_u *)(v10 + 56) = 0;
    }
    return v1;
}
