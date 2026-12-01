/* sub_1418f1010 @ 0x1418f1010
 * 123 bytes, 14 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418f1010(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f1010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418f1010_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1418f1010_32 * */
            uint64_t f0x20_64; /* struct s_1418f1010_32 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* struct s_1418f1010_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1010_1) == 48, "");

struct s_1418f1010_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* struct s_1418f1010_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1010_0) == 56, "");

struct s_1418f1010_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_1418f1010_32 * */
    uint64_t f0x20_64; /* struct s_1418f1010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1010_32) == 40, "");

struct s_1418f1010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418f1010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f1010_33) == 16, "");

// 0x1418f1010 sub_1418f1010 (123 bytes)
// likely: the result (heuristic)
int8_t sub_1418f1010(struct s_1418f1010_0 *a1, struct s_1418f1010_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v8;
    struct s_1418f1010_32 *v5, *v6, *v7, *v9;

    if (a2->f0x28_64 == 0) {
        return 0;
    }
    v1 = (a2->f0x28_32 - a1->f0x30_32) >> 4;
    v2 = v1;
    while (v2 != 0) {
        v3 = a1->f0x30_64 + ((uint64_t)v2 << 4);
        *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
        v4 = (v2 - 1) >> 2;
        v2 = v4;
    }
    v5 = (struct s_1418f1010_32 *)a1->f0x30_64;
    v5->f0x0_32 = v5->f0x0_32 - 1;
    v6 = (struct s_1418f1010_32 *)a2->f0x18_64;
    if (v6 != NULL) {
        v6->f0x20_64 = a2->f0x20_64;
    }
    v7 = (struct s_1418f1010_32 *)a2->f0x20_64;
    if (v7 != NULL) {
        v7->f0x18_64 = a2->f0x18_64;
    }
    v8 = a2->f0x28_64 + 8;
    if (*(uint64_u *)v8 == (uint64_t)a2) {
        v9 = (struct s_1418f1010_32 *)a2->f0x18_64;
        if (v9 == NULL) {
            v9 = (struct s_1418f1010_32 *)a2->f0x20_64;
        }
        *(ptr_u *)v8 = v9;
    }
    return 1;
}
