/* sub_14040f270 @ 0x14040f270
 * 128 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040f2ca (indirect)
 *   0x14040f2e3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_14040f270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040f270_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040f270_1) == 6, "");

// 0x14040f270 sub_14040f270 (128 bytes)
// likely: that there is no result (heuristic)
void sub_14040f270(void *a1, struct s_14040f270_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    int32_t v2, v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = a4 << 4;
    v2 = a2->f0x4_16 - v1;
    v3 = v2 > 15 ? 16 : v2;
    if (v3 >= 1) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 141)(v4, *(uint64_u *)a1, a2->f0x0_16, a2->f0x2_16 + v1, v3, a3, 0xffffffff) /* likely */;
    }
    v5 = *(uint64_u *)a1;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 236)(v6, v5) /* likely */;
    }
    return;
}
