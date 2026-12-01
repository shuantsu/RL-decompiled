/* unsigned int AK::GetDeviceID(struct IMMDevice*) @ 0x140fda660
 * name: ?GetDeviceID@AK@@YAIPEAUIMMDevice@@@Z (symbol); C name AK__GetDeviceID
 * 76 bytes, 5 blocks, 22 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fda681 (indirect)
 *   0x140fda692 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140fda69e CoTaskMemFree (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__GetDeviceID(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fda660 AK__GetDeviceID (76 bytes)
// likely: the result (heuristic)
int32_t AK__GetDeviceID(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)a1;
        shadow_0 = 0;
        if ((int32_t)VTCALL(v2, 5)(a1, &shadow_0) /* likely */ < 0) {
            v1 = 0xffffffff;
        } else {
            v3 = shadow_0;
            if (v3 == 0) {
                v1 = 0xffffffff;
            } else {
                v1 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(v3);
                CoTaskMemFree(shadow_0) /* likely */;
            }
        }
    }
    return v1;
}
