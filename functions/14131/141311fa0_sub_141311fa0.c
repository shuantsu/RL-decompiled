/* sub_141311fa0 @ 0x141311fa0
 * 616 bytes, 27 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311fac __chkstk
 *   0x141312022 sub_1411f3b90
 *   0x14131204a sub_1411f8690
 *   0x141312052 sub_1411f8690
 *   0x141312072 sub_1411f7d50
 *   0x141312093 EVP_MD_CTX_copy_ex
 *   0x1413120c1 sub_1411f7dd0
 *   0x1413120db sub_1411f7dd0
 *   0x1413120fb sub_1411f7dd0
 *   0x141312113 sub_1411f7dd0
 *   0x14131212e sub_1411f7bf0
 *   0x14131216e EVP_MD_CTX_copy_ex
 *   0x141312182 sub_1411f7bf0
 *   0x141312196 memcpy (import)
 *   0x1413121ae sub_1411f85e0
 *   0x1413121b6 sub_1411f85e0
 *   0x1413121c5 sub_14000b700
 *   0x1413121f5 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141311fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

// 0x141311fa0 sub_141311fa0 (616 bytes)
// likely: the result (heuristic)
int32_t sub_141311fa0(struct s_1411f3b90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v8;
    int32_t v4;
    struct s_1411f7bf0_0 *v5;
    struct s_1411f7f50_1 *v6;
    uint32_t v7;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    v1 = a7;
    v2 = a8;
    local_a0 = a4;
    local_b0 = a3;
    local_a8 = a2;
    local_b4 = 0;
    if (a3 > 0x40000000) {
        return 0;
    }
    v3 = a5;
    if (v3 > 0x40000000 || v2 - 1 > 0x3fffffff) {
        return 0;
    }
    v4 = (uint32_t)sub_1411f3b90(a1);
    if (v4 < 1) {
        return 0;
    }
    v5 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    v6 = (struct s_1411f7f50_1 *)sub_1411f8690();
    if (v5 != NULL && v6 != NULL) {
        if ((uint32_t)sub_1411f7d50(v6, a1) != 0) {
            *(uint32_u *)local_b8 = 0x1000000;
            if ((uint32_t)EVP_MD_CTX_copy_ex(v5, v6) != 0) {
                v7 = a6;
                v8 = 1;
                for (;;) {
                    if (v7 == 0) {
                        if ((uint32_t)sub_1411f7dd0(v5, local_b8, v7 + 4) == 0) break;
                    }
                    if ((uint32_t)sub_1411f7dd0(v5, local_a8, local_b0) == 0) break;
                    if (v7 != 0) {
                        if ((uint32_t)sub_1411f7dd0(v5, local_b8, 4) == 0) break;
                    }
                    if ((uint32_t)sub_1411f7dd0(v5, local_a0, v3) == 0) break;
                    if (v2 < (uint64_t)v4) {
                        if ((uint32_t)sub_1411f7bf0(v5, local_98, 0) == 0) break;
                        memcpy(v1, local_98, v2) /* likely */;
                    } else {
                        if ((uint32_t)sub_1411f7bf0(v5, v1, 0) == 0) break;
                        if (v2 != (uint64_t)v4) goto continue_14131213f;
                    }
                    local_b4 = 1;
                    break;
                continue_14131213f:
                    v8 = v8 + 1;
                    *(uint8_t *)&local_b8[3] = v8;
                    *(uint8_t *)local_b8 = (uint8_t)(v8 >> 24);
                    *(uint8_t *)&local_b8[1] = (uint8_t)(v8 >> 16);
                    *(uint8_t *)&local_b8[2] = (uint8_t)(v8 >> 8);
                    if ((uint32_t)EVP_MD_CTX_copy_ex(v5, v6) == 0) break;
                    v2 = v2 - v4;
                    v1 = v1 + v4;
                }
            }
        }
    }
    sub_1411f85e0(v5);
    sub_1411f85e0(v6);
    sub_14000b700(local_98, 64);
    return local_b4;
}
