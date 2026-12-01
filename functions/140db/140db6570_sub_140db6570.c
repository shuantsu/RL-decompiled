/* sub_140db6570 @ 0x140db6570
 * 273 bytes, 10 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140db6570(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140db6570_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6570_1) == 12, "");

struct s_140db6570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6570_0) == 76, "");

// 0x140db6570 sub_140db6570 (273 bytes)
// likely: the result (heuristic)
void *sub_140db6570(struct s_140db6570_0 *a1, struct s_140db6570_1 *a2)
{
    uint64_t v1, v10, v13;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v15;
    void *v12;
    int32_t v14;

    if (a1->f0x48_32 == 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? 0 : v1 + 16);
    }
    v2 = a2->f0x0_32;
    v3 = (0x9e3779b9 - v2) ^ (v2 << 8);
    v4 = -(v3 + v2) ^ (v3 >> 13);
    v5 = (v2 - v4 - v3) ^ (v4 >> 12);
    v6 = (v3 - v5 - v4) ^ (v5 << 16);
    v7 = (v4 - v5 - v6) ^ (v6 >> 5);
    v8 = (v5 - v7 - v6) ^ (v7 >> 3);
    v9 = (v8 << 10) ^ (v6 - v8 - v7);
    v10 = a1->f0x40_64;
    v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 56 : 0) | v10) + ((((int32_t)(v7 - v9 - v8) ^ ((uint64_t)v9 >> 15)) & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v11 == -1) {
        v1 = 0;
        return (void *)(v1 == 0 ? 0 : v1 + 16);
    }
    v12 = (void *)a1->f0x0_64;
    v13 = a2->f0x0_64;
    v14 = v11;
    do {
        v1 = (int64_t)v14 * 48 + (uint64_t)v12;
        if (*(uint64_u *)v1 == v13 && *(uint32_u *)(v1 + 8) == a2->f0x8_32) {
            if (v14 != -1) {
                return (void *)(v1 == 0 ? 0 : v1 + 16);
            }
            v1 = 0;
            return (void *)(v1 == 0 ? 0 : v1 + 16);
        }
        v15 = *(uint32_u *)(v1 + 40);
        v14 = v15;
    } while (v14 != -1);
    return NULL;
}
