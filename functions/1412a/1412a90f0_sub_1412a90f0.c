/* sub_1412a90f0 @ 0x1412a90f0
 * 383 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a9102 __chkstk
 *   0x1412a9153 memset (import)
 *   0x1412a9163 sub_1411e3460
 *   0x1412a9181 sub_1412082d0
 *   0x1412a91d9 memset (import)
 *   0x1412a91ea sub_1411e3460
 *   0x1412a9218 sub_1412082d0
 *   0x1412a9239 sub_1411e3460
 *   0x1412a9256 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4cc04 "%s"
 *   0x141fb66b4 "%02x%s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc addr
 * interface:
 *   signature: i32@rax sub_1412a90f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a90f0 sub_1412a90f0 (383 bytes)
// likely: the result (heuristic)
int32_t sub_1412a90f0(struct s_1411e3820_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4;
    void *v5;
    uint8_t local_e8;
    uint8_t local_e7[143];

    __chkstk();
    if (a3 == NULL) {
        return 1;
    }
    v1 = a5;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = v1 < 129 ? v1 : 128;
        memset(&local_e8, 32, (int64_t)v3) /* likely */;
        if ((int32_t)sub_1411e3460(a1, &local_e8, (uint32_t)v3) < 1) {
            return 0;
        }
        v2 = (uint32_t)v3;
    }
    if ((int32_t)sub_1412082d0(a1, "%s", a2) /* likely */ < 1) {
        return 0;
    }
    if (a4 != NULL) {
        v4 = 0;
        do {
            if (v4 == v4 / 15 * 15) {
                local_e8 = 10;
                memset(local_e7, 32, (int64_t)(int32_t)(v2 + 4)) /* likely */;
                if ((int32_t)sub_1411e3460(a1, &local_e8, (uint32_t)(v2 + 5)) < 1) {
                    return 0;
                }
            }
            v5 = a3 + v4;
            if ((int32_t)sub_1412082d0(a1, "%02x%s", *(uint8_t *)v5, 1 - (uint64_t)a3 + (uint64_t)v5 == (uint64_t)a4 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f63cdc) /* likely */ < 1) {
                return 0;
            }
            v4 = v4 + 1;
        } while (v4 < (uint64_t)a4);
    }
    if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) <= 0) {
        return 0;
    }
    return 1;
}
