/* sub_1412544c0 @ 0x1412544c0
 * source (likely, from 1 reporter call): crypto\ec\ec_backend.c:489
 * 504 bytes, 23 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412544d7 __chkstk
 *   0x1412544fc sub_1402790a0
 *   0x14125451c sub_141215d50
 *   0x141254533 sub_141215d50
 *   0x14125453e sub_14105bd40
 *   0x141254546 sub_14126f2d0
 *   0x14125456c sub_1412158d0
 *   0x14125457c EC_POINT_new
 *   0x1412545a2 EC_POINT_oct2point
 *   0x1412545bc virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412545d0 sub_1404e7ad0
 *   0x1412545e0 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412545e7 sub_1412149f0
 *   0x1412545ff sub_141215150
 *   0x141254616 sub_141214b40
 *   0x141254626 sub_141215600
 *   0x14125463f sub_141227700
 *   0x141254653 sub_141227800
 *   0x141254665 sub_14126f020
 *   0x141254672 sub_141213f20
 *   0x141254689 sub_1411e1720
 *   0x141254691 sub_1412260d0
 * structure: 17 ifs, 0 switches, 0 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 * interface:
 *   signature: i64@rax sub_1412544c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_141215600_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412544c0 sub_1412544c0 (504 bytes)
// likely: the result (heuristic)
uint64_t sub_1412544c0(struct s_1402790a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_14028ea40_0 *v1;
    struct s_141216690_0 *v2;
    bool v3;
    struct s_141215600_0 *v4;
    struct s_14126f020_0 *v5;
    struct s_141225ef0_1 *v6;
    uint32_t v7, v9;
    struct s_140337720_0 *v8;
    struct s_141215150_0 *v10;
    struct s_141214250_0 *v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    local_38 = 0;
    v1 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_141216690_0 *)sub_141215d50(a2, "pub");
    v3 = a3 == 0;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_141215600_0 *)sub_141215d50(a2, "priv");
    }
    v5 = (struct s_14126f020_0 *)sub_14126f2d0(sub_14105bd40(a1));
    if (v5 == NULL) {
        v6 = NULL;
        v7 = 0;
    } else {
        if (v2 == NULL) {
            v6 = NULL;
        } else {
            if ((uint32_t)sub_1412158d0(v2, &local_38, 0, &local_30) == 0) {
                v6 = NULL;
                v7 = 0;
                goto L_b20;
            }
            v6 = (struct s_141225ef0_1 *)EC_POINT_new(v1);
            if (v6 == NULL) {
                v7 = 0;
                goto L_b20;
            }
            if ((uint32_t)EC_POINT_oct2point(v1, v6, local_38, local_30, v5) == 0) {
                v7 = 0;
                goto L_b20;
            }
        }
        if (v4 != NULL && !v3) {
            v8 = (struct s_140337720_0 *)AK__WriteBytesMem__Bytes(v1);
            if (v8 == NULL) {
                v7 = 0;
                goto L_b20;
            }
            if ((uint32_t)sub_1404e7ad0(v8) != 0) {
                v7 = 0;
                goto L_b20;
            }
            v9 = (uint32_t)AK__WriteBytesCount__Count(v8);
            v10 = (struct s_141215150_0 *)sub_1412149f0();
            shadow_3 = (uint64_t)v10;
            if (v10 == NULL) {
                v7 = 0;
                goto L_b20;
            }
            if (sub_141215150(v10, v9 + 2) == 0) {
                v7 = 0;
                goto L_b20;
            }
            sub_141214b40(shadow_3, 4);
            if ((uint32_t)sub_141215600(v4, &shadow_3) == 0) {
                v7 = 0;
                goto L_b20;
            }
        }
        v11 = (struct s_141214250_0 *)shadow_3;
        if (v11 != NULL) {
            if ((uint32_t)sub_141227700(a1, v11) == 0) {
                v7 = 0;
                goto L_b20;
            }
        }
        if (v6 == NULL) {
            v7 = 1;
        } else if ((uint32_t)sub_141227800(a1, v6) == 0) {
            v7 = 0;
        } else {
            v7 = 1;
        }
    }
L_b20:
    sub_14126f020(v5);
    sub_141213f20(shadow_3);
    sub_1411e1720();
    sub_1412260d0(v6);
    return v7;
}
