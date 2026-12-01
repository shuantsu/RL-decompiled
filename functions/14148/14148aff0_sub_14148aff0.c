/* sub_14148aff0 @ 0x14148aff0
 * 359 bytes, 11 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148b01d sub_1413a9900
 *   0x14148b091 sub_1413a9c70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14148aff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148aff0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14148aff0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148aff0_16) == 40, "");

struct s_14148aff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148aff0_32) == 64, "");

// 0x14148aff0 sub_14148aff0 (359 bytes)
// likely: the result (heuristic)
struct s_14148aff0_16 *sub_14148aff0(void *a1, uint64_t a2, void *a3)
{
    void *v1, *v10;
    uint8_t v2;
    uint64_t v3, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_14148aff0_16 *v4;
    uint32_t v5;
    struct s_14148aff0_32 *v6;

    v1 = a1 + 16;
    v2 = (uint8_t)*(uint64_u *)a1 & 0x3f;
    v3 = lshr64(a2, v2);
    v4 = (struct s_14148aff0_16 *)sub_1413a9900(v1, v3);
    if (v4 == NULL) {
        return v4;
    }
    v5 = v4->f0x18_32;
    v6 = (struct s_14148aff0_32 *)v4->f0x10_64;
    if (v5 < 65) {
        v7 = v5;
    } else {
        v7 = v4->f0x20_64;
    }
    v8 = v7 - v3;
    v9 = shl64(v8, v2);
    if (v9 < 32) {
        a2 = a2 + v9;
    } else {
        v10 = (void *)v4 + a2;
        if (v8 > 64) {
            v11 = v9 + (uint64_t)v10;
            *(uint32_u *)(v11 - 4) = 65;
            *(uint32_u *)(v10 + 24) = 65;
            *(uint64_u *)(v11 - 16) = v8;
            *(uint64_u *)(v10 + 32) = v8;
        } else {
            *(uint32_u *)(v10 + v9 - 4) = v8;
            *(uint32_u *)(v10 + 24) = v8;
        }
        *(ptr_u *)(v10 + 16) = v6;
        sub_1413a9c70(v1, v10);
        v12 = lshr64((uint64_t)v4 - v6->f0x38_64 + a2, v2);
        v13 = (uint64_t)v6 + (v12 >> 5 << 2) + 64;
        *(uint32_u *)v13 = *(uint32_u *)v13 & ~((uint32_t)1 << ((uint32_t)v12 & 0x1f));
        v14 = v12 - 1 + v8;
        v15 = (uint64_t)v6 + (v14 >> 5 << 2) + 64;
        *(uint32_u *)v15 = *(uint32_u *)v15 & ~((uint32_t)1 << ((uint32_t)v14 & 0x1f));
    }
    v16 = ashr64((uint64_t)v4 - v6->f0x38_64, v2);
    v17 = (uint64_t)v6 + (v16 >> 5 << 2) + 64;
    *(uint32_u *)v17 = *(uint32_u *)v17 | ((uint32_t)1 << ((uint32_t)v16 & 0x1f));
    v18 = v16 - 1 + lshr64(a2, v2);
    v19 = (uint64_t)v6 + (v18 >> 5 << 2) + 64;
    *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint32_t)v18 & 0x1f));
    *(ptr_u *)a3 = v6;
    return v4;
}
