/* sub_141374ba0 @ 0x141374ba0
 * 120 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374bd6 sub_141397d90
 *   0x141374be6 sub_141375e80
 *   0x141374bfb memcpy (import)
 *   0x141374c08 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141374ba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141374ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374ba0_0) == 16, "");

// 0x141374ba0 sub_141374ba0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141374ba0(struct s_141374ba0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a1->f0x8_64;
    local_28 = 0;
    sub_141397d90(local_20, &local_28, a2);
    sub_141375e80(a1, local_28 + v1);
    memcpy(a1->f0x0_64 + v1, local_20, local_28) /* likely */;
    return;
}
