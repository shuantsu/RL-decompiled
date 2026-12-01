/* sub_14123daf0 @ 0x14123daf0
 * source (likely, from 3 reporter calls): crypto\x509\v3_ncons.c:353-443
 * 519 bytes, 32 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123db0d __chkstk
 *   0x14123db18 class_14200cf98::vf1
 *   0x14123db4e sub_141246260
 *   0x14123db76 sub_141246210
 *   0x14123db7e sub_14122f1d0
 *   0x14123db90 sub_141245030
 *   0x14123dbcc memchr (import)
 *   0x14123dc5f sub_14123e2f0
 *   0x14123dc76 sub_1411e1720
 *   0x14123dc93 sub_1411e1720
 *   0x14123dca3 sub_141246260
 *   0x14123dce4 sub_1411e1720
 * structure: 19 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88a98 "crypto\\x509\\v3_ncons.c"
 * interface:
 *   signature: i32@rax sub_14123daf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123e2f0_1; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141245030_1; /* likely: accessed elsewhere (types.h) */

// 0x14123daf0 sub_14123daf0 (519 bytes)
// likely: the result (heuristic)
int32_t sub_14123daf0(struct class_14200cf98 *a1, struct s_14123e2f0_1 *a2)
{
    void *v1, *v6;
    uint32_t v2, v3, v11, v17;
    uint64_t v4, v12, v16;
    int64_t v5, v7, v8, v9;
    int32_t v10;
    uint8_t v13, v14, v15;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (void *)class_14200cf98__vf1(a1);
    local_38 = 0;
    local_44 = 22;
    local_58 = 2;
    local_50 = (uint64_t)&local_48;
    v2 = (uint32_t)sub_141246260(v1, 13, 0xffffffff);
    if (v2 == -1) {
        return 0;
    }
    v3 = v2;
    for (;;) {
        v4 = sub_141245030(&shadow_2, sub_14122f1d0(sub_141246210(v1, v3)));
        v5 = (int32_t)v4;
        if ((int32_t)v4 < 0) break;
        v6 = (void *)shadow_2;
        if (!(((uint32_t)v4 == 0) | ((v4 >> 31) & 1))) {
            v7 = v5;
            for (;;) {
                if (*(uint8_t *)(v6 + v5 - 1) != 0) {
                    v5 = v7;
                    break;
                }
                v7 = (uint32_t)v7 - 1;
                v5 = v5 - 1;
                if (v5 <= 0) {
                    v5 = v7;
                    break;
                }
            }
        }
        v8 = (int32_t)v5;
        if (memchr(v6, 0, v8) /* likely */ != 0) {
            sub_1411e1720();
            return 53;
        }
        if ((int32_t)v5 >= 1) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            for (;;) {
                v12 = v9 + (uint64_t)v6;
                v13 = *(uint8_t *)v12;
                if ((uint8_t)(v13 - 97) < 26) goto continue_b21;
                v14 = v13 - 48;
                if (v14 <= 47 && ((uint64_t)0x87fffffe03ff >> ((uint64_t)v14 & 0x3f)) & 1) goto continue_b21;
                if (v9 < 1) break;
                if (v10 >= (int32_t)(v5 - 1)) break;
                if (v13 == 45) goto continue_b21;
                if (v13 != 46) break;
                v15 = *(uint8_t *)(v12 + 1);
                if (v15 == v13 || *(uint8_t *)(v12 - 1) == 45 || v15 == 45) break;
                v11 = 1;
            continue_b21:
                v9 = v9 + 1;
                if (v9 >= v8) {
                    if (v11 == 0) break;
                    if ((uint32_t)v5 == 0) goto continue_b27;
                    local_48 = v5;
                    local_40 = (uint64_t)v6;
                    v16 = sub_14123e2f0(&local_58, a2);
                    sub_1411e1720();
                    if ((uint32_t)v16 == 0) goto continue_b27;
                    return v16;
                }
                v10 = v10 + 1;
            }
        }
        sub_1411e1720();
    continue_b27:
        v17 = (uint32_t)sub_141246260(v1, 13, v3);
        if (v17 == -1) {
            return 0;
        }
        v3 = v17;
    }
    return 17;
}
