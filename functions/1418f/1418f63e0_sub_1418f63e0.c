/* sub_1418f63e0 @ 0x1418f63e0
 * 179 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6402 sub_1418f4c10
 *   0x1418f6412 (indirect)
 *   0x1418f6427 (indirect)
 * tail calls:
 *   sub_1418560e0
 *   (through a pointer)
 *   sub_1418560e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090a10 "Invalid Handle: %s\n"
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1388 "PxdShapeSetAtom"
 * interface:
 *   signature: void sub_1418f63e0(i32 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f63e0 sub_1418f63e0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1418f63e0(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;

    if ((a1 & 0x3c0000) != 0x140000) {
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdShapeSetAtom", a4); return;
    }
    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 12)(v1, a1, a3) /* likely */;
    if ((uint32_t)a3 == 0) {
        v3 = 0;
    } else {
        v3 = VCALL(v1, 14)(v1, (uint32_t)a3) /* likely */;
        if (v3 == 0) {
            sub_1418560e0((uint32_t)(v3 + 1), "Invalid Handle: %s\n", "PxdShapeSetAtom", __noarg); return;
        }
    }
    VCALL(v2, 2)(v2, v3) /* likely */; return;
}
