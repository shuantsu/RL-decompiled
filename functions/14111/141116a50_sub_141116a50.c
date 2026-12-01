/* sub_141116a50 @ 0x141116a50
 * 309 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141116b70 sub_141116fe0
 * tail calls:
 *   sub_141116d60
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141116a50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115450_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141116a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1076];
    uint32_t f0x44c_32;
    uint64_t f0x450_64;
    uint64_t f0x458_64; /* pointer */
    uint8_t _pad_0x460[8];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint32_t f0x470_32;
    uint8_t _pad_0x474[12];
    uint32_t f0x480_32;
    uint32_t f0x484_32;
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[4];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116a50_0) == 1172, "");

struct s_141116a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116a50_32) == 24, "");

struct s_141116a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116a50_33) == 88, "");

struct s_141116a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116a50_34) == 4, "");

// 0x141116a50 sub_141116a50 (309 bytes)
// likely: that there is no result (heuristic)
void sub_141116a50(struct s_141116a50_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v8, v9, v14;
    uint64_t v3, v11, v12;
    bool v5;
    struct s_141116a50_32 *v6;
    int32_t v7;
    struct s_141116a50_33 *v10;
    struct s_141116a50_34 *v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a6;
    v2 = a5;
    a1->f0x46c_32 = a2;
    v3 = a2;
    if (a3 != 0) {
        a4 = -(uint32_t)a4;
    }
    a1->f0x470_32 = a4;
    v4 = a1->f0x44c_32;
    v5 = v4 != 0;
    if (v5) {
        v6 = (struct s_141116a50_32 *)(a1->f0x458_64 + v4);
    } else {
        v6 = NULL;
    }
    v7 = a4 + v3;
    if (v7 > (int32_t)(v6->f0x14_32 - 1) || v7 <= 0) {
        a1->f0x470_32 = 0;
        a4 = 0;
    }
    v8 = a1->f0x484_32;
    v9 = a4 + v3;
    a1->f0x468_32 = v9;
    a1->f0x488_32 = v1;
    a1->f0x484_32 = v2;
    a1->f0x490_32 = v8;
    if (v5) {
        v10 = (struct s_141116a50_33 *)(a1->f0x458_64 + v4);
    } else {
        v10 = NULL;
    }
    v11 = v10->f0x54_32;
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = v11 + ((uint64_t)(v9 * 3) << 2);
    v12 = *(uint64_u *)shadow_0;
    a1->f0x450_64 = v12;
    if ((uint32_t)(v12 >> 32) == 0) {
        v13 = NULL;
    } else {
        v13 = (struct s_141116a50_34 *)(a1->f0x458_64 + (v12 >> 32));
    }
    a1->f0x480_32 = v_sitof32x4((uint128_t)v13->f0x2_16);
    if (a1->f0x10_8 == 0) {
        return;
    }
    v14 = a1->f0x14_32;
    if (v14 != 0 && v14 == 1) {
        sub_141116d60((void *)a1 + 16, v2, v1); return;
    }
    sub_141116fe0((void *)a1 + 16, v2, v1);
    return;
}
