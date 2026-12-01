/* sub_140a4dd80 @ 0x140a4dd80
 * 35 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4dd97 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a4dd80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a4dd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4dd80_0) == 32, "");

// 0x140a4dd80 sub_140a4dd80 (35 bytes)
// likely: that there is no result (heuristic)
void sub_140a4dd80(struct s_140a4dd80_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 218)(v2, v1) /* likely */;
    }
    return;
}
