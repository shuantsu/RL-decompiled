/* sub_14148d230 @ 0x14148d230
 * 570 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148d2bb sub_1414927d0
 *   0x14148d348 sub_141479de0
 *   0x14148d358 sub_14148c980
 *   0x14148d373 sub_14148c5b0
 *   0x14148d382 sub_14148c980
 *   0x14148d38c sub_14148c8f0
 *   0x14148d39d sub_14148cb90
 *   0x14148d3bf sub_14148de20
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14148d230(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14148d230_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14148d230_32 * */
            uint64_t f0x8_64; /* struct s_14148d230_34 * */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64; /* struct s_14148d230_37 * */
            uint64_t f0x20_64; /* struct s_14148d230_36 * */
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[60];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[88];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[36];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[4];
            uint16_t f0x124_16;
            uint8_t _pad_0x126[2];
            uint64_t f0x128_64; /* pointer */
            uint8_t _pad_0x130[752];
            uint64_t f0x420_64; /* struct s_14148d230_33 * */
            uint64_t f0x428_64;
            uint8_t _pad_0x430[40];
            uint64_t f0x458_64;
            uint64_t f0x460_64;
            uint32_t f0x468_32;
            uint32_t f0x46c_32;
            uint32_t f0x470_32;
            uint8_t _pad_0x474[28];
            union { uint32_t f0x490_32; float f0x490_f32; };
            uint8_t _pad_0x494[4];
            uint32_t f0x498_32;
            uint32_t f0x49c_32;
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[4];
            uint32_t f0x4a8_32;
            uint8_t _pad_0x4ac[568];
            uint32_t f0x6e4_32;
            uint32_t f0x6e8_32;
            uint8_t _pad_0x6ec[4];
            uint8_t f0x6f0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_0) == 1777, "");

struct s_14148d230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[329];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_32) == 330, "");

struct s_14148d230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_33) == 16, "");

struct s_14148c5b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14148d230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_34) == 64, "");

struct s_14148d230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_35) == 16, "");

struct s_14148d230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_36) == 8, "");

struct s_14148d230_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148d230_37) == 12, "");

// 0x14148d230 sub_14148d230 (570 bytes)
// likely: the result (heuristic)
int8_t sub_14148d230(struct s_14148d230_0 *a1)
{
    uint32_t v1, v5;
    uint8_t v2;
    struct s_14148d230_33 *v3;
    uint64_t v4;
    struct s_14148d230_36 *v6;
    struct s_14148d230_37 *v7;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[272];

    v1 = a1->f0x4a0_32;
    if (v1 == 1) {
        if ((*(uint8_t *)(a1->f0x0_64 + 329) & 8) != 0 && a1->f0x6f0_8 == 0) {
            if (as_f32((uint32_t)v_sitof32x4((uint128_t)(a1->f0x6e8_32 + a1->f0x6e4_32 + a1->f0xec_32 + a1->f0xe8_32))) > a1->f0x490_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xf0_32))) goto L_b6;
        }
    }
    if (v1 != 2) {
        return 0;
    }
    if (a1->f0x128_64 != a1->f0x4a8_32) {
        return 0;
    }
L_b6:
    if ((uint8_t)sub_1414927d0(a1) != 0) {
        return 1;
    }
    v2 = 0;
    a1->f0x6e8_32 = 0;
    v3 = (struct s_14148d230_33 *)a1->f0x420_64;
    if (v3 != NULL && a1->f0x428_64 < v3->f0x8_64) {
        local_138 = a1->f0x458_64;
        local_130 = a1->f0x460_64;
        local_128 = a1->f0x468_32;
        local_124 = a1->f0x46c_32;
        local_120 = a1->f0x470_32;
        sub_141479de0((void *)a1 + 248, &local_138);
        sub_14148c980((void *)a1 + 32, (void *)a1 + 896);
        a1->f0x6f0_8 = 0;
        a1->f0x49c_32 = 0;
        v2 = 1;
    }
    sub_14148c980((void *)a1 + 896, sub_14148c5b0(local_118));
    sub_14148c8f0(local_118);
    v4 = *(uint64_u *)(a1->f0x8_64 + 56);
    v5 = v4 + *(uint64_u *)(sub_14148cb90((void *)a1 + 32) + 8);
    v6 = (struct s_14148d230_36 *)a1->f0x20_64;
    if (v6 != NULL) {
        v6->f0x6_16 = v6->f0x6_16 | 8;
    }
    a1->f0x38_64 = 0;
    a1->f0x20_64 = 0;
    sub_14148de20(a1);
    a1->f0x20_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x124_16 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x30_32 = 0;
    v7 = (struct s_14148d230_37 *)a1->f0x18_64;
    a1->f0x498_32 = 0;
    if ((uint8_t)(v7->f0x0_32 >> 31) == 0) {
        v7->f0x8_32 = v5;
    } else {
        v7->f0x8_32 = v7->f0x8_32 & 0xff000000;
        v7->f0x8_32 = v7->f0x8_32 | (v5 & 0xffffff);
    }
    if (v2 == 0) {
        return 0;
    }
    a1->f0x78_32 = 0;
    return 1;
}
