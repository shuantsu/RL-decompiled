/* sub_141942e80 @ 0x141942e80
 * 98 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141942ea2 sub_141943840
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141942e80(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141942e80_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942e80_3) == 12, "");

struct s_141942e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942e80_0) == 36, "");

// 0x141942e80 sub_141942e80 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141942e80(struct s_141942e80_0 *a1, uint128_t a2, void *a3, struct s_141942e80_3 *a4)
{
    int32_t v1;
    uint32_t v2, v3;

    *(uint8_t *)a3 = 0;
    if (a1->f0x20_32 == 0) {
        if ((uint8_t)sub_141943840(a1, a2) != 0) {
            a1->f0x20_32 = 10;
            *(uint8_t *)a3 = 1;
            a4->f0x0_32 = a1->f0x14_32;
            a4->f0x4_32 = a1->f0x18_32;
            a4->f0x8_32 = a1->f0x1c_32;
        }
    }
    v1 = a1->f0x20_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        a1->f0x20_32 = v3;
        v2 = v3;
    }
    return v2;
}
