/* sub_1413daf90 @ 0x1413daf90
 * 72 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dafba (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413daf90(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413daf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1413daf90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413daf90_0) == 32, "");

struct s_1413daf90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413daf90_32) == 184, "");

// 0x1413daf90 sub_1413daf90 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1413daf90(struct s_1413daf90_0 *a1)
{
    struct s_1413daf90_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1413daf90_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x48_64, 10)((void *)v1 + 72) /* likely */;
        v2 = (void *)(a1->f0x18_64 + 176);
        VCALL(v2, 10)(v2, (void *)a1 + 36) /* likely */; return;
    }
    v3 = (void *)a1->f0x10_64;
    VCALL(v3, 10)(v3) /* likely */; return;
}
