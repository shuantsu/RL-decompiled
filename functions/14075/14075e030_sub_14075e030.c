/* sub_14075e030 @ 0x14075e030
 * 110 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075e060 sub_1402d7bd0
 *   0x14075e076 sub_140776850
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14075e030(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14075e030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e030_1) == 120, "");

// 0x14075e030 sub_14075e030 (110 bytes)
// likely: the result (heuristic)
void *sub_14075e030(uint64_t a1, struct s_14075e030_1 *a2)
{
    int32_t v1, v3;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = a2->f0x70_32;
    v2 = v1 + 1;
    a2->f0x70_32 = v2;
    v3 = a2->f0x74_32;
    if ((int32_t)v2 <= v3) {
        v4 = a2->f0x68_64;
        return (void *)(((v4 == 0 ? (uint64_t)a2 : 0) | v4) + (int64_t)v1 * 20);
    }
    if (v2 > 5) {
        v5 = sub_1402d7bd0(v2, (uint32_t)v3, 20);
    } else {
        v5 = 5;
    }
    a2->f0x74_32 = v5;
    sub_140776850(a2, (uint32_t)v1, (uint32_t)v5, 20);
    v4 = a2->f0x68_64;
    return (void *)(((v4 == 0 ? (uint64_t)a2 : 0) | v4) + (int64_t)v1 * 20);
}
