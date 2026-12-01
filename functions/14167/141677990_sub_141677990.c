/* sub_141677990 @ 0x141677990
 * 123 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416779c2 sub_1416832a0
 *   0x1416779e1 sub_141650600
 *   0x1416779e8 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141677990(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141677990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141677990_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677990_0) == 104, "");

struct s_141677990_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677990_1) == 4, "");

struct s_141677990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141677990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677990_32) == 136, "");

struct s_141677990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* struct s_1416459f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677990_33) == 520, "");

struct s_1416459f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141677990 sub_141677990 (123 bytes)
// likely: that there is no result (heuristic)
void sub_141677990(struct s_141677990_0 *a1, struct s_141677990_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    sub_1416832a0((void *)a1 + 64, a3, a4, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 512));
    v1 = a2->f0x0_32;
    v2 = a1->f0x60_64;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe3;
    a2->f0x0_32 = a2->f0x0_32 | 3;
    *(uint32_u *)local_18 = v2;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    return;
}
