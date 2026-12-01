/* sub_1413f2a20 @ 0x1413f2a20
 * 100 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2a46 sub_141373d60
 *   0x1413f2a52 sub_141375160
 *   0x1413f2a61 sub_141374d20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413f2a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f2a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2a20_0) == 68, "");

// 0x1413f2a20 sub_1413f2a20 (100 bytes)
// likely: the result (heuristic)
int32_t sub_1413f2a20(struct s_1413f2a20_0 *a1, void *a2, int64_t a3)
{
    void *v1;

    if (a3 == -1) {
        a3 = sub_141373d60(a2);
    }
    v1 = (void *)a1 + 24;
    sub_141375160(v1);
    sub_141374d20(v1, a2, a3);
    a1->f0x42_16 = a1->f0x42_16 | 0x100;
    return 256;
}
