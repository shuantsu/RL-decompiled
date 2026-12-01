/* sub_140747e90 @ 0x140747e90
 * 107 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140747ea3 sub_14074b500
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140747e90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140747e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747e90_0) == 880, "");

// 0x140747e90 sub_140747e90 (107 bytes)
// likely: the result (heuristic)
int32_t sub_140747e90(struct s_140747e90_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5;
    uint8_t v6;

    v1 = a1->f0x368_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14074b500(a1);
        v3 = a1->f0x368_32;
        if (v3 == 0) {
            v4 = a1->f0x36c_32;
            a1->f0x36c_32 = v4 ^ 1;
            return v4 != 0 ? (uint32_t)217 : 255;
        }
        v2 = v3;
    }
    v5 = (void *)a1->f0x360_64;
    v6 = *(uint8_t *)v5;
    a1->f0x360_64 = (uint64_t)v5 + 1;
    a1->f0x368_32 = v2 - 1;
    return v6;
}
