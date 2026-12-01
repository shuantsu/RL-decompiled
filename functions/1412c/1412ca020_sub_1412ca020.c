/* sub_1412ca020 @ 0x1412ca020
 * 296 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ca033 __chkstk
 *   0x1412ca044 sub_1412057d0
 *   0x1412ca04e sub_141205ad0
 *   0x1412ca066 sub_1412055e0
 *   0x1412ca083 sub_1412ca150
 *   0x1412ca096 sub_1412ca150
 *   0x1412ca0ae sub_1412053d0
 *   0x1412ca0be sub_141205320
 *   0x1412ca0d3 sub_1412058f0
 *   0x1412ca0e7 sub_1412ca230
 *   0x1412ca0fa sub_1412ca150
 *   0x1412ca109 sub_1412ca150
 *   0x1412ca115 sub_1412051a0
 *   0x1412ca12c sub_141205150
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ca020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ca020 sub_1412ca020 (296 bytes)
// likely: the result (heuristic)
int32_t sub_1412ca020(uint64_t a1, struct s_141214400_0 *a2, struct s_141214400_0 *a3)
{
    uint64_t v1, v3;
    bool v2;
    uint8_t local_58[64];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_1412057d0(a1);
    if ((uint32_t)sub_141205ad0(a1) == 0) {
        return 0;
    }
    v2 = (uint32_t)v1 != 0;
    if (v2) {
        v3 = a1;
    } else {
        if ((uint32_t)sub_1412055e0(local_58, 0) == 0) {
            return 0;
        }
        v3 = (uint64_t)local_58;
    }
    if ((uint32_t)sub_1412ca150(v3, a2) != 0) {
        if ((uint32_t)sub_1412ca150(v3, a3) != 0) {
            if ((uint32_t)sub_1412053d0(v3, &shadow_3) != 0) {
                if (!v2) {
                    if ((uint32_t)sub_141205320(v3) == 0) {
                        sub_141205150(v3);
                        return 0;
                    }
                }
                if ((uint32_t)sub_1412058f0(a1, 48, 1) == 0) {
                    return 0;
                }
                if ((uint32_t)sub_1412ca230(a1, shadow_3) == 0) {
                    return 0;
                }
                if (!v2) {
                    if ((uint32_t)sub_1412ca150(a1, a2) == 0) {
                        return 0;
                    }
                    if ((uint32_t)sub_1412ca150(a1, a3) == 0) {
                        return 0;
                    }
                }
                if ((uint32_t)sub_1412051a0(a1) == 0) {
                    return 0;
                }
                return 1;
            }
        }
    }
    if (!v2) {
        sub_141205150(v3);
    }
    return 0;
}
