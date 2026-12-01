/* sub_1406316a0 @ 0x1406316a0
 * 94 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406316b5 sub_1406b84c0
 *   0x1406316e6 sub_1406b84c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1406316a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406316a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406316a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406316a0_0) == 668, "");

struct s_1406316a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[924];
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406316a0_32) == 928, "");

// 0x1406316a0 sub_1406316a0 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1406316a0(struct s_1406316a0_0 *a1)
{
    uint64_t v1;

    if (*(uint64_u *)&g_1424fb810 != 0) {
        if (sub_1406b84c0() != 0) {
            v1 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x298_32))), 0, 64));
            *(uint32_u *)(sub_1406b84c0() + 924) = v1;
        }
    }
    return;
}
