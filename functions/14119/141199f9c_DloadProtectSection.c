/* void DloadProtectSection(void*, uint64_t, unsigned long, unsigned long*) @ 0x141199f9c
 * name: ?DloadProtectSection@@YAXPEAX_KKPEAK@Z (library signature, likely: MSVC 14.44 delayimp); C name DloadProtectSection
 * library signature: code; its calls not checked
 * 240 bytes, 20 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141199fc9 sub_141199f00
 *   0x14119a011 void DloadMakePermanentImageCommit(void*, uint64_t)
 *   0x14119a06a VirtualProtect (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519ea0 g_142519ea0 read|write 4
 * interface:
 *   signature: void DloadProtectSection(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141199f9c DloadProtectSection (240 bytes)
// likely: that there is no result (heuristic)
void DloadProtectSection(uint64_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_141199f00(&local_28, &local_24);
    if (v1 != 0) {
        if (*(uint32_u *)&g_142519ea0 == 0) {
            v2 = local_24;
            *(uint32_u *)&g_142519ea0 = 1;
            if (v2 >= 0) {
                __trap("abort");
            }
            DloadMakePermanentImageCommit(v1, local_28);
        }
        if (a1 == 0) {
            if (a2 != 0) {
                __trap("abort");
            }
            a2 = local_28;
            a1 = v1;
        } else {
            if (a2 == 0) {
                __trap("abort");
            }
            v3 = a1 + a2;
            v4 = local_28 + v1;
            if (v4 <= v1 || v3 <= a1 || a1 < v1 || v3 > v4) {
                __trap("abort");
            }
        }
        if ((uint32_t)VirtualProtect(a1, a2, a3, a4) /* likely */ == 0) {
            __trap("abort");
        }
    } else {
        *(uint32_u *)a4 = 4;
    }
    return;
}
