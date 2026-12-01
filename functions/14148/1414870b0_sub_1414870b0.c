/* sub_1414870b0 @ 0x1414870b0
 * 410 bytes, 20 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414870f2 (indirect)
 *   0x141487153 (indirect)
 *   0x1414871c3 (indirect)
 *   0x141487201 (indirect)
 * structure: 12 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414870b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414870b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414870b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414870b0_35 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_1414870b0_32 * */
    uint64_t f0x50_64; /* struct s_1414870b0_32 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[48];
    uint64_t f0xc8_64; /* struct s_1414870b0_36 * */
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64; /* struct s_1414870b0_34 * */
    uint32_t f0x110_32;
    uint8_t _pad_0x114[44];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414870b0_0) == 328, "");

struct s_1414870b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414870b0_32 * */
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64; /* struct s_1414870b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414870b0_32) == 96, "");

struct s_1414870b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414870b0_33) == 24, "");

struct s_1414870b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414870b0_34) == 16, "");

struct s_1414870b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[13208];
    uint64_t f0x3398_64; /* struct s_1414870b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414870b0_35) == 13216, "");

struct s_1414870b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8128];
    uint64_t f0x1fc0_64; /* struct s_1414870b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414870b0_36) == 8136, "");

// 0x1414870b0 sub_1414870b0 (410 bytes)
// likely: that there is no result (heuristic)
void sub_1414870b0(struct s_1414870b0_0 *a1)
{
    struct s_1414870b0_32 *v1;
    uint64_t v2, v5, v6, v7, v12;
    void *v3, *v8, *v9, *v14, *v17;
    struct s_1414870b0_34 *v4;
    uint32_t v10, v11;
    struct s_1414870b0_35 *v13, *v15;
    struct s_1414870b0_36 *v16, *v18;

    v1 = (struct s_1414870b0_32 *)a1->f0x50_64;
    for (; (void *)v1 != &a1->f0x48_64; v1 = v1->f0x8_64) {
        v2 = (uint64_t)v1 + 80;
        if (v1->f0x58_64 == v2) continue;
        do {
            v3 = (void *)a1->f0x140_64;
            VCALL(v3, 1)(v3, *(uint64_u *)(v1->f0x58_64 + 16)) /* likely */;
        } while (v1->f0x58_64 != v2);
    }
    v4 = (struct s_1414870b0_34 *)a1->f0x108_64;
    if (v4 != NULL) {
        v5 = 0;
        v6 = v4->f0x8_64 + 1;
        do {
            v7 = a1->f0x108_64 + v5 + 16;
            if (*(uint64_u *)v7 != -2) {
                *(uint64_u *)v7 = 0xfffffffffffffffe;
            }
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, a1->f0x108_64) /* likely */;
        a1->f0x108_64 = 0;
    }
    a1->f0x48_64 = (uint64_t)&a1->f0x48_64;
    v9 = (void *)a1 + 96;
    a1->f0x50_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x88_64 = (uint64_t)v9;
    a1->f0x90_64 = (uint64_t)v9;
    if (a1->f0x110_32 != 0) {
        v10 = 0;
        do {
            v11 = v10 + 1;
            v12 = a1->f0xf0_64 + 8 + (uint64_t)v10 * 112;
            *(uint64_u *)(v12 + 24) = v12;
            *(uint64_u *)(v12 + 32) = v12;
            v10 = v11;
        } while (v10 < a1->f0x110_32);
    }
    v13 = (struct s_1414870b0_35 *)a1->f0x20_64;
    while (v13 != NULL) {
        v14 = *(ptr_u *)&g_14251f348;
        v15 = (struct s_1414870b0_35 *)v13->f0x3398_64;
        VCALL(v14, 12)(v14, v13) /* likely */;
        v13 = v15;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 127;
    a1->f0x38_64 = 0;
    v16 = (struct s_1414870b0_36 *)a1->f0xc8_64;
    while (v16 != NULL) {
        v17 = *(ptr_u *)&g_14251f348;
        v18 = (struct s_1414870b0_36 *)v16->f0x1fc0_64;
        VCALL(v17, 12)(v17, v16) /* likely */;
        v16 = v18;
    }
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xd8_32 = 127;
    a1->f0x58_32 = 0;
    a1->f0x110_32 = 0;
    return;
}
