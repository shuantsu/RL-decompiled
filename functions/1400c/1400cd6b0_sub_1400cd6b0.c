/* sub_1400cd6b0 @ 0x1400cd6b0
 * 188 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cd770
 * calls:
 *   0x1400cd6f9 (indirect)
 *   0x1400cd73c sub_14008fb20
 *   0x1400cd74a class_141c3bf80::class_141c3bf80 (2)
 *   0x1400cd765 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420014fa "RandomNumberStore: nonblocking transfer is not implemented b..."
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca50 g_14229ca50 arg
 * interface:
 *   signature: i32@rax sub_1400cd6b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd6b0_0) == 64, "");

// 0x1400cd6b0 sub_1400cd6b0 (188 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1400cd6b0(struct s_1400cd6b0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint64_t local_80;
    uint8_t local_40;
    uint128_t local_30;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    if (a5 == 0) {
        local_30 = u128(0xf, 0x0);
        local_40 = 0;
        sub_14008fb20(&local_40, 73, a3, "RandomNumberStore: nonblocking transfer is not implemented by this object") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_80, 0, &local_40);
        local_80 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_80, &g_14229ca50) /* likely */;
        __trap("ud");
    }
    v1 = a1->f0x30_64 - a1->f0x38_64;
    v2 = *(uint64_u *)a3;
    v3 = v1 >= v2 ? v2 : v1;
    *(uint64_u *)a3 = v3;
    v4 = (void *)a1->f0x28_64;
    VCALL(v4, 10)(v4, a2, a4, v3) /* likely */;
    a1->f0x38_64 = a1->f0x38_64 + *(uint64_u *)a3;
    return 0;
}
