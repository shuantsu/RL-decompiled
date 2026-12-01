/* sub_140c0b470 @ 0x140c0b470
 * 244 bytes, 5 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de790
 * calls:
 *   0x140c0b499 sub_1402d7bd0
 *   0x140c0b4b9 sub_140324c10
 *   0x140c0b526 sub_1402d3fe0
 *   0x140c0b54f sub_140bda8d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c0b470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bdc630_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c0b470_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b470_1) == 74, "");

struct s_140c0b470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0b470_0) == 16, "");

// 0x140c0b470 sub_140c0b470 (244 bytes)
// likely: the result (heuristic)
int32_t sub_140c0b470(struct s_140c0b470_0 *a1, struct s_140c0b470_1 *a2)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    void *v7, *v8, *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 96);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 5, 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 96 + a1->f0x0_64;
    *(uint32_u *)v6 = a2->f0x0_32;
    v7 = (void *)(v6 + 8);
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v6 + 24) = 0;
    *(uint128_u *)(v6 + 40) = 0;
    v8 = (void *)(v6 + 56);
    *(uint128_u *)v8 = 0;
    v9 = (void *)(v6 + 72);
    *(uint64_u *)v9 = 0;
    *(uint64_u *)v7 = a2->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)(v6 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint64_u *)(v6 + 48) = a2->f0x30_64;
    sub_1402d3fe0(v8, (void *)a2 + 56);
    *(uint8_t *)v9 = a2->f0x48_8;
    *(uint8_t *)(v6 + 73) = a2->f0x49_8;
    v10 = (void *)(v6 + 80);
    *(uint64_u *)v10 = 0;
    *(uint64_u *)(v6 + 88) = 0;
    sub_140bda8d0(v10, (void *)a2 + 80);
    return v1;
}
