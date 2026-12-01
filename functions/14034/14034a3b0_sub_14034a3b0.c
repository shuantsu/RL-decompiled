/* sub_14034a3b0 @ 0x14034a3b0
 * 117 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034a41c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8ec8 GDebugger read 8
 * interface:
 *   signature: void sub_14034a3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034a3b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14034a3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034a3b0_1) == 48, "");

struct s_14034a3b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034a3b0_32) == 13, "");

// 0x14034a3b0 sub_14034a3b0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_14034a3b0(uint64_t a1, struct s_14034a3b0_1 *a2)
{
    struct s_14034a3b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    void *v6;

    v1 = (struct s_14034a3b0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_32;
    a2->f0x28_64 = (uint64_t)&v1->f0x4_32;
    if (v2 != 100) {
        a2->f0x28_64 = (uint64_t)v1 - 1;
        return;
    }
    v3 = v1->f0x4_32;
    a2->f0x28_64 = (uint64_t)&v1->f0x8_32;
    v4 = v1->f0x8_32;
    a2->f0x28_64 = (uint64_t)&v1->f0xc_8;
    v5 = v1->f0xc_8;
    a2->f0x28_64 = (uint64_t)v1 + 13;
    v6 = *(ptr_u *)&GDebugger;
    if (v6 != NULL) {
        VCALL(v6, 1)(v6, a1, a2, v5, v3, v4) /* likely */;
    }
    return;
}
