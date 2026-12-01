/* sub_1418f5eb0 @ 0x1418f5eb0
 * 300 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f5ed7 sub_1418f4c10
 *   0x1418f5ee4 (indirect)
 *   0x1418f5f00 (indirect)
 *   0x1418f5f68 sub_1418f4c10
 *   0x1418f5f75 (indirect)
 *   0x1418f5fa6 sub_1418f4c10
 *   0x1418f5fb3 (indirect)
 * tail calls:
 *   sub_1418560e0
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1358 "PxdShapeSetProperty"
 * interface:
 *   signature: void sub_1418f5eb0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f5eb0 sub_1418f5eb0 (300 bytes)
// likely: that there is no result (heuristic)
void sub_1418f5eb0(uint32_t a1, uint32_t a2, void *a3, uint64_t a4)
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
                    VCALL(v3, 5)(v3, *(uint64_u *)a3) /* likely */; return;
                }
                a4 = __clobbered_r9;
            }
        } else {
            v4 = (void *)sub_1418f4c10(a1);
            v5 = (void *)VCALL(v4, 11)(v4, a1) /* likely */;
            if (a2 == 24) {
                VCALL(v5, 35)(v5, *(uint64_u *)a3) /* likely */; return;
            }
            a4 = __clobbered_r9;
        }
    } else {
        v6 = (void *)sub_1418f4c10(a1);
        v7 = (void *)VCALL(v6, 11)(v6, a1) /* likely */;
        if (a2 == 5) {
            VCALL(v7, 6)(v7, *(uint64_u *)a3) /* likely */; return;
        }
        if (a2 == 9) {
            VCALL(v7, 25)(v7, *(uint64_u *)a3) /* likely */; return;
        }
        if (a2 != 24) {
            a4 = __clobbered_r9;
        } else {
            VCALL(v7, 35)(v7, *(uint64_u *)a3) /* likely */;
            a4 = __clobbered_r9;
        }
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetProperty", a4); return;
}
