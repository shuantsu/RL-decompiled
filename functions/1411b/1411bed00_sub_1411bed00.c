/* sub_1411bed00 @ 0x1411bed00
 * 201 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bed10 __chkstk
 *   0x1411bed26 sub_1411a9ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411bed00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bed00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411bed00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bed00_1) == 16, "");

struct s_1411bed00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4824];
    uint64_t f0x12d8_64;
    uint8_t _pad_0x12e0[2232];
    uint64_t f0x1b98_64;
    uint64_t f0x1ba0_64;
    uint8_t _pad_0x1ba8[66];
    uint32_t f0x1bea_32;
    uint16_t f0x1bee_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bed00_0) == 7152, "");

struct s_1411bed00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411bed00_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bed00_32) == 136, "");

struct s_1411bed00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint16_t f0x9_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bed00_33) == 11, "");

// 0x1411bed00 sub_1411bed00 (201 bytes)
// likely: the result (heuristic)
int32_t sub_1411bed00(struct s_1411bed00_0 *a1, struct s_1411bed00_1 *a2)
{
    struct s_1411bed00_32 *v1;
    void *v2;
    struct s_1411bed00_33 *v3;

    __chkstk();
    v1 = (struct s_1411bed00_32 *)a2->f0x8_64;
    v2 = (void *)a1 + 3176;
    sub_1411a9ec0(v2);
    a1->f0x1b98_64 = v1->f0x0_64;
    a1->f0x1ba0_64 = v1->f0x8_64;
    *(uint128_u *)v2 = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)((void *)a1 + 3192) = *(uint128_u *)((void *)v1 + 32);
    *(uint128_u *)((void *)a1 + 3208) = *(uint128_u *)((void *)v1 + 48);
    *(uint128_u *)((void *)a1 + 4760) = *(uint128_u *)((void *)v1 + 64);
    *(uint128_u *)((void *)a1 + 4776) = *(uint128_u *)((void *)v1 + 80);
    *(uint128_u *)((void *)a1 + 4792) = *(uint128_u *)((void *)v1 + 96);
    *(uint128_u *)((void *)a1 + 4808) = *(uint128_u *)((void *)v1 + 112);
    a1->f0x12d8_64 = v1->f0x80_64;
    v3 = (struct s_1411bed00_33 *)v1->f0x0_64;
    a1->f0x1bea_32 = v3->f0x5_32;
    a1->f0x1bee_16 = v3->f0x9_16;
    return 1;
}
