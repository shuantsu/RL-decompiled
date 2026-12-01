/* sub_1417170d0 @ 0x1417170d0
 * 275 bytes, 16 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717161 sub_14170d830
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417170d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170d830_0; /* likely: accessed elsewhere (types.h) */

struct s_1417170d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417170d0_1) == 43, "");

// 0x1417170d0 sub_1417170d0 (275 bytes)
// likely: that there is no result (heuristic)
void sub_1417170d0(struct s_14170d830_0 *a1, struct s_1417170d0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint8_t v1, v2, v3, v4, v5, v7, v8;
    uint64_t v6, v9;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a9;
    v5 = a8;
    if (a1 == NULL) {
        return;
    }
    v6 = a3;
    if (a2 == NULL) {
        return;
    }
    a2->f0x4_32 = a4;
    a2->f0x26_8 = v5;
    a2->f0x28_8 = v3;
    a2->f0x25_8 = v1;
    a2->f0x27_8 = v4;
    a2->f0x0_32 = a3;
    a2->f0x24_8 = v2;
    sub_14170d830(a1, a3, a4, v2, v1, v3, v5, v4);
    v7 = a2->f0x25_8;
    if (v7 == 3 || (v7 & 2) == 0) {
        a2->f0x29_8 = 1;
    } else {
        a2->f0x29_8 = 3;
    }
    if ((v7 & 4) != 0) {
        a2->f0x29_8 = a2->f0x29_8 + 1;
    }
    v8 = a2->f0x24_8 * a2->f0x29_8;
    a2->f0x2a_8 = v8;
    if (a3 >= 0x1fffff8f) {
        a2->f0x10_64 = 0;
        return;
    }
    if (v8 < 8) {
        v9 = (v8 * v6 + 7) >> 3;
    } else {
        v9 = ((uint64_t)v8 >> 3) * v6;
    }
    a2->f0x10_64 = v9;
    return;
}
