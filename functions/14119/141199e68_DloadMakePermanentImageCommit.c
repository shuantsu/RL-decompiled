/* void DloadMakePermanentImageCommit(void*, uint64_t) @ 0x141199e68
 * name: ?DloadMakePermanentImageCommit@@YAXPEAX_K@Z (library signature, likely: MSVC 14.44 delayimp); C name DloadMakePermanentImageCommit
 * library signature: code
 * 152 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141199e86 VirtualQuery (import)
 *   0x141199ea2 GetSystemInfo (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void DloadMakePermanentImageCommit(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141199e68 DloadMakePermanentImageCommit (152 bytes)
// likely: that there is no result (heuristic)
void DloadMakePermanentImageCommit(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5;
    uint8_t local_68[36];
    uint8_t local_44;
    uint8_t local_38[4];
    uint32_t local_34;

    if (VirtualQuery(a1, local_68, 48) /* likely */ == 0) {
        __trap("abort");
    }
    if ((local_44 & 0x44) != 0) {
        GetSystemInfo(local_38) /* likely */;
        v1 = local_34;
        v2 = v1 - 1;
        v3 = ((uint64_t)((v2 & (uint32_t)a2) + (v2 & (uint32_t)a1)) - 1 + v1) / v1 + a2 / v1;
        if (v3 != 0) {
            v4 = (void *)(-(uint64_t)v1 & a1);
            v5 = v3;
            do {
                *(uint32_u *)v4 = *(uint32_u *)v4;
                v4 = v4 + v1;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    return;
}
