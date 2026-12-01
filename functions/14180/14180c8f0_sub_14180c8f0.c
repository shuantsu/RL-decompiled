/* sub_14180c8f0 @ 0x14180c8f0
 * 209 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe144
 * calls:
 *   0x14180c90c (indirect)
 *   0x14180c913 sub_14180cb20
 *   0x14180c923 (indirect)
 *   0x14180c94f GetCurrentThreadId (import)
 *   0x14180c98e SetEvent (import)
 *   0x14180c997 SetEvent (import)
 *   0x14180c9a3 SetEvent (import)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14180c8f0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180c8f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[54];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180c8f0_0) == 80, "");

// 0x14180c8f0 sub_14180c8f0 (209 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14180c8f0(struct s_14180c8f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint32_t v2, v3, v5, v7;
    uint64_t v4;
    bool v6;

    VCALL(a1, 2)(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v1 = (void *)sub_14180cb20(a1);
        if (v1 == NULL) break;
        VCALL(v1, 1)(v1) /* likely */;
        a1->f0x4c_32 = a1->f0x4c_32 - 1;
    }
    v2 = a1->f0x4c_32;
    a1->f0x4c_32 = v2 == 0 ? 0 : v2;
    if (-v2 != 0) {
        do {
            v3 = a1->f0x4c_32;
            a1->f0x4c_32 = v3 == 0 ? 0 : v3;
        } while (-v3 != 0);
    }
    v4 = GetCurrentThreadId() /* likely */;
    for (;;) {
        v5 = a1->f0x8_32;
        v6 = v5 == -1;
        a1->f0x8_32 = v6 ? 0 : v5;
        if (v6) {
            a1->f0xc_32 = v4;
            a1->f0x10_32 = 1;
            break;
        }
        if (a1->f0xc_32 == (uint32_t)v4) {
            a1->f0x10_32 = a1->f0x10_32 + 1;
            break;
        }
    }
    a1->f0x14_16 = 257;
    SetEvent((void *)a1 + 112) /* likely */;
    SetEvent((void *)a1 + 96) /* likely */;
    SetEvent((void *)a1 + 128) /* likely */;
    v7 = a1->f0x10_32;
    a1->f0x10_32 = v7 - 1;
    if (v7 == 1) {
        a1->f0xc_32 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}
