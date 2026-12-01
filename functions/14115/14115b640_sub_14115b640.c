/* sub_14115b640 @ 0x14115b640
 * 359 bytes, 3 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115b6ee sub_14112e4a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14115b640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115b640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115b640_1) == 48, "");

struct s_14115b640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[20];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115b640_0) == 176, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14115b640 sub_14115b640 (359 bytes)
// likely: that there is no result (heuristic)
void sub_14115b640(struct s_14115b640_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1411236e0_0 *v2;
    int32_t v3, v4, v5, v6, v7, v10, v17;
    uint32_t v8;
    bool v9;
    uint64_t v11, v12, v13, v14, v15, v16;

    v1 = a5;
    v2 = (struct s_1411236e0_0 *)a2->f0x0_64;
    v3 = a3 + 8;
    a1->f0x78_32 = a3;
    a1->f0x70_64 = 0;
    a1->f0x80_64 = (uint64_t)a4;
    v4 = ((int32_t)((uint32_t)a3 - ((int32_t)a3 >> 31)) >> 1) + 8;
    v5 = ((int32_t)a3 / 3) << 1;
    v6 = ((int32_t)a3 / 8) << 2;
    v7 = (int32_t)a3 / 29;
    v8 = v3 + 256 + (v7 + v6 + v5 + v4);
    v9 = v1 == 0;
    if (v9) {
        v10 = v8;
    } else {
        v10 = v8 + v3;
    }
    sub_14112e4a0((void *)a2 + 40, (int64_t)v10, v2);
    v11 = a2->f0x28_64;
    a1->f0x0_64 = v11;
    a1->f0x8_64 = v11;
    a1->f0x10_64 = v11;
    v12 = v9 ? 0 : v3 + v11;
    a1->f0x18_64 = v12;
    a1->f0x20_64 = v12;
    v13 = (v9 ? (int64_t)v3 : (int64_t)v3 << 1) + v11;
    v14 = v4 + v13;
    a1->f0x28_64 = v13;
    a1->f0x38_64 = v14;
    a1->f0x40_64 = v14;
    v15 = v14 + v5;
    a1->f0x48_64 = v15;
    a1->f0x50_64 = v15;
    v16 = v15 + v6;
    a1->f0x30_64 = v13;
    a1->f0x68_64 = v7 + v16;
    a1->f0x58_64 = v16;
    a1->f0x60_64 = v16;
    v17 = (int32_t)a3 < 65536 ? (uint32_t)a3 : 0x10000;
    a1->f0xa4_64 = 0;
    a1->f0x9c_32 = v17;
    a1->f0xa0_32 = (uint32_t)a3 - v17;
    a1->f0xac_32 = 0;
    return;
}
