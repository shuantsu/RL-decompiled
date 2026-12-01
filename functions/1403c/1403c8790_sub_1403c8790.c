/* sub_1403c8790 @ 0x1403c8790
 * 225 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c87c3 _Mtx_lock (import)
 *   0x1403c87e3 _Mtx_unlock (import)
 *   0x1403c87ec _Cnd_broadcast (import)
 *   0x1403c8805 _Mtx_lock (import)
 *   0x1403c8828 _Mtx_unlock (import)
 *   0x1403c8860 void std::_Throw_Cpp_error(int) (import)
 *   0x1403c886b void std::_Throw_Cpp_error(int) (import)
 * tail calls:
 *   _Cnd_broadcast
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c8790(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403c8790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403c8790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[112];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[1016];
    uint8_t f0x4b9_8;
    uint8_t _pad_0x4ba[6];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[80];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8790_0) == 1304, "");

// 0x1403c8790 sub_1403c8790 (225 bytes)
// likely: that there is no result (heuristic)
void sub_1403c8790(struct s_1403c8790_0 *a1)
{
    void *v1, *v3;
    struct s_1403c8790_0 *v2;

    a1->f0x4b9_8 = 1;
    v1 = (void *)a1 + 1200;
    v2 = a1;
    while (v2 != v1) {
        if ((uint32_t)_Mtx_lock() /* likely */ != 0) {
            std__Throw_Cpp_error(5) /* likely */;
            __trap("bp");
        }
        if (v2->f0x4c_32 == 0x7fffffff) {
            v2->f0x4c_32 = 0x7ffffffe;
            std__Throw_Cpp_error(6) /* likely */;
            __trap("bp");
        }
        v2->f0xc0_8 = 1;
        _Mtx_unlock(v2) /* likely */;
        _Cnd_broadcast((void *)v2 + 80) /* likely */;
        v2 = (void *)v2 + 200;
    }
    v3 = (void *)a1 + 1224;
    if ((uint32_t)_Mtx_lock(v3) /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    if (a1->f0x514_32 == 0x7fffffff) {
        a1->f0x514_32 = 0x7ffffffe;
        std__Throw_Cpp_error(6) /* likely */;
        __trap("bp");
    }
    a1->f0x4c0_32 = a1->f0x4c0_32 + 1;
    _Mtx_unlock(v3) /* likely */;
    _Cnd_broadcast((void *)a1 + 1304) /* likely */; return;
}
