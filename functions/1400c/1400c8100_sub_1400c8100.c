/* sub_1400c8100 @ 0x1400c8100
 * 196 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c81d0, unwind sub_1400c8200
 * calls:
 *   0x1400c812e (indirect)
 *   0x1400c8141 sub_14038f5c0
 *   0x1400c814f sub_1400857c0
 *   0x1400c8198 sub_14008ba10
 *   0x1400c81b9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_1400c8100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c8100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8100_0) == 152, "");

struct s_1400c8100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1400c8100_0 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8100_32) == 33, "");

struct s_1400c8100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8100_33) == 152, "");

// 0x1400c8100 sub_1400c8100 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1400c8100(struct s_1400c8100_0 *a1, uint64_t a2)
{
    void *v1, *v4, *v6, *v8;
    uint64_t v2, v5, v9;
    struct s_1400c8100_32 *v3;
    struct s_1400c8100_33 *v7;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    a1->f0x90_64 = a2;
    if (a2 != 0) {
        v2 = sub_14038f5c0(40) /* likely */;
        local_28 = v2;
        sub_1400857c0(v2, 0);
        v3 = (struct s_1400c8100_32 *)local_28;
        *(uint64_u *)v3 = 0x142001610;
        *(uint64_u *)((void *)v3 + 8) = 0x141fffd20;
        v3->f0x18_64 = (uint64_t)a1;
        v3->f0x20_8 = 0;
        v4 = (void *)a1->f0x90_64;
        local_30 = (uint64_t)v3;
        sub_14008ba10(v4, v3, &g_14251bc60, (__clobbered_r9 & 0xffffffffffffff00) | 1, /*out rdi*/ &v5, /*out rbp*/ &v6, /*out rsi*/ &v7);
        v8 = (void *)v7->f0x90_64;
        v9 = *(uint64_u *)(*(uint64_u *)v8 + 352);
        *(uint64_u *)(v6 - 24) = 0;
        ((fn_t)v9)(v8, v5) /* likely */;
    }
    return;
}
