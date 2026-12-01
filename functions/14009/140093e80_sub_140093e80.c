/* sub_140093e80 @ 0x140093e80
 * 223 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140093ec8 memcpy (import)
 *   0x140093ed7 memset (import)
 *   0x140093ee6 _errno (import)
 *   0x140093ef4 _errno (import)
 *   0x140093f00 _invalid_parameter_noinfo (import)
 *   0x140093f14 memset (import)
 *   0x140093f26 sub_140093f60
 *   0x140093f43 _byteswap_ulong (import)
 * structure: 8 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140093e80(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140093e80 sub_140093e80 (223 bytes)
// likely: that there is no result (heuristic)
void sub_140093e80(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v6;
    bool v3;
    void *v7;
    uint64_t local_30;

    v1 = a5;
    local_30 = 4;
    v2 = a3 << 2;
    if (v1 != 0) {
        if (a2 != NULL) {
            v3 = a4 == 0;
            if (!v3 && v2 >= v1) {
                memcpy(a2, a4, v1) /* likely */;
                goto L_b10;
            }
            memset(a2, 0, v2) /* likely */;
            if (!v3) {
                if (v2 >= v1) goto L_b10;
                *(uint32_u *)_errno() /* likely */ = 34;
                _invalid_parameter_noinfo() /* likely */;
                goto L_b10;
            }
        }
        *(uint32_u *)_errno() /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    }
L_b10:
    memset(a2 + v1, 0, v2 - v1) /* likely */;
    v4 = sub_140093f60(&a5, &local_30);
    if (a1 != 0) {
        v5 = v4 >> 2;
        v6 = 0;
        while (v5 != v6) {
            v7 = a2 + (v6 << 2);
            *(uint32_u *)v7 = (uint32_t)_byteswap_ulong(*(uint32_u *)v7) /* likely */;
            v6 = v6 + 1;
        }
    }
    return;
}
