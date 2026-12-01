/* sub_1413c39c0 @ 0x1413c39c0
 * 157 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3a0c (indirect)
 *   0x1413c3a23 sub_140004660
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c39c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c37d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413c39c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c39c0_0) == 112, "");

// 0x1413c39c0 sub_1413c39c0 (157 bytes)
// likely: the result (heuristic)
int32_t sub_1413c39c0(struct s_1413c39c0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;

    if (a1->f0x6c_32 != 0) {
        return 0;
    }
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_32 = a3;
    for (;;) {
        if (a1->f0x10_32 == 0) {
            v1 = (void *)a1->f0x0_64;
            v2 = (void *)a1 + 4220;
            v3 = (uint32_t)VCALL(v1, 10)(v1, v2, 4096) /* likely */;
            if (v3 == 0) break;
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x10_32 = v3;
        }
        v4 = (uint32_t)sub_140004660((void *)a1 + 8, 2);
        if (v4 == 1) {
            a1->f0x68_8 = 1;
            break;
        }
        if (v4 != 0) {
            a1->f0x6c_32 = 1;
            break;
        }
        if (a1->f0x20_32 == v4) break;
    }
    v5 = a3 - a1->f0x20_32;
    a1->f0x64_32 = a1->f0x64_32 + v5;
    return v5;
}
