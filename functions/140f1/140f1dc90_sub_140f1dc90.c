/* sub_140f1dc90 @ 0x140f1dc90
 * 189 bytes, 23 blocks, 48 instructions; found by CallTarget (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f1dc90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {rcx, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f1dc90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f1dc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[15];
    uint64_t f0x288_64; /* struct s_140f1dc90_32 * */
    uint8_t _pad_0x290[144];
    uint8_t f0x320_8;
    uint8_t _pad_0x321[3];
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dc90_0) == 824, "");

struct s_140f1dc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* struct s_140f1dc90_33 * */
    uint64_t f0x8a0_64; /* struct s_140f1dc90_34 * */
    uint8_t _pad_0x8a8[8];
    uint64_t f0x8b0_64; /* struct s_140f1dc90_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dc90_32) == 2232, "");

struct s_140f1dc90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dc90_33) == 633, "");

struct s_140f1dc90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[31];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dc90_34) == 668, "");

struct s_140f1dc90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
    uint8_t _pad_0x279[31];
    union { uint32_t f0x298_32; float f0x298_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1dc90_35) == 668, "");

// 0x140f1dc90 sub_140f1dc90 (189 bytes)
// likely: the result (heuristic)
int32_t sub_140f1dc90(struct s_140f1dc90_0 *a1)
{
    struct s_140f1dc90_32 *v1;
    struct s_140f1dc90_33 *v2;
    uint32_t v3, v5, v7;
    struct s_140f1dc90_34 *v4;
    struct s_140f1dc90_35 *v6;

    v1 = (struct s_140f1dc90_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f1dc90_33 *)v1->f0x898_64;
    if (v2 == NULL || (v2->f0x278_8 & 0x10) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    v4 = (struct s_140f1dc90_34 *)v1->f0x8a0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else if ((v4->f0x278_8 & 0x10) != 0) {
        v5 = 1;
    } else if (!(a1->f0x328_f32 >= v4->f0x298_f32)) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = (struct s_140f1dc90_35 *)v1->f0x8b0_64;
    if (v6 == NULL) {
        v7 = 0;
    } else if ((v6->f0x278_8 & 0x10) != 0) {
        v7 = 1;
    } else if (!(a1->f0x324_f32 >= v6->f0x298_f32)) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    if ((a1->f0x278_8 & 0x10) == 0 || (a1->f0x320_8 & 1) == 0) {
        return 0;
    }
    if (v3 != 0 && a1->f0x330_64 != 0 && v5 == 0 && v7 == 0) {
        return 1;
    }
    return 0;
}
