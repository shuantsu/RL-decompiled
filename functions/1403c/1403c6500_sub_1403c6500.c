/* sub_1403c6500 @ 0x1403c6500
 * 151 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c650d _Mtx_lock (import)
 *   0x1403c6529 _Mtx_unlock (import)
 *   0x1403c6532 _Cnd_broadcast (import)
 *   0x1403c653e sub_1403de3c0
 *   0x1403c655a sub_1417096b8
 *   0x1403c6568 terminate (import)
 *   0x1403c6586 void std::_Throw_Cpp_error(int) (import)
 *   0x1403c6591 void std::_Throw_Cpp_error(int) (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c6500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c6500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[80];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[40];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6500_0) == 217, "");

// 0x1403c6500 sub_1403c6500 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1403c6500(struct s_1403c6500_0 *a1)
{
    if ((uint32_t)_Mtx_lock() /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    if (a1->f0x4c_32 == 0x7fffffff) {
        a1->f0x4c_32 = 0x7ffffffe;
        std__Throw_Cpp_error(6) /* likely */;
        __trap("bp");
    }
    a1->f0xd8_8 = 1;
    _Mtx_unlock(a1) /* likely */;
    _Cnd_broadcast((void *)a1 + 80) /* likely */;
    sub_1403de3c0((void *)a1 + 168);
    a1->f0xa8_64 = 0;
    sub_14038f780();
    if (a1->f0xa0_32 != 0) {
        terminate() /* likely */;
    }
    return;
}
