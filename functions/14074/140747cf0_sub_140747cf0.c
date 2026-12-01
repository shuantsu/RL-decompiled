/* sub_140747cf0 @ 0x140747cf0
 * 172 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140747d43 sub_140747e90
 *   0x140747d4d sub_140747e90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140747cf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140747cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9460];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140747cf0_0) == 9468, "");

// 0x140747cf0 sub_140747cf0 (172 bytes)
// likely: the result (heuristic)
int32_t sub_140747cf0(struct s_140747cf0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v8;
    int32_t v3;
    uint8_t v5;
    uint64_t v6, v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x24f8_32;
    v2 = a1->f0x24f4_32;
    v3 = v2 - a2;
    a1->f0x24f4_32 = v3;
    if (v3 > 0) {
        v4 = v1;
        v5 = a2;
    } else {
        a1->f0x24f8_32 = v1 << ((uint8_t)v2 & 0x1f);
        v6 = sub_140747e90(a1);
        v7 = sub_140747e90(a1);
        v8 = a1->f0x24f4_32;
        v4 = (a1->f0x24f8_32 & 0xffff0000) | ((uint32_t)v6 << 8) | (uint32_t)v7;
        a1->f0x24f4_32 = v8 + 16;
        v5 = -v8;
    }
    a1->f0x24f8_32 = v4 << (v5 & 0x1f);
    return v1 >> ((uint8_t)(32 - a2) & 0x1f);
}
