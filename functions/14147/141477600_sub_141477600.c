/* sub_141477600 @ 0x141477600
 * 258 bytes, 18 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141477600(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414770e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141477600_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141477600_32 * */
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477600_0) == 81, "");

struct s_141477600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477600_32) == 16, "");

// 0x141477600 sub_141477600 (258 bytes)
void sub_141477600(struct s_141477600_0 *a1)
{
    uint64_t v1, v4, v9, v10;
    struct s_141477600_32 *v2;
    uint8_t v3, v11, v12;
    void *v5;
    uint32_t v6, v7, v8;

    v1 = a1->f0x8_64;
    if (v1 >= a1->f0x10_64) {
        a1->f0x48_64 = 0;
        a1->f0x44_32 = 0;
        a1->f0x50_8 = 0;
        a1->f0x38_64 = 0;
        a1->f0x30_64 = v1;
        a1->f0x40_32 = 0;
        return;
    }
    v2 = (struct s_141477600_32 *)a1->f0x0_64;
    v3 = 0;
    v4 = v2->f0x8_64;
    v5 = (void *)(v2->f0x0_64 + 56);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    while (v4 != 0) {
        v9 = *(uint64_u *)(v5 - 24);
        if (v9 == 0) goto continue_b14;
        v10 = *(uint64_u *)(v5 - 32);
        if (v1 < v10 || v1 >= v9 + v10) goto continue_b14;
        v11 = *(uint8_t *)v5;
        v12 = v11 & 7;
        if (v12 != 0) {
            v3 = (v3 & 0xf8) | v12;
        }
        if ((v11 & 8) != 0) {
            v3 = v3 | 8;
            v6 = *(uint32_u *)(v5 - 12);
        }
        if ((v11 & 0x10) != 0) {
            v3 = v3 | 0x10;
            v7 = *(uint32_u *)(v5 - 8);
        }
        if ((v11 & 0x20) != 0) {
            v3 = v3 | 0x20;
            v8 = *(uint32_u *)(v5 - 4);
        }
    continue_b14:
        v5 = v5 + 64;
        v4 = v4 - 1;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0xffffffffffffffff;
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_32 = v6;
    a1->f0x48_32 = v7;
    a1->f0x4c_32 = v8;
    a1->f0x50_8 = v3;
    a1->f0x38_64 = 1;
    a1->f0x30_64 = v1;
    a1->f0x40_32 = 0;
    return;
}
