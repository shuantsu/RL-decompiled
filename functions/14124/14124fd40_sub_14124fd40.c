/* sub_14124fd40 @ 0x14124fd40
 * source (likely, from 2 reporter calls): crypto\evp\ctrl_params_translate.c:1638-1643
 * contains code of (likely; no name: none is this function's alone): get_payload_public_key (crypto\evp\ctrl_params_translate.c:1638)
 * 448 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124fd59 __chkstk
 *   0x14124fd7c sub_1411fa870
 *   0x14124fda5 sub_1411f1920
 *   0x14124fdbd sub_1411f1a40
 *   0x14124fdce sub_1411f1b40
 *   0x14124fde7 sub_141238f50
 *   0x14124fdf2 sub_14105bd40
 *   0x14124fdfa sub_14126f2d0
 *   0x14124fe05 sub_1402790a0
 *   0x14124fe10 sub_1403cd130
 *   0x14124fe30 sub_141272dd0
 *   0x14124fe45 sub_14126f020
 *   0x14124fe5d sub_1411fa590
 *   0x14124fe65 sub_140278ce0
 *   0x14124fe84 sub_1411fa530
 *   0x14124fe9a ossl_dh_key2buf
 *   0x14124fead sub_1411fa530
 *   0x14124feb5 sub_1407045a0
 *   0x14124fec7 default_fixup_args
 *   0x14124fee0 sub_1411e1720
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d208 "get_payload_public_key"
 * interface:
 *   signature: i32@rax sub_14124fd40(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124fd40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411fa530_0 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14124fd40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124fd40_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa530_0; /* likely: accessed elsewhere (types.h) */

struct s_14124fd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124fd40_32) == 12, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141239230_0; /* likely: accessed elsewhere (types.h) */

struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124fd40 sub_14124fd40 (448 bytes)
// likely: the result (heuristic)
int32_t sub_14124fd40(uint32_t a1, struct s_141251770_1 *a2, struct s_14124fd40_2 *a3)
{
    struct s_1411fa530_0 *v1;
    uint32_t v2, v8;
    uint64_t v3, v9, v10, v11;
    struct s_1402790a0_0 *v4;
    struct s_14126f020_0 *v5;
    struct s_141272ed0_0 *v6;
    struct s_141272ed0_1 *v7;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411fa530_0 *)a3->f0x20_64;
    shadow_2 = 0;
    a3->f0x20_64 = 0;
    v2 = (uint32_t)sub_1411fa870(v1);
    if (v2 != 28) {
        if (v2 == 116) {
            if (*(uint32_u *)(a3->f0x30_64 + 8) != 2) {
                return 0;
            }
            v3 = sub_140278ce0(sub_1411fa590(v1));
            a3->f0x20_64 = v3;
            goto L_b16;
        }
        if (v2 == 408) {
            if (*(uint32_u *)(a3->f0x30_64 + 8) != 5) {
                return 0;
            }
            v4 = (struct s_1402790a0_0 *)sub_141238f50(v1);
            v5 = (struct s_14126f020_0 *)sub_14126f2d0(sub_14105bd40(v4));
            v6 = (struct s_141272ed0_0 *)sub_1402790a0(v4);
            v7 = (struct s_141272ed0_1 *)sub_1403cd130(v4);
            if (v5 == NULL) {
                return 0;
            }
            a3->f0x28_64 = sub_141272dd0(v6, v7, 2, &shadow_2, v5);
            a3->f0x20_64 = shadow_2;
            sub_14126f020(v5);
            goto L_b16;
        }
        if (v2 != 920) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1638, "get_payload_public_key");
            sub_1411f1b40(6, 224, 0) /* likely */;
            return 0;
        }
    }
    v8 = *(uint32_u *)(a3->f0x30_64 + 8);
    if (v8 == 2) {
        v9 = sub_1407045a0(sub_1411fa530(v1));
        a3->f0x20_64 = v9;
    } else {
        if (v8 != 5) {
            return 0;
        }
        a3->f0x28_64 = ossl_dh_key2buf(sub_1411fa530(v1), &shadow_2, 0, 1);
        v10 = shadow_2;
        a3->f0x20_64 = v10;
    }
L_b16:
    v11 = default_fixup_args(a1, a2, a3);
    sub_1411e1720();
    return v11;
}
