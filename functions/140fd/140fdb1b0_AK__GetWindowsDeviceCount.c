/* unsigned int AK::GetWindowsDeviceCount(enum AkAudioDeviceState) @ 0x140fdb1b0
 * name: ?GetWindowsDeviceCount@AK@@YAIW4AkAudioDeviceState@@@Z (symbol); C name AK__GetWindowsDeviceCount
 * 230 bytes, 16 blocks, 69 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fdb1bd sub_140fda440
 *   0x140fdb1e4 (indirect)
 *   0x140fdb1fb (indirect)
 *   0x140fdb216 (indirect)
 *   0x140fdb245 (indirect)
 *   0x140fdb26d (indirect)
 *   0x140fdb28c (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__GetWindowsDeviceCount(i32 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fdb1b0 AK__GetWindowsDeviceCount (230 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t AK__GetWindowsDeviceCount(uint32_t a1)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140fda440(&local_18);
    v1 = (void *)local_18;
    local_10 = 0;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = VCALL(v1, 3)(v1, 0, a1, &local_10) /* likely */;
        v2 = (void *)local_10;
        if ((int32_t)v3 > -1) {
            v1 = (void *)local_18;
        } else {
            if (v2 != NULL) {
                VCALL(v2, 2)(v2) /* likely */;
                local_10 = 0;
                v2 = NULL;
            }
            v1 = (void *)local_18;
            if (v1 != NULL) {
                VCALL(v1, 2)(v1, __noarg, v2) /* likely */;
                v2 = (void *)local_10;
                local_18 = 0;
                v1 = NULL;
            }
        }
    }
    if (v2 == NULL) {
        v4 = 0;
    } else {
        shadow_1 = 0;
        v5 = VCALL(v2, 3)(v2, &shadow_1) /* likely */;
        v2 = (void *)local_10;
        v1 = (void *)local_18;
        if ((int32_t)v5 < 0) {
            v4 = 0;
        } else {
            v4 = shadow_1;
        }
    }
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
        v1 = (void *)local_18;
        local_10 = 0;
    }
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    return v4;
}
