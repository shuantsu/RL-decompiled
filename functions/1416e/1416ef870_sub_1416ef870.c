/* sub_1416ef870 @ 0x1416ef870
 * 198 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef8c8 (indirect)
 *   0x1416ef8ed sub_1416ef400
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i32@rax sub_1416ef870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e1950_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef870_0) == 48, "");

// 0x1416ef870 sub_1416ef870 (198 bytes)
// likely: the result (heuristic)
int32_t sub_1416ef870(struct s_1416ef870_0 *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    if (a2 == 0) {
        return 1;
    }
    if (a3 == 0 || a4 == 0 || v1 == 0) {
        return 1;
    }
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    a1->f0x18_64 = v1;
    a1->f0x20_32 = a2;
    a1->f0x28_64 = 0;
    v2 = ((fn_t)*(uint64_u *)&g_1423a8750)((int64_t)a2 << 5) /* likely */;
    a1->f0x0_64 = v2;
    if (v2 == 0) {
        a1->f0x20_32 = 0;
        return 1;
    }
    if (a2 >= 1) {
        v3 = 0;
        v4 = (uint32_t)a2;
        do {
            sub_1416ef400(a1->f0x0_64 + v3, sub_1416efb00);
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return 0;
}
