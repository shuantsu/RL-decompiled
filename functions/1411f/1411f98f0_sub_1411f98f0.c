/* sub_1411f98f0 @ 0x1411f98f0
 * 162 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f98fb __chkstk
 *   0x1411f9908 sub_1411f2340
 *   0x1411f991b sub_14124bfa0
 *   0x1411f9926 sub_1411f21a0
 *   0x1411f9936 sub_14124bfa0
 *   0x1411f994a sub_1411f2340
 *   0x1411f995a sub_14124bfa0
 *   0x1411f9966 sub_1411f21a0
 * tail calls:
 *   sub_14124bfa0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411f98f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f98f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f98f0_0) == 8, "");

// 0x1411f98f0 sub_1411f98f0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_1411f98f0(struct s_1411f98f0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    __chkstk();
    v1 = sub_1411f2340(a1->f0x0_32);
    if ((uint32_t)sub_14124bfa0(v1, 1, a1) == 0) {
        return 0;
    }
    v2 = sub_14124bfa0(sub_1411f21a0(a1->f0x0_32), 1, a1);
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0 || a1->f0x0_32 == v3) {
        return v2;
    }
    if ((uint32_t)sub_14124bfa0(sub_1411f2340(v3), 0x8001, v1) != 0) {
        return sub_14124bfa0(sub_1411f21a0(a1->f0x4_32), 0x8001, v1);
    }
    return 0;
}
