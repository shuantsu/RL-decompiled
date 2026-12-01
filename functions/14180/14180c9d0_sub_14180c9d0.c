/* sub_14180c9d0 @ 0x14180c9d0
 * 76 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180c9e3 sub_14180cb20
 *   0x14180c9f3 (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14180c9d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180c9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180c9d0_0) == 80, "");

// 0x14180c9d0 sub_14180c9d0 (76 bytes)
// likely: the result (heuristic)
int32_t sub_14180c9d0(struct s_14180c9d0_0 *a1)
{
    void *v1;
    uint32_t v2, v4, v5;
    bool v3, v6;

    for (;;) {
        v1 = (void *)sub_14180cb20(a1);
        if (v1 == NULL) break;
        VCALL(v1, 1)(v1) /* likely */;
        a1->f0x4c_32 = a1->f0x4c_32 - 1;
    }
    v2 = a1->f0x4c_32;
    v3 = v2 == 0;
    a1->f0x4c_32 = v3 ? 0 : v2;
    if (-v2 == 0) {
        v4 = v3 ? 0 : (uint64_t)v2;
    } else {
        do {
            v5 = a1->f0x4c_32;
            v6 = v5 == 0;
            a1->f0x4c_32 = v6 ? 0 : v5;
        } while (-v5 != 0);
        v4 = v6 ? 0 : (uint64_t)v5;
    }
    return v4;
}
