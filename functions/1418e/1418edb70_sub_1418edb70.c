/* sub_1418edb70 @ 0x1418edb70
 * 145 bytes, 14 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418edb70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418edb70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418edb70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1418edb70_32 * */
            uint64_t f0x20_64; /* struct s_1418edb70_32 * */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* struct s_1418edb70_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edb70_1) == 48, "");

struct s_1418edb70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64; /* struct s_1418edb70_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edb70_0) == 64, "");

struct s_1418edb70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* struct s_1418edb70_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64; /* struct s_1418edb70_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edb70_32) == 40, "");

struct s_1418edb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1418edb70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418edb70_33) == 40, "");

// 0x1418edb70 sub_1418edb70 (145 bytes)
// likely: the result (heuristic)
int8_t sub_1418edb70(struct s_1418edb70_0 *a1, struct s_1418edb70_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v8;
    struct s_1418edb70_32 *v6, *v7, *v9;

    if (a2->f0x28_64 == 0) {
        return 0;
    }
    v1 = (a2->f0x28_32 - a1->f0x38_32) / 40;
    if (v1 != 0) {
        v2 = v1;
        do {
            v3 = a1->f0x38_64 + (uint64_t)(uint32_t)v2 * 40 + 24;
            *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
            v4 = (uint32_t)(v2 - 1) >> 3;
            v2 = v4;
        } while (v4 != 0);
    }
    v5 = a1->f0x38_64 + 24;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    v6 = (struct s_1418edb70_32 *)a2->f0x18_64;
    if (v6 != NULL) {
        v6->f0x20_64 = a2->f0x20_64;
    }
    v7 = (struct s_1418edb70_32 *)a2->f0x20_64;
    if (v7 != NULL) {
        v7->f0x18_64 = a2->f0x18_64;
    }
    v8 = a2->f0x28_64 + 32;
    if (*(uint64_u *)v8 == (uint64_t)a2) {
        v9 = (struct s_1418edb70_32 *)a2->f0x18_64;
        if (v9 == NULL) {
            v9 = (struct s_1418edb70_32 *)a2->f0x20_64;
        }
        *(ptr_u *)v8 = v9;
    }
    return 1;
}
