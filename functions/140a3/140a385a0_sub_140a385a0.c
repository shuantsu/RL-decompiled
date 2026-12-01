/* sub_140a385a0 @ 0x140a385a0
 * 136 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a385e2 (indirect)
 * tail calls:
 *   sub_1409c0720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a385a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c0720_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140a385a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a385a0_0) == 288, "");

struct s_1409c0720_3; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_2; /* likely: accessed elsewhere (types.h) */

// 0x140a385a0 sub_140a385a0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_140a385a0(struct s_140a385a0_0 *a1, struct s_1409c0720_2 *a2, struct s_1409c0720_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    v3 = (void *)a1->f0x118_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, a1, a3, a4, v2) /* likely */;
    }
    sub_1409c0720((void *)a1 + 360, a1, a2, a3, (uint32_t)a4, v2, v1); return;
}
