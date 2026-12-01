/* sub_1413bebc0 @ 0x1413bebc0
 * 223 bytes, 21 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413bebc0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bebc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bebc0_32) == 16, "");

struct s_1413bebc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bebc0_33) == 16, "");

// 0x1413bebc0 sub_1413bebc0 (223 bytes)
// likely: the result (heuristic)
uint64_t sub_1413bebc0(void *a1, uint32_t a2, void *a3)
{
    struct s_1413bebc0_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v12;
    void *v3, *v6, *v14;
    uint128_t v5;
    uint32_t v8, v13;
    struct s_1413bebc0_33 *v10;
    uint8_t local_18[16];

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 32;
        }
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    v8 = 0;
    v9 = 0;
    while (v6 != NULL) {
        v10 = *(ptr_u *)v6;
        if (v10 == NULL) break;
        v11 = v10->f0x8_64;
        if ((int64_t)v7 > (int64_t)v11) break;
        v12 = v7 << 5;
        v13 = *(uint32_u *)((void *)v10 + v12 + 40);
        if (a2 >= v13 && v13 >= v8) {
            v8 = v13;
            v9 = (uint64_t)v10 + 32 + v12;
        }
        v7 = v7 + 1;
        if (v7 > v11) continue;
        v14 = (void *)v10 + ((v7 << 5) + 16);
        while (*(uint64_u *)v14 == -2) {
            v7 = v7 + 1;
            if (v7 > v11) break;
            v14 = v14 + 32;
        }
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v8;
    }
    return v9;
}
