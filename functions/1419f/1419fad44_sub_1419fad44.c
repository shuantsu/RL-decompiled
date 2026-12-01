/* sub_1419fad44 @ 0x1419fad44
 * 90 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclet: SEH __except filter of void __ArrayUnwind(void*, uint64_t, uint64_t, void (*)(void*)); the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419fad75 __current_exception (import)
 *   0x1419fad89 __current_exception_context (import)
 *   0x1419fad91 terminate (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419fad44(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419fad44_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_1419fad44_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fad44_1) == 56, "");

struct s_1419fad44_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fad44_32) == 16, "");

// 0x1419fad44 sub_1419fad44 (90 bytes)
// likely: the result (heuristic)
uint64_t sub_1419fad44(uint64_t a1, struct s_1419fad44_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    a2->f0x30_64 = a1;
    v1 = *(uint64_u *)a2->f0x30_64;
    a2->f0x28_64 = v1;
    if (*(uint32_u *)a2->f0x28_64 == 0xe06d7363) {
        v2 = (void *)__current_exception(v1) /* likely */;
        v3 = a2->f0x28_64;
        *(uint64_u *)v2 = v3;
        v4 = *(uint64_u *)(a2->f0x30_64 + 8);
        *(uint64_u *)__current_exception_context(v3) /* likely */ = v4;
        v5 = terminate() /* likely */;
    } else {
        a2->f0x20_32 = 0;
        v5 = a2->f0x20_32;
    }
    return v5;
}
