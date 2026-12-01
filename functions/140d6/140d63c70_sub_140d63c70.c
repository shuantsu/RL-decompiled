/* sub_140d63c70 @ 0x140d63c70
 * 70 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d63c89 (indirect)
 *   0x140d63c9d sub_140324820
 *   0x140d63caf void std::_Xbad_function_call(void) (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d63c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d63c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63c70_1) == 16, "");

struct s_140d63c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d63c70_0) == 64, "");

// 0x140d63c70 sub_140d63c70 (70 bytes)
// likely: that there is no result (heuristic)
void sub_140d63c70(struct s_140d63c70_0 *a1, struct s_140d63c70_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        std__Xbad_function_call(v1) /* likely */;
        __trap("bp");
    }
    VCALL(v1, 2)(v1) /* likely */;
    a2->f0x8_64 = 0;
    v2 = a2->f0x0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
