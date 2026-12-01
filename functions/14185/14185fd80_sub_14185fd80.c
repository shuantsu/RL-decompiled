/* sub_14185fd80 @ 0x14185fd80
 * 246 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fd96 sub_1418f4c10
 *   0x14185fda3 (indirect)
 * tail calls:
 *   sub_1418560e0
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420912b8 "PxdAtomSetInt"
 * interface:
 *   signature: void sub_14185fd80(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185fd80 sub_14185fd80 (246 bytes)
// likely: that there is no result (heuristic)
void sub_14185fd80(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 14)(v1, a1, a3) /* likely */;
    if (a2 == 6) {
        v3 = *(ptr_u *)v2;
        if ((uint32_t)a3 == 0) {
            VTCALL(v3, 15)(v2) /* likely */; return;
        }
        VTCALL(v3, 14)(v2) /* likely */; return;
    }
    if (a2 == 7) {
        VCALL(v2, 13)(v2, (uint32_t)a3 != 0) /* likely */; return;
    }
    if (a2 == 8) {
        VCALL(v2, 17)(v2, (uint32_t)a3) /* likely */; return;
    }
    if (a2 == 9) {
        VCALL(v2, 19)(v2, (uint32_t)a3 != 0) /* likely */; return;
    }
    sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdAtomSetInt", v2); return;
}
