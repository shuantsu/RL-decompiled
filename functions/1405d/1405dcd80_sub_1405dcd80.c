/* sub_1405dcd80 @ 0x1405dcd80
 * 160 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dcdf3 sub_140390380
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 * interface:
 *   signature: void sub_1405dcd80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405dcd80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dcd80_0) == 16, "");

// 0x1405dcd80 sub_1405dcd80 (160 bytes)
// likely: that there is no result (heuristic)
void sub_1405dcd80(struct s_1405dcd80_0 *a1, int32_t a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v2 = v2 + 16;
            *(uint64_u *)(v2 + a1->f0x0_64 - 8) = 0;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 == (uint32_t)a2) {
        return;
    }
    a1->f0xc_32 = a2;
    if (a2 >= 1) {
        v4 = a2 << 4;
        v5 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        v6 = v4 + v5;
        if (v6 > *(uint64_u *)&g_1423b0d38) {
            sub_140390380(&g_1423b0d20, (uint32_t)(v4 + 8));
            v5 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
            v6 = v5 + v4;
        }
        *(uint64_u *)&g_1423b0d30 = v6;
        a1->f0x0_64 = v5;
    }
    return;
}
