/* sub_141820d50 @ 0x141820d50
 * 172 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141820d71 (indirect)
 *   0x141820d7c sub_1409c4930
 *   0x141820d8d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141820d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141820d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820d50_0) == 128, "");

struct s_141820d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820d50_1) == 48, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141820d50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141820d50_32) == 12, "");

// 0x141820d50 sub_141820d50 (172 bytes)
// likely: the result (heuristic)
struct s_141820d50_1 *sub_141820d50(struct s_141820d50_0 *a1, struct s_141820d50_1 *a2)
{
    void *v1, *v2;
    struct s_141820d50_32 *v3;
    uint32_t v4;
    uint128_t v5;
    uint8_t local_48[12];
    uint8_t local_3c[16];
    uint128_t local_2c;
    uint128_t local_1c;
    uint32_t local_c;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 80);
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 96);
        a2->f0x20_32 = a1->f0x70_32;
        a2->f0x24_32 = a1->f0x74_32;
        a2->f0x28_32 = a1->f0x78_32;
        a2->f0x2c_32 = a1->f0x7c_32;
        return a2;
    }
    sub_1409c4930(&local_2c, VCALL(v1, 2)(v1, local_3c) /* likely */);
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_141820d50_32 *)VCALL(v2, 1)(v2, local_48) /* likely */;
    v4 = local_c;
    v5 = local_1c;
    *(uint128_u *)a2 = local_2c;
    *(uint128_u *)((void *)a2 + 16) = v5;
    a2->f0x20_32 = v4;
    a2->f0x24_32 = v3->f0x0_32;
    a2->f0x28_32 = v3->f0x4_32;
    a2->f0x2c_32 = v3->f0x8_32;
    return a2;
}
