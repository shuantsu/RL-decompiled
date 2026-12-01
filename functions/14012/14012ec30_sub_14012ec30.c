/* sub_14012ec30 @ 0x14012ec30
 * 377 bytes, 8 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012ec51 (indirect)
 *   0x14012ecd1 sub_14012f140
 *   0x14012ed2b sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14012ec30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012ec30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ec30_0) == 192, "");

struct s_14012ec30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ec30_32) == 24, "");

struct s_14012ec30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ec30_33) == 24, "");

// 0x14012ec30 sub_14012ec30 (377 bytes)
// likely: the result (heuristic)
int32_t sub_14012ec30(struct s_14012ec30_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v12, v13, v15;
    struct s_14012ec30_32 *v2;
    void *v6, *v11;
    struct s_14012ec30_33 *v14;

    VCALL(&a1->f0x20_64, 6)((void *)a1 + 32, a2, a3, 0, 1) /* likely */;
    v1 = a1->f0x88_64 + a1->f0x90_64 - 1;
    v2 = *(ptr_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)a1->f0x70_64;
    v3 = *(uint64_u *)(v2->f0x8_64 + (((v2->f0x10_64 - 1) & (v1 >> 1)) << 3)) + ((uint64_t)((uint32_t)v1 & 1) << 3);
    *(uint64_u *)v3 = *(uint64_u *)v3 + a3;
    if (a4 == 0) {
        return 0;
    }
    v4 = a1->f0x88_64;
    v5 = a1->f0x90_64;
    if (((uint8_t)(v5 + v4) & 1) == 0 && a1->f0x80_64 <= (v5 + 2) >> 1) {
        sub_14012f140((void *)a1 + 112, 1);
        v4 = a1->f0x88_64;
        v5 = a1->f0x90_64;
    }
    v6 = (void *)a1->f0x78_64;
    v7 = a1->f0x80_64;
    v8 = (v7 - 1 + v7) & v4;
    a1->f0x88_64 = v8;
    v9 = v8 + v5;
    v10 = ((v7 + 0x7fffffffffffffff) & (v9 >> 1)) << 3;
    v11 = *(ptr_u *)(v6 + v10);
    if (v11 == NULL) {
        v12 = sub_14038f5c0(16) /* likely */;
        *(uint64_u *)(a1->f0x78_64 + v10) = v12;
        v11 = *(ptr_u *)(a1->f0x78_64 + v10);
    }
    *(uint64_u *)(v11 + ((uint64_t)((uint32_t)v9 & 1) << 3)) = 0;
    a1->f0x90_64 = a1->f0x90_64 + 1;
    v13 = a1->f0xb0_64 + a1->f0xb8_64 - 1;
    v14 = *(ptr_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)*(uint64_u *)a1->f0x98_64;
    v15 = *(uint64_u *)(v14->f0x8_64 + (((v14->f0x10_64 - 1) & (v13 >> 2)) << 3)) + ((uint64_t)((uint32_t)v13 & 3) << 2);
    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    return 0;
}
