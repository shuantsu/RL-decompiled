/* sub_1418c7840 @ 0x1418c7840
 * 143 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c789e sub_1418c7390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7840(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7840_0) == 56, "");

struct s_1418c7840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7840_32) == 1224, "");

struct s_1418c7840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7840_33) == 1224, "");

// 0x1418c7840 sub_1418c7840 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7840(struct s_1418c7840_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    bool v5;
    uint64_t v6, v7, v8;

    v1 = (void *)a1->f0x28_64;
    v2 = *(ptr_u *)(*(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216);
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    v3 = (void *)a1->f0x28_64;
    v4 = (void *)a1->f0x30_64;
    v5 = v3 == NULL;
    v6 = v5 ? 384 : (uint64_t)v3 + 376;
    v7 = sub_1418c7390(*(uint64_u *)v6, v5 ? 0 : (uint64_t)v3 - 8, v4 == NULL ? 0 : (uint64_t)v4 - 8);
    v8 = *(uint64_u *)(*(uint64_u *)v6 + 1216) + (uint64_t)(uint32_t)v7 * 24;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return;
}
