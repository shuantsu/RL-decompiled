/* sub_1403d7e90 @ 0x1403d7e90
 * 128 bytes, 10 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d7eb8 _Mtx_lock (import)
 *   0x1403d7ed4 _Cnd_broadcast (import)
 *   0x1403d7ee0 _Mtx_unlock (import)
 *   0x1403d7eff void std::_Throw_Cpp_error(int) (import)
 *   0x1403d7f0a void std::_Throw_Cpp_error(int) (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403d7e90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403d7e90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403d7e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[80];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d7e90_0) == 1432, "");

// 0x1403d7e90 sub_1403d7e90 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1403d7e90(struct s_1403d7e90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x540_32;
    a1->f0x540_32 = v1 - a2;
    if (v1 != a2) {
        return;
    }
    v2 = (void *)a1 + 1352;
    if ((uint32_t)_Mtx_lock(v2) /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    if (a1->f0x594_32 == 0x7fffffff) {
        a1->f0x594_32 = 0x7ffffffe;
        std__Throw_Cpp_error(6) /* likely */;
        __trap("bp");
    }
    _Cnd_broadcast((void *)a1 + 1432) /* likely */;
    _Mtx_unlock(v2) /* likely */;
    return;
}
