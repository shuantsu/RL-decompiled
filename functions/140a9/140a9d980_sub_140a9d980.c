/* sub_140a9d980 @ 0x140a9d980
 * 96 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9d9ab (indirect)
 *   0x140a9d9ca (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9d980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9d980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d980_0) == 2824, "");

// 0x140a9d980 sub_140a9d980 (96 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140a9d980(struct s_140a9d980_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0xb00_64;
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 201)(v2, a2, a3) /* likely */;
    }
    a1->f0xb00_64 = a2;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 227)(v3, v1) /* likely */;
    }
    return;
}
