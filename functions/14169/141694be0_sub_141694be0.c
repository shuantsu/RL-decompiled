/* sub_141694be0 @ 0x141694be0
 * 394 bytes, 9 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141694be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141694be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[496];
    uint64_t f0x268_64; /* struct s_141694be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694be0_0) == 624, "");

struct s_141694be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141694be0_33 * */
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694be0_32) == 104, "");

struct s_141694be0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694be0_33) == 24, "");

// 0x141694be0 sub_141694be0 (394 bytes)
// likely: that there is no result (heuristic)
void sub_141694be0(struct s_141694be0_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    struct s_141694be0_32 *v1;
    uint64_t v2, v9, v13, v14, v15, v16, v17, v18, v20;
    uint32_t v3, v19;
    struct s_141694be0_33 *v4;
    void *v5, *v6, *v7, *v8, *v11, *v12;
    int32_t v10;

    v1 = (struct s_141694be0_32 *)a1->f0x268_64;
    v2 = a4;
    v3 = a1->f0x74_32;
    v4 = (struct s_141694be0_33 *)v1->f0x30_64;
    v5 = (void *)v4->f0x0_64;
    v6 = (void *)v4->f0x8_64;
    v7 = (void *)v4->f0x10_64;
    if (a4 < 1) {
        return;
    }
    v8 = a3;
    v9 = v2;
    for (;;) {
        v10 = v1->f0x4c_32;
        v11 = *(ptr_u *)(v8 + (a2 - (uint64_t)a3));
        v12 = *(ptr_u *)v8;
        v13 = (int64_t)v10 << 6;
        v14 = v1->f0x50_64 + v13;
        v15 = v1->f0x58_64 + v13;
        v16 = v1->f0x60_64 + v13;
        if (v3 == 0) {
            v17 = v10;
            v9 = v2;
            goto continue_b6;
        }
        v18 = 0;
        v19 = v3;
        do {
            v20 = v18 << 2;
            *(uint8_t *)v12 = *(uint8_t *)(v5 + (int32_t)(*(uint32_u *)(v20 + v14) + *(uint8_t *)v11)) + (uint32_t)*(uint8_t *)(v6 + (int32_t)(*(uint32_u *)(v20 + v15) + *(uint8_t *)(v11 + 1))) + *(uint8_t *)(v7 + (int32_t)(*(uint32_u *)(v20 + v16) + *(uint8_t *)(v11 + 2)));
            v11 = v11 + 3;
            v18 = ((uint32_t)v18 + 1) & 0xf;
            v12 = v12 + 1;
            v19 = v19 - 1;
        } while (v19 != 0);
        v17 = (uint32_t)v10;
    continue_b6:
        v2 = v9 - 1;
        v1->f0x4c_32 = (uint32_t)(v17 + 1) & 0xf;
        if (v9 != 1) {
            v8 = v8 + 8;
            v9 = v2;
        } else {
            break;
        }
    }
    return;
}
