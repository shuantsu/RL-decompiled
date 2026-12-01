/* sub_140944760 @ 0x140944760
 * 300 bytes, 5 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140944785 sub_1403a6150
 *   0x14094481b sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffca0 g_1424ffca0 read|write 4
 *   0x1424ffe78 g_1424ffe78 read|write|stored 8
 * interface:
 *   signature: i64@rax sub_140944760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 76 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140944760_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944760_0) == 80, "");

struct s_140944760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140944760_0 * */
    uint64_t f0x8_64; /* struct s_140944760_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944760_32) == 24, "");

struct s_140944760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944760_33) == 24, "");

// 0x140944760 sub_140944760 (300 bytes)
// likely: the result (heuristic)
struct s_140944760_0 *sub_140944760(struct s_140944760_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v17;
    uint64_t v3, v4, v5, v6;
    struct s_140944760_32 *v15;
    struct s_140944760_33 *v16;

    v1 = a14;
    v2 = a13;
    v3 = a12;
    v4 = a11;
    v5 = a10;
    v6 = a9;
    v7 = a8;
    v8 = a7;
    v9 = a6;
    v10 = a5;
    a1->f0x10_64 = a3;
    a1->f0x8_64 = a2;
    sub_1403a6150((void *)a1 + 24, a2, 1);
    v11 = ((a1->f0x20_32 ^ a4) & 1) ^ a1->f0x20_32;
    v12 = (((v10 << 1) ^ v11) & 2) ^ v11;
    v13 = (((v9 << 2) ^ v12) & 4) ^ v12;
    v14 = (((v8 << 3) ^ v13) & 8) ^ v13;
    a1->f0x20_32 = (((v7 << 4) ^ v14) & 0x10) ^ v14;
    a1->f0x28_64 = v6;
    a1->f0x30_64 = v5;
    a1->f0x38_64 = v4;
    a1->f0x40_64 = v3;
    a1->f0x48_32 = v2;
    a1->f0x4c_32 = v1;
    v15 = (struct s_140944760_32 *)sub_14038f5c0(24) /* likely */;
    if (v15 != NULL) {
        v15->f0x0_64 = (uint64_t)a1;
        v15->f0x8_64 = 0;
        v15->f0x10_64 = 0;
    }
    v16 = *(ptr_u *)&g_1424ffe78;
    if (v16 != NULL) {
        v16->f0x10_64 = (uint64_t)&v15->f0x8_64;
        v16 = *(ptr_u *)&g_1424ffe78;
    }
    v15->f0x8_64 = (uint64_t)v16;
    v15->f0x10_64 = (uint64_t)&g_1424ffe78;
    v17 = *(uint32_u *)&g_1424ffca0;
    *(ptr_u *)&g_1424ffe78 = v15;
    *(uint32_u *)&g_1424ffca0 = v17 + 1;
    a1->f0x0_32 = v17;
    return a1;
}
