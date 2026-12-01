/* sub_14015a1e0 @ 0x14015a1e0
 * 356 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142006fb0::class_142006fb0; the exception handler calls it with that function's frame in rdx
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14015a1e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015a1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* struct s_14015a1e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a1e0_1) == 96, "");

struct s_14015a1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
    uint8_t _pad_0x22[14];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[41];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a1e0_32) == 114, "");

// 0x14015a1e0 sub_14015a1e0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_14015a1e0(uint64_t a1, struct s_14015a1e0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v13, v15, v16, v17, v18;
    void *v4, *v9, *v14, *v19;
    struct s_14015a1e0_32 *v10;

    v1 = a2->f0x38_64;
    v2 = a2->f0x40_64;
    v3 = v1 < v2 ? v1 : v2;
    if (a2->f0x30_64 == a2->f0x48_64) {
        *(uint8_t *)(a2->f0x58_64 + 113) = 0;
        if (v3 != 0) {
            v4 = (void *)(a2->f0x58_64 + v3 + 80);
            v5 = v3 & 7;
            if (v5 == 0) {
                v6 = v3;
            } else {
                v7 = 0;
                do {
                    v4 = v4 - 1;
                    *(uint8_t *)v4 = 0;
                    v7 = v7 + 1;
                } while (v5 != v7);
                v6 = v3 - v7;
            }
            if (v3 - 1 >= 7) {
                v8 = 0;
                do {
                    v9 = v4 + v8;
                    *(uint8_t *)(v9 - 1) = 0;
                    *(uint8_t *)(v9 - 2) = 0;
                    *(uint8_t *)(v9 - 3) = 0;
                    *(uint8_t *)(v9 - 4) = 0;
                    *(uint8_t *)(v9 - 5) = 0;
                    *(uint8_t *)(v9 - 6) = 0;
                    *(uint8_t *)(v9 - 7) = 0;
                    *(uint8_t *)(v9 - 8) = 0;
                    v8 = v8 - 8;
                } while (-v6 != v8);
            }
        }
    }
    v10 = (struct s_14015a1e0_32 *)a2->f0x58_64;
    v11 = v10->f0x30_64;
    v12 = v10->f0x38_64;
    v13 = v11 < v12 ? v11 : v12;
    if (a2->f0x28_64 != v10->f0x40_64) {
        return;
    }
    *(uint8_t *)(a2->f0x58_64 + 33) = 0;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)(a2->f0x58_64 + v13 + 16);
    v15 = v13 & 7;
    if (v15 == 0) {
        v16 = v13;
    } else {
        v17 = 0;
        do {
            v14 = v14 - 1;
            *(uint8_t *)v14 = 0;
            v17 = v17 + 1;
        } while (v15 != v17);
        v16 = v13 - v17;
    }
    if (v13 - 1 >= 7) {
        v18 = 0;
        do {
            v19 = v14 + v18;
            *(uint8_t *)(v19 - 1) = 0;
            *(uint8_t *)(v19 - 2) = 0;
            *(uint8_t *)(v19 - 3) = 0;
            *(uint8_t *)(v19 - 4) = 0;
            *(uint8_t *)(v19 - 5) = 0;
            *(uint8_t *)(v19 - 6) = 0;
            *(uint8_t *)(v19 - 7) = 0;
            *(uint8_t *)(v19 - 8) = 0;
            v18 = v18 - 8;
        } while (-v16 != v18);
    }
    return;
}
