/* sub_140394480 @ 0x140394480
 * 97 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403944ba GetCurrentThreadId (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140394480(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140390380_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140394480_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394480_0) == 88, "");

// 0x140394480 sub_140394480 (97 bytes)
// likely: that there is no result (heuristic)
void sub_140394480(struct s_140394480_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (a1->f0x54_32 != 1) {
        a1->f0x20_32 = a2;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_32 = 0;
        a1->f0x50_32 = v3;
        a1->f0x48_32 = a3;
        a1->f0x4c_32 = a4;
        a1->f0x44_32 = (uint32_t)GetCurrentThreadId() /* likely */;
        a1->f0x0_64 = v2;
        a1->f0x8_64 = v1;
        a1->f0x54_32 = 1;
    }
    return;
}
