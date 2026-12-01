/* sub_1418779f0 @ 0x1418779f0
 * 374 bytes, 23 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877a4b sub_14177bcf0
 *   0x141877a8b sub_14177bcf0
 *   0x141877acb sub_14177bcf0
 *   0x141877afc sub_14177bcf0
 *   0x141877b20 sub_14177bcf0
 *   0x141877b35 sub_14177bcf0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418779f0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418778b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418779f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418779f0_2) == 12, "");

struct s_1418779f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418779f0_0) == 64, "");

// 0x1418779f0 sub_1418779f0 (374 bytes)
// likely: that there is no result (heuristic)
void sub_1418779f0(struct s_1418779f0_0 *a1, float a2, struct s_1418779f0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v6, v7;
    uint64_t v4, v5;

    v1 = a6;
    v2 = a5;
    if (a4 > 0xffff || v2 > 0xffff) {
        v3 = 0x80000000;
    } else {
        v3 = 0;
    }
    a1->f0x0_32 = a1->f0x0_32 + 1;
    if (a1->f0x34_32 + 3 > a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 3);
    }
    v4 = a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2);
    *(uint64_u *)v4 = a3->f0x0_64;
    *(uint32_u *)(v4 + 8) = a3->f0x8_32;
    a1->f0x34_32 = a1->f0x34_32 + 3;
    if (a1->f0x34_32 == a1->f0x30_32) {
        sub_14177bcf0((void *)a1 + 48, 1);
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = (as_u32(a2) & 0x7fffffff) | v3;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v5 = a1->f0x38_64 + ((uint64_t)a1->f0xc_32 << 2);
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    if ((int8_t)a1->f0x2c_8 <= -1) {
        if (a1->f0x34_32 == a1->f0x30_32) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = v1;
        a1->f0x34_32 = a1->f0x34_32 + 1;
    }
    if ((a1->f0x2c_8 & 4) == 0) {
        return;
    }
    v6 = a1->f0x30_32;
    if (v3 == 0) {
        if (a1->f0x34_32 == v6) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        v7 = (v2 << 16) | a4;
    } else {
        if (a1->f0x34_32 == v6) {
            sub_14177bcf0((void *)a1 + 48, 1);
        }
        *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = a4;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        if (a1->f0x34_32 != a1->f0x30_32) {
            v7 = v2;
        } else {
            sub_14177bcf0((void *)a1 + 48, 1);
            v7 = v2;
        }
    }
    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = v7;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    return;
}
