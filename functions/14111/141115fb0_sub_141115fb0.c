/* sub_141115fb0 @ 0x141115fb0
 * 430 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141116106 sub_141115e10
 *   0x141116149 sub_141116fe0
 * tail calls:
 *   sub_141116d60
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141115fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a tail call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141115fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1072];
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64; /* pointer */
    uint64_t f0x460_64; /* struct s_141115fb0_36 * */
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint8_t _pad_0x470[4];
    uint32_t f0x474_32;
    uint32_t f0x478_32;
    uint32_t f0x47c_32;
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[4];
    uint32_t f0x498_32;
    uint32_t f0x49c_32;
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[4];
    uint64_t f0x4a8_64; /* struct s_141115fb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115fb0_0) == 1200, "");

struct s_141115fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115fb0_32) == 40, "");

struct s_141115fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115fb0_33) == 44, "");

struct s_141115fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115fb0_34) == 40, "");

struct s_141115fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115fb0_35) == 4, "");

struct s_141115fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115fb0_36) == 32, "");

// 0x141115fb0 sub_141115fb0 (430 bytes)
// likely: that there is no result (heuristic)
void sub_141115fb0(struct s_141115fb0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v2, v6, v8, v18, v19, v20, v21;
    struct s_141115fb0_36 *v3;
    uint64_t v4, v10, v11, v16, v17;
    struct s_141115fb0_32 *v5;
    struct s_141115fb0_33 *v7;
    struct s_141115fb0_34 *v9;
    bool v12;
    struct s_141115fb0_35 *v13;
    uint16_t v14;
    void *v15;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_141115fb0_36 *)a8;
    a1->f0x0_64 = a2;
    v4 = a2 >> 32;
    if ((uint32_t)(a2 >> 32) == 0) {
        v5 = NULL;
    } else {
        v5 = a4 + v4;
    }
    v6 = v5->f0x24_32;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = a4 + v6;
    }
    v8 = v7->f0x28_32;
    a1->f0x498_32 = v8;
    a1->f0x4a0_32 = v2;
    a1->f0x4a8_64 = (uint64_t)v3;
    a1->f0x49c_32 = v1;
    if ((uint32_t)(a2 >> 32) != 0) {
        v9 = a4 + v4;
    } else {
        v9 = NULL;
    }
    v10 = v9->f0x20_64;
    a1->f0x450_64 = a3;
    v11 = a3 >> 32;
    a1->f0x448_64 = v10;
    a1->f0x47c_32 = v2;
    a1->f0x458_64 = (uint64_t)a4;
    v12 = (uint32_t)(a3 >> 32) == 0;
    if (v12) {
        v13 = NULL;
    } else {
        v13 = a4 + v11;
    }
    v14 = v13->f0x2_16;
    a1->f0x474_32 = v8;
    a1->f0x460_64 = (uint64_t)v3;
    a1->f0x478_32 = v1;
    a1->f0x480_32 = v_sitof32x4((uint128_t)v14);
    if (v12) {
        v15 = NULL;
    } else {
        v15 = a4 + v11;
    }
    v16 = v11 + (uint64_t)a4;
    a1->f0x46c_32 = *(uint16_u *)v15;
    v17 = (uint32_t)(a3 >> 32) != 0 ? v16 : 0;
    a1->f0x468_32 = *(uint16_u *)v17;
    a1->f0x488_32 = v_sitof32x4((uint128_t)*(uint16_u *)(v17 + 2));
    v18 = *(uint32_u *)((v12 ? 0 : v16) + 4);
    a1->f0x484_32 = v18;
    a1->f0x490_32 = v18;
    sub_141115e10((void *)a1 + 16, a2, a4, v1, v2, v3->f0x1c_32);
    v19 = a1->f0x488_32;
    v20 = a1->f0x484_32;
    if (a1->f0x10_8 == 0) {
        return;
    }
    v21 = a1->f0x14_32;
    if (v21 != 0 && v21 == 1) {
        sub_141116d60((void *)a1 + 16, v20, v19); return;
    }
    sub_141116fe0((void *)a1 + 16, v20, v19);
    return;
}
