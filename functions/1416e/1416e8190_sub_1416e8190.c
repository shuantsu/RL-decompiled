/* sub_1416e8190 @ 0x1416e8190
 * 161 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e81d1 (indirect)
 *   0x1416e81ea sub_1416f6900
 *   0x1416e81f8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060b30 "%I64d-"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416e8190(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1992];
    uint64_t f0x7c8_64;
    uint8_t _pad_0x7d0[1200];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[2016];
    uint64_t f0x1468_64;
    uint64_t f0x1470_64;
    uint8_t _pad_0x1478[165];
    uint8_t f0x151d_8;
    uint8_t f0x151e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8190_0) == 5407, "");

// 0x1416e8190 sub_1416e8190 (161 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e8190(struct s_1416e8190_0 *a1)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = a1->f0x7c8_64;
    a1->f0x1470_64 = v1;
    if (v1 == 0 && a1->f0xc80_64 == v1) {
        a1->f0x151d_8 = v1;
        return v1;
    }
    if (a1->f0x151e_8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1468_64) /* likely */;
    }
    v2 = a1->f0x1470_64;
    if (v2 == 0) {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0xc80_64, v2) /* likely */;
    } else {
        v3 = sub_1416f6900("%I64d-", v2) /* likely */;
    }
    a1->f0x1468_64 = v3;
    v4 = v3 != 0;
    a1->f0x151e_8 = v4;
    if (v4) {
        a1->f0x151d_8 = 1;
        return 0;
    }
    return (uint32_t)(v3 + 27);
}
