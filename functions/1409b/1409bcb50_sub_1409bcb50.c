/* sub_1409bcb50 @ 0x1409bcb50
 * 255 bytes, 19 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bcb9c sub_1404fe900
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409bcb50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409bcb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[284];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcb50_0) == 436, "");

struct s_1409bcb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcb50_1) == 60, "");

struct s_1409bcb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bcb50_32) == 44, "");

// 0x1409bcb50 sub_1409bcb50 (255 bytes)
// likely: the result (heuristic)
int32_t sub_1409bcb50(struct s_1409bcb50_0 *a1, struct s_1409bcb50_1 *a2)
{
    int32_t v1, v2, v6, v7, v10, v11, v14, v15;
    void *v3, *v8, *v12, *v16;
    int64_t v4, v9, v13, v17;
    struct s_1409bcb50_32 *v5;

    v1 = a1->f0x1b0_32;
    if (v1 >= 1) {
        v2 = a2->f0x38_32;
        v3 = (void *)a1->f0x1a8_64;
        v4 = 0;
        do {
            if (*(int32_u *)v3 >= v2) {
                return 0;
            }
            v4 = v4 + 1;
            v3 = v3 + 12;
        } while (v4 < v1);
    }
    v5 = (struct s_1409bcb50_32 *)sub_1404fe900(a2, 3);
    v6 = a1->f0x68_32;
    if (v6 >= 1) {
        v7 = (int32_t)(v5->f0x18_32 + 3) / 4;
        v8 = (void *)a1->f0x60_64;
        v9 = 0;
        do {
            if (*(int32_u *)v8 >= v7) {
                return 0;
            }
            v9 = v9 + 1;
            v8 = v8 + 12;
        } while (v9 < v6);
    }
    v10 = a1->f0x78_32;
    if (v10 >= 1) {
        v11 = v5->f0x8_32;
        v12 = (void *)a1->f0x70_64;
        v13 = 0;
        do {
            if (*(int32_u *)v12 >= v11) {
                return 0;
            }
            v13 = v13 + 1;
            v12 = v12 + 12;
        } while (v13 < v10);
    }
    v14 = a1->f0x88_32;
    if (v14 >= 1) {
        v15 = v5->f0x28_32;
        v16 = (void *)a1->f0x80_64;
        v17 = 0;
        do {
            if (*(int32_u *)v16 >= v15) {
                return 0;
            }
            v17 = v17 + 1;
            v16 = v16 + 12;
        } while (v17 < v14);
    }
    return 1;
}
