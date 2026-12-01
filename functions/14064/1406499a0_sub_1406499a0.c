/* sub_1406499a0 @ 0x1406499a0
 * 50 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406499b8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406499a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406499a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1406499a0_32 * */
    uint8_t _pad_0x28[600];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406499a0_0) == 648, "");

struct s_1406499a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406499a0_32) == 94, "");

// 0x1406499a0 sub_1406499a0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1406499a0(struct s_1406499a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x280_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 213)(v1) /* likely */ == 0) {
            return;
        }
    }
    *(uint16_u *)(a1->f0x20_64 + 92) = 0;
    return;
}
