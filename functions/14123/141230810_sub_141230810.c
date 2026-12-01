/* sub_141230810 @ 0x141230810
 * 404 bytes, 22 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230822 __chkstk
 *   0x14123089a sub_1411fc750
 *   0x1412308f7 sub_14122fcb0
 *   0x141230917 sub_14122f460
 *   0x141230921 sub_14122e240
 *   0x141230954 sub_14124eaf0
 *   0x141230979 sub_1411fa4c0
 *   0x14123098b __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f64f30 "DER"
 *   0x141f85fb0 "type-specific"
 *   0x141f86060 "PrivateKeyInfo"
 * interface:
 *   signature: i64@rax sub_141230810(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141230810 sub_141230810 (404 bytes)
// likely: the result (heuristic)
uint64_t sub_141230810(uint32_t a1, uint64_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v6, v7, v10;
    void *v3;
    int64_t v5;
    bool v8;
    struct s_14122e240_0 *v9;
    struct s_1411fa4c0_0 *v11;
    uint8_t local_d8[64];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    __chkstk();
    local_78 = a4;
    local_80 = 0;
    local_70 = (uint64_t)"type-specific";
    v1 = a6;
    v2 = a5;
    local_68 = (uint64_t)"PrivateKeyInfo";
    local_90 = v2;
    local_88 = v1;
    local_98 = 0;
    local_60 = 0;
    if (a1 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1411fc750(a1);
        local_98 = (uint64_t)v3;
        if (v3 == NULL) {
            return 0;
        }
        v1 = local_88;
        v2 = local_90;
    }
    v4 = (uint64_t)&local_80;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)a3;
        v8 = a2 == 0;
        if (!v8) {
            v6 = *(uint64_u *)a2;
            v4 = v6 != 0 ? a2 : v4;
        }
        v9 = (struct s_14122e240_0 *)sub_14122fcb0(v4, "DER", *(uint64_u *)(local_d8 + (v5 << 3) + 104), v3, 135, v2, v1);
        if (!v8) {
            *(uint64_u *)a2 = v6;
        }
        if (v9 != NULL) {
            v10 = sub_14122f460(v9, a3, &local_78);
            sub_14122e240(v9);
            if ((uint32_t)v10 != 0) {
                v11 = *(ptr_u *)v4;
                if (v11 != NULL) {
                    if ((uint32_t)sub_14124eaf0(v11, 1) /* likely */ != 0) {
                        if (!v8) {
                            *(uint64_u *)a2 = *(uint64_u *)v4;
                        }
                        return *(uint64_u *)v4;
                    }
                }
                *(uint64_u *)a3 = v7;
                break;
            }
        }
        v5 = v5 + 1;
        if (v5 > 2) break;
        v1 = local_88;
        v3 = (void *)local_98;
        v2 = local_90;
    }
    if (v4 == a2) {
        return 0;
    }
    sub_1411fa4c0(*(uint64_u *)v4);
    return 0;
}
