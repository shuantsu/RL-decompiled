/* sub_1400c1e60 @ 0x1400c1e60
 * 411 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400c1de0; the exception handler calls it with that function's frame in rdx
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400c1e60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c1e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_1400c1e60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c1e60_1) == 64, "");

struct s_1400c1e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[65];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[6];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c1e60_32) == 208, "");

// 0x1400c1e60 sub_1400c1e60 (411 bytes)
// likely: that there is no result (heuristic)
void sub_1400c1e60(uint64_t a1, struct s_1400c1e60_1 *a2)
{
    void *v1, *v7, *v12, *v16, *v17, *v22;
    struct s_1400c1e60_32 *v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21;

    v1 = (void *)a2->f0x30_64;
    v2 = (struct s_1400c1e60_32 *)a2->f0x38_64;
    v3 = v2->f0xb8_64;
    v4 = v2->f0xc0_64;
    v5 = v3 < v4 ? v3 : v4;
    v6 = v2->f0xc8_64;
    if (v6 == a2->f0x28_64) {
        v2->f0xb1_8 = 0;
        if (v5 != 0) {
            v7 = (void *)(v6 + (v5 << 2));
            v8 = v5 & 7;
            if (v8 == 0) {
                v9 = v5;
            } else {
                v10 = 0;
                do {
                    v7 = v7 - 4;
                    *(uint32_u *)v7 = 0;
                    v10 = v10 + 1;
                } while (v8 != v10);
                v9 = v5 - v10;
            }
            if (v5 - 1 >= 7) {
                v11 = 0;
                do {
                    v12 = v7 + (v11 << 2);
                    *(uint32_u *)(v12 - 4) = 0;
                    *(uint32_u *)(v12 - 8) = 0;
                    *(uint32_u *)(v12 - 12) = 0;
                    *(uint32_u *)(v12 - 16) = 0;
                    *(uint32_u *)(v12 - 20) = 0;
                    *(uint32_u *)(v12 - 24) = 0;
                    *(uint32_u *)(v12 - 28) = 0;
                    *(uint32_u *)(v12 - 32) = 0;
                    v11 = v11 - 8;
                } while (-v9 != v11);
            }
        }
    }
    v13 = v2->f0x58_64;
    v14 = v2->f0x60_64;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)v2->f0x68_64;
    if (v16 != v1) {
        return;
    }
    v2->f0x51_8 = 0;
    if (v15 == 0) {
        return;
    }
    v17 = v16 + (v15 << 2);
    v18 = v15 & 7;
    if (v18 == 0) {
        v19 = v15;
    } else {
        v20 = 0;
        do {
            v17 = v17 - 4;
            *(uint32_u *)v17 = 0;
            v20 = v20 + 1;
        } while (v18 != v20);
        v19 = v15 - v20;
    }
    if (v15 - 1 >= 7) {
        v21 = 0;
        do {
            v22 = v17 + (v21 << 2);
            *(uint32_u *)(v22 - 4) = 0;
            *(uint32_u *)(v22 - 8) = 0;
            *(uint32_u *)(v22 - 12) = 0;
            *(uint32_u *)(v22 - 16) = 0;
            *(uint32_u *)(v22 - 20) = 0;
            *(uint32_u *)(v22 - 24) = 0;
            *(uint32_u *)(v22 - 28) = 0;
            *(uint32_u *)(v22 - 32) = 0;
            v21 = v21 - 8;
        } while (-v19 != v21);
    }
    return;
}
