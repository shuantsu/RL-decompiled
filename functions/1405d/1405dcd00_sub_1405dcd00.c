/* sub_1405dcd00 @ 0x1405dcd00
 * 125 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dcd50 sub_140390380
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 * interface:
 *   signature: void sub_1405dcd00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ce3e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405dcd00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dcd00_0) == 16, "");

// 0x1405dcd00 sub_1405dcd00 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1405dcd00(struct s_1405dcd00_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 == (uint32_t)a2) {
        return;
    }
    a1->f0xc_32 = a2;
    if ((int32_t)a2 >= 1) {
        v1 = (uint32_t)(a2 * 3) << 2;
        v2 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        v3 = v1 + v2;
        if (v3 > *(uint64_u *)&g_1423b0d38) {
            sub_140390380(&g_1423b0d20, (uint32_t)(v1 + 8));
            v2 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
            v3 = v2 + v1;
        }
        *(uint64_u *)&g_1423b0d30 = v3;
        a1->f0x0_64 = v2;
    }
    return;
}
