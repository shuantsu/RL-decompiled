/* sub_1418c7780 @ 0x1418c7780
 * 179 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c77ff sub_1418c7390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7780(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7780_0) == 56, "");

struct s_1418c7780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7780_32) == 1224, "");

struct s_1418c7780_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7780_33) == 8, "");

struct s_1418c7780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7780_34) == 1224, "");

// 0x1418c7780 sub_1418c7780 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7780(struct s_1418c7780_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v5, v9, v11, v12, v14;
    struct s_1418c7780_33 *v3;
    int32_t v4, v13;
    bool v8;
    struct s_1418c7780_34 *v10;

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216;
    v3 = *(ptr_u *)v2;
    v3->f0x0_32 = v3->f0x0_32 + 1;
    v4 = v3->f0x0_32;
    v5 = *(uint64_u *)v2 + 4;
    *(uint32_u *)v5 = v4 < *(int32_u *)v5 ? *(uint32_u *)v5 : (uint32_t)v4;
    v6 = (void *)a1->f0x28_64;
    v7 = (void *)a1->f0x30_64;
    v8 = v6 == NULL;
    v9 = v8 ? 384 : (uint64_t)v6 + 376;
    v10 = *(ptr_u *)v9;
    v11 = (uint64_t)(uint32_t)sub_1418c7390(*(uint64_u *)v9, v8 ? 0 : (uint64_t)v6 - 8, v7 == NULL ? 0 : (uint64_t)v7 - 8) * 24;
    v12 = v10->f0x4c0_64 + v11;
    *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    v13 = *(uint32_u *)v12;
    v14 = v10->f0x4c0_64 + v11 + 4;
    *(uint32_u *)v14 = v13 < *(int32_u *)v14 ? *(uint32_u *)v14 : (uint32_t)v13;
    return;
}
