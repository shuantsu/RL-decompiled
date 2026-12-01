/* sub_1415800c0 @ 0x1415800c0
 * 112 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580106 sub_141650600
 *   0x14158010d sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415800c0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415800c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415800c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415800c0_2) == 24, "");

struct s_1415800c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415800c0_3) == 4, "");

struct s_1415800c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415800c0_32) == 36, "");

// 0x1415800c0 sub_1415800c0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1415800c0(uint64_t a1, uint64_t a2, struct s_1415800c0_2 *a3, struct s_1415800c0_3 *a4)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_18[16];

    v1 = *(uint32_u *)(a3->f0x10_64 + 32);
    v2 = (v1 >> 10) & 0xfff;
    if (v2 != 4095) {
        v3 = v2;
    } else {
        v3 = (v1 >> 7) & 7;
    }
    v4 = a4->f0x0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(a4);
        } else {
            sub_141650600(a4);
        }
    }
    a4->f0x0_32 = a4->f0x0_32 & 0xffffffe3;
    a4->f0x0_32 = a4->f0x0_32 | 3;
    *(uint32_u *)local_18 = v3;
    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
    return;
}
