/* sub_14185fe80 @ 0x14185fe80
 * 183 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fe8e sub_1418f4c10
 *   0x14185fe9b (indirect)
 *   0x14185fec9 sub_1418560e0
 *   0x14185fee1 (indirect)
 *   0x14185ff12 (indirect)
 *   0x14185ff1d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420912c8 "PxdAtomGetInt"
 * interface:
 *   signature: i64@rax sub_14185fe80(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14185fe80 sub_14185fe80 (183 bytes)
// likely: the result (heuristic)
uint64_t sub_14185fe80(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 14)(v1, a1) /* likely */;
    if (a2 == 6) {
        v3 = VCALL(v2, 16)(v2) /* likely */;
    } else {
        if (a2 != 7) {
            if (a2 == 8) {
                return VCALL(v2, 18)(v2) /* likely */;
            }
            if (a2 == 9) {
                return (uint8_t)VCALL(v2, 20)(v2) /* likely */;
            }
            sub_1418560e0(1, "Invalid handle/type combination: %s\n", "PxdAtomGetInt", __noarg);
            return 0;
        }
        v3 = VCALL(v2, 12)(v2) /* likely */;
    }
    return (uint8_t)v3 != 0;
}
