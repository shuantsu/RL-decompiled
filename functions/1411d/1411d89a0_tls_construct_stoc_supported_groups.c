/* tls_construct_stoc_supported_groups @ 0x1411d89a0
 * name: tls_construct_stoc_supported_groups (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\extensions_srvr.c:1339-1377
 * name from strings (likely, unique): "tls_construct_stoc_supported_groups" in ssl\statem\extensions_srvr.c:1339-1377
 * 579 bytes, 23 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d89b7 __chkstk
 *   0x1411d89e1 sub_1411ade90
 *   0x1411d89ee sub_1411f1920
 *   0x1411d8a06 sub_1411f1a40
 *   0x1411d8a1b sub_1411a0480
 *   0x1411d8a2a sub_14119d490
 *   0x1411d8a6f sub_1411affa0
 *   0x1411d8a84 sub_1411afeb0
 *   0x1411d8aab sub_1412058f0
 *   0x1411d8abc sub_141205b70
 *   0x1411d8acd sub_141205b70
 *   0x1411d8ae5 sub_1412058f0
 *   0x1411d8aff sub_1412051a0
 *   0x1411d8b0f sub_1412051a0
 *   0x1411d8b22 sub_1411f1920
 *   0x1411d8b3a sub_1411f1a40
 *   0x1411d8b4f sub_1411a0480
 *   0x1411d8b58 sub_1411f1920
 *   0x1411d8b70 sub_1411f1a40
 *   0x1411d8b85 sub_1411a0480
 *   0x1411d8b8e sub_1411f1920
 *   0x1411d8ba6 sub_1411f1a40
 *   0x1411d8bbb sub_1411a0480
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64038 "tls_construct_stoc_supported_groups"
 * interface:
 *   signature: i32@rax tls_construct_stoc_supported_groups(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d89a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1198];
    uint16_t f0x4ae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d89a0_0) == 1200, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d89a0 tls_construct_stoc_supported_groups (579 bytes)
// likely: the result (heuristic)
int32_t tls_construct_stoc_supported_groups(struct s_1411d89a0_0 *a1, struct s_1412051a0_0 *a2)
{
    uint64_t v1, v2, v3;
    uint16_t v4;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x4ae_16 == 0) {
        return 2;
    }
    sub_1411ade90(a1, &local_38, &shadow_0);
    if (shadow_0 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1339, "tls_construct_stoc_supported_groups");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v1 = sub_14119d490(a1);
    if (shadow_0 != 0) {
        v2 = 0;
        v3 = 1;
        do {
            v4 = *(uint16_u *)(local_38 + (v2 << 1));
            if ((uint32_t)sub_1411affa0(a1, v4, (uint32_t)v1, (uint32_t)v1, 0, 0) == 0) goto continue_b14;
            if ((uint32_t)sub_1411afeb0(a1, v4, 0x20004) == 0) goto continue_b14;
            if (v3 != 0) {
                if (a1->f0x4ae_16 == v4) {
                    return 2;
                }
                if ((uint32_t)sub_1412058f0(a2, 10, 2) != 0) {
                    if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                            v3 = 0;
                            goto L_b13;
                        }
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1363, "tls_construct_stoc_supported_groups");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        L_b13:
            if ((uint32_t)sub_1412058f0(a2, v4, 2) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1370, "tls_construct_stoc_supported_groups");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        continue_b14:
            v2 = v2 + 1;
        } while (v2 < shadow_0);
    }
    if ((uint32_t)sub_1412051a0(a2) != 0) {
        if ((uint32_t)sub_1412051a0(a2) != 0) {
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 1377, "tls_construct_stoc_supported_groups");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
