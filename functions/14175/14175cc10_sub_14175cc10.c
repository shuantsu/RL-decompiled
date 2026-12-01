/* sub_14175cc10 @ 0x14175cc10
 * 276 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: i32@rax sub_14175cc10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbp}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175cc10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14175cc10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cc10_0) == 12, "");

struct s_14175cc10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14175cc10_1) == 12, "");

// 0x14175cc10 sub_14175cc10 (276 bytes)
// likely: the result (heuristic)
int32_t sub_14175cc10(struct s_14175cc10_0 *a1, struct s_14175cc10_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    struct s_14175cc10_1 *v1;
    int64_t v2, v6, v10;
    uint32_t v3, v4, v8, v9;
    uint64_t v5, v7, v11;
    uint8_t local_18[8];
    uint32_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a2;
    v2 = 0;
    while (*(uint32_u *)((void *)a1 - (uint64_t)a2 + (uint64_t)v1) == v1->f0x0_32) {
        v2 = v2 + 1;
        if (v2 >= 3) {
            return 1;
        }
        v1 = (void *)v1 + 4;
    }
    v3 = a1->f0x8_32;
    *(uint64_u *)local_18 = a1->f0x0_64;
    v4 = *(uint32_u *)local_18;
    *(uint32_u *)local_18 = *(uint32_u *)&local_18[4];
    *(uint32_u *)&local_18[4] = v3;
    v5 = *(uint64_u *)local_18;
    local_10 = v4;
    *(uint64_u *)local_18 = v5;
    v6 = 0;
    for (;;) {
        v7 = v6 << 2;
        if (*(uint32_u *)((void *)&local_8 + v7 - 16) != *(uint32_u *)((void *)&local_8 + ((uint64_t)a2 - (uint64_t)local_18 + v7) - 16)) break;
        v6 = v6 + 1;
        if (v6 >= 3) {
            return 1;
        }
    }
    v8 = a2->f0x8_32;
    *(uint64_u *)local_18 = a2->f0x0_64;
    v9 = *(uint32_u *)local_18;
    *(uint32_u *)local_18 = *(uint32_u *)&local_18[4];
    *(uint32_u *)&local_18[4] = v8;
    *(uint64_u *)local_18 = *(uint64_u *)local_18;
    local_10 = v9;
    v10 = 0;
    while ((v11 = v10 << 2, *(uint32_u *)((void *)&local_8 + ((uint64_t)a1 - (uint64_t)local_18 + v11) - 16) == *(uint32_u *)((void *)&local_8 + v11 - 16))) {
        v10 = v10 + 1;
        if (v10 >= 3) {
            return 1;
        }
    }
    return 0;
}
