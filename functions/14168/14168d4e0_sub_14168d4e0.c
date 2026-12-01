/* sub_14168d4e0 @ 0x14168d4e0
 * 310 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168d4fc (indirect)
 *   0x14168d51b memset (import)
 *   0x14168d5a8 memset (import)
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168d4e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168d4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[384];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d4e0_0) == 408, "");

// 0x14168d4e0 sub_14168d4e0 (310 bytes)
// likely: the result (heuristic)
void *sub_14168d4e0(struct s_14168d4e0_0 *a1)
{
    void *v1, *v2, *v5, *v7;
    int32_t v3, v4;
    uint64_t v6;

    v1 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1408) /* likely */;
    v2 = v1 + 256;
    a1->f0x190_64 = (uint64_t)v2;
    memset(v1, 0, 256) /* likely */;
    v3 = 0;
    do {
        *(uint8_t *)v2 = v3;
        v4 = v3 + 1;
        v3 = v4;
        v2 = v2 + 1;
    } while (v3 < 256);
    v5 = v1 + 512;
    v6 = 6;
    do {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 8) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 16) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 24) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 32) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 40) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 48) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 56) = 0xffffffffffffffff;
        v5 = v5 + 64;
        v6 = v6 - 1;
    } while (v6 != 0);
    memset(v1 + 896, 0, 384) /* likely */;
    v7 = (void *)a1->f0x190_64;
    *(uint128_u *)(v1 + 1280) = *(uint128_u *)v7;
    *(uint128_u *)(v1 + 1296) = *(uint128_u *)(v7 + 16);
    *(uint128_u *)(v1 + 1312) = *(uint128_u *)(v7 + 32);
    *(uint128_u *)(v1 + 1328) = *(uint128_u *)(v7 + 48);
    *(uint128_u *)(v1 + 1344) = *(uint128_u *)(v7 + 64);
    *(uint128_u *)(v1 + 1360) = *(uint128_u *)(v7 + 80);
    *(uint128_u *)(v1 + 1376) = *(uint128_u *)(v7 + 96);
    *(uint128_u *)(v1 + 1392) = *(uint128_u *)(v7 + 112);
    return v7;
}
