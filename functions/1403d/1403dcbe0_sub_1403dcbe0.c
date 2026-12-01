/* sub_1403dcbe0 @ 0x1403dcbe0
 * 133 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dcc06 _Mtx_lock (import)
 *   0x1403dcc29 _Mtx_unlock (import)
 *   0x1403dcc35 _Cnd_signal (import)
 *   0x1403dcc54 void std::_Throw_Cpp_error(int) (import)
 *   0x1403dcc5f void std::_Throw_Cpp_error(int) (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403dcbe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dcbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1212];
    uint32_t f0x4bc_32;
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[80];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dcbe0_0) == 1304, "");

// 0x1403dcbe0 sub_1403dcbe0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1403dcbe0(struct s_1403dcbe0_0 *a1)
{
    void *v1;

    if (a1->f0x4bc_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 1224;
    if ((uint32_t)_Mtx_lock(v1) /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    if (a1->f0x514_32 == 0x7fffffff) {
        a1->f0x514_32 = 0x7ffffffe;
        std__Throw_Cpp_error(6) /* likely */;
        __trap("bp");
    }
    a1->f0x4c0_32 = a1->f0x4c0_32 + 1;
    _Mtx_unlock(v1) /* likely */;
    _Cnd_signal((void *)a1 + 1304) /* likely */;
    return;
}
