/* sub_140a09fd0 @ 0x140a09fd0
 * 83 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a09fef (indirect)
 *   0x140a09ffa sub_140a095c0
 *   0x140a0a010 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a09fd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a09fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a09fd0_0) == 152, "");

// 0x140a09fd0 sub_140a09fd0 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140a09fd0(struct s_140a09fd0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x90_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 230)(v2, v1) /* likely */;
    }
    sub_140a095c0((void *)a1 + 24);
    a1->f0x10_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
