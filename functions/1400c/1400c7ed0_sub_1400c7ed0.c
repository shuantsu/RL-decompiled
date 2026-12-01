/* sub_1400c7ed0 @ 0x1400c7ed0
 * 199 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c7fa0, unwind sub_1400c80a0
 * calls:
 *   0x1400c7f02 sub_1400c6c30
 *   0x1400c7f3c sub_14038f5c0
 *   0x1400c7f4a sub_1400857c0
 *   0x1400c7f85 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c7ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c7ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7ed0_0) == 152, "");

struct s_1400c7ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1400c7ed0_0 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7ed0_32) == 33, "");

// 0x1400c7ed0 sub_1400c7ed0 (199 bytes)
// likely: the result (heuristic)
struct s_1400c7ed0_0 *sub_1400c7ed0(struct s_1400c7ed0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1400c7ed0_32 *v2;
    uint64_t local_30;
    uint64_t local_20;

    v1 = a5;
    local_20 = 0xfffffffffffffffe;
    sub_1400c6c30(a1, a3, 1, a4, v1);
    *(uint64_u *)a1 = 0x1420005f0;
    *(uint64_u *)((void *)a1 + 8) = 0x1420007e0;
    a1->f0x90_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v2 = (struct s_1400c7ed0_32 *)sub_14038f5c0(40) /* likely */;
        local_30 = (uint64_t)v2;
        sub_1400857c0(v2, 0);
        *(uint64_u *)v2 = 0x142001610;
        *(uint64_u *)((void *)v2 + 8) = 0x141fffd20;
        v2->f0x18_64 = (uint64_t)a1;
        v2->f0x20_8 = 0;
        VCALL(a2, 44)(a2, v2) /* likely */;
    }
    return a1;
}
