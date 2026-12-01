/* sub_14178f9e0 @ 0x14178f9e0
 * 144 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178f9fe sub_141747170
 *   0x14178fa17 (indirect)
 *   0x14178fa40 memcpy (import)
 *   0x14178fa59 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14178f9e0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14178f9e0 sub_14178f9e0 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_14178f9e0(uint32_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t rax; // = rax at entry
    void *v1;
    uint64_t v2, v3;

    *(uint32_u *)a4 = a1;
    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (void *)sub_141747170();
    v2 = (uint64_t)a1 * 12;
    v3 = VCALL(v1, 0)(v1, v2, 0) /* likely */;
    *(uint64_u *)a3 = v3;
    if (v3 == 0) {
        return v3;
    }
    if (a2 != 0) {
        return (memcpy(v3, a2, v2) /* likely */ & 0xffffffffffffff00) | 1;
    }
    rax = memset(v3, 0, v2) /* likely */;
    return (rax & 0xffffffffffffff00) | 1;
}
