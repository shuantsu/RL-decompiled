/* sub_141625370 @ 0x141625370
 * 110 bytes, 12 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141625370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154f150_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141625370_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141625370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625370_0) == 16, "");

struct s_141625370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625370_1) == 64, "");

struct s_141625370_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625370_32) == 64, "");

struct s_141625370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625370_33) == 64, "");

// 0x141625370 sub_141625370 (110 bytes)
// likely: the result (heuristic)
int8_t sub_141625370(struct s_141625370_0 *a1, struct s_141625370_1 *a2)
{
    struct s_141625370_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct s_141625370_33 *v6;

    v1 = (struct s_141625370_32 *)a1->f0x8_64;
    if (((uint8_t)a1->f0x0_32 & 3) != 2) {
        if (v1->f0x38_64 != a2->f0x38_64 || ((v1->f0x28_8 ^ a2->f0x28_8) & 0xf) != 0) {
            return 0;
        }
        return 1;
    }
    v2 = v1->f0x30_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2->f0x38_64;
    v4 = (void *)v1->f0x28_64;
    v5 = 0;
    do {
        v6 = *(ptr_u *)v4;
        if (v6->f0x38_64 != v3) goto continue_b9;
        if (((v6->f0x28_8 ^ a2->f0x28_8) & 0xf) == 0) {
            return 1;
        }
    continue_b9:
        v5 = v5 + 1;
        v4 = v4 + 8;
    } while (v5 < v2);
    return 0;
}
