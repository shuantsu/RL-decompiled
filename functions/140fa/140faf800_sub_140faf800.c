/* sub_140faf800 @ 0x140faf800
 * 114 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf827 sub_140fa5080
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140faf800(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140faf800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf800_0) == 20, "");

// 0x140faf800 sub_140faf800 (114 bytes)
// likely: the result (heuristic)
int8_t sub_140faf800(struct s_140faf800_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    a1->f0x10_32 = 0;
    if (a2 >= a1->f0x8_32) {
        v1 = a1->f0xc_32;
        if (a2 > v1) {
            v2 = sub_140fa5080(a1, a2 - v1);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
    }
    a1->f0x8_32 = a2;
    if (a2 != 0) {
        v3 = 0;
        do {
            v4 = v3 + 1;
            *(uint64_u *)(a1->f0x0_64 + ((uint64_t)v3 << 3)) = 0;
            v3 = v4;
        } while (v3 < a1->f0x8_32);
    }
    return 1;
}
