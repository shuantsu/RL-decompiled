/* sub_1418f5ff0 @ 0x1418f5ff0
 * 304 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6013 sub_1418f4c10
 *   0x1418f6020 (indirect)
 *   0x1418f603d (indirect)
 *   0x1418f6059 (indirect)
 *   0x1418f6072 (indirect)
 *   0x1418f608d sub_1418f4c10
 *   0x1418f609a (indirect)
 *   0x1418f60a9 (indirect)
 *   0x1418f60c7 sub_1418f4c10
 *   0x1418f60d4 (indirect)
 *   0x1418f60e3 (indirect)
 * tail calls:
 *   sub_1418560e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1370 "PxdShapeGetProperty"
 * interface:
 *   signature: void sub_1418f5ff0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f5ff0 sub_1418f5ff0 (304 bytes)
// likely: that there is no result (heuristic)
void sub_1418f5ff0(uint32_t a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = (a1 >> 18) & 0xf;
    if (v1 != 2) {
        if (v1 != 5) {
            if (v1 == 6) {
                v2 = (void *)sub_1418f4c10(a1);
                v3 = (void *)VCALL(v2, 13)(v2, a1) /* likely */;
                if (a2 == 24) {
                    *(uint64_u *)a3 = VCALL(v3, 6)(v3) /* likely */;
                    return;
                }
                a4 = __clobbered_r9;
            }
        } else {
            v4 = (void *)sub_1418f4c10(a1);
            v5 = (void *)VCALL(v4, 11)(v4, a1) /* likely */;
            if (a2 == 24) {
                *(uint64_u *)a3 = VCALL(v5, 36)(v5) /* likely */;
                return;
            }
            a4 = __clobbered_r9;
        }
    } else {
        v6 = (void *)sub_1418f4c10(a1);
        v7 = (void *)VCALL(v6, 11)(v6, a1) /* likely */;
        if (a2 == 5) {
            *(uint64_u *)a3 = VCALL(v7, 7)(v7) /* likely */;
            return;
        }
        if (a2 == 9) {
            *(uint64_u *)a3 = VCALL(v7, 13)(v7) /* likely */;
            return;
        }
        if (a2 == 24) {
            *(uint64_u *)a3 = VCALL(v7, 36)(v7) /* likely */;
            return;
        }
        a4 = __clobbered_r9;
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeGetProperty", a4); return;
}
