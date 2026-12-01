/* sub_1400d1d30 @ 0x1400d1d30
 * 118 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d1d59 memset (import)
 *   0x1400d1d5e _errno (import)
 *   0x1400d1d6a _invalid_parameter_noinfo (import)
 *   0x1400d1d74 memset (import)
 *   0x1400d1d7b _errno (import)
 *   0x1400d1d87 _invalid_parameter_noinfo (import)
 *   0x1400d1d92 memcpy (import)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d1d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d1d30 sub_1400d1d30 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1400d1d30(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(a1 - 16);
    v2 = *(uint64_u *)(a1 - 8);
    if (a2 == 0) {
        memset(v2, 0, v1) /* likely */;
    } else {
        if (a3 == 0) {
            VCALL(a1, 4)(a1) /* likely */; return;
        }
        if (v2 == 0) {
            *(uint32_u *)_errno(v2, a2, v1) /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        } else if (v1 >= a3) {
            memcpy(v2) /* likely */;
        } else {
            memset(v2, 0, v1) /* likely */;
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    VCALL(a1, 4)(a1) /* likely */; return;
}
