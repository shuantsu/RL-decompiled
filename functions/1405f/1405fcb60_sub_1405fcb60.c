/* sub_1405fcb60 @ 0x1405fcb60
 * 151 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fcb7d sub_140086200
 *   0x1405fcb97 _errno (import)
 *   0x1405fcbb5 memcpy (import)
 *   0x1405fcbc1 memset (import)
 *   0x1405fcbd0 _errno (import)
 *   0x1405fcbdc _invalid_parameter_noinfo (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fcb60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fcb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fcb60_0) == 56, "");

// 0x1405fcb60 sub_1405fcb60 (151 bytes)
// likely: that there is no result (heuristic)
void sub_1405fcb60(struct s_1405fcb60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    bool v4;

    v1 = sub_140086200(a1, a3);
    v2 = a1->f0x28_64;
    v3 = a1->f0x30_64;
    if (v1 == 0) {
        return;
    }
    if (v3 != 0) {
        v4 = a2 == 0;
        if (!v4 && v2 >= v1) {
            memcpy(v3, a2, v1) /* likely */;
            return;
        }
        memset(v3, 0, v2) /* likely */;
        if (!v4) {
            if (v2 >= v1) {
                return;
            }
            *(uint32_u *)_errno() /* likely */ = 34;
            _invalid_parameter_noinfo() /* likely */;
            return;
        }
    }
    *(uint32_u *)_errno() /* likely */ = 22;
    _invalid_parameter_noinfo() /* likely */;
    return;
}
