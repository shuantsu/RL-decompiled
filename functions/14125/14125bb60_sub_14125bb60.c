/* sub_14125bb60 @ 0x14125bb60
 * 402 bytes, 21 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125bb7f __chkstk
 *   0x14125bb8e sub_14028ee20
 *   0x14125bb99 sub_1402790a0
 *   0x14125bba4 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14125bbaf sub_140ce8a50
 *   0x14125bbb9 sub_1407045a0
 *   0x14125bbc4 sub_140278d80
 *   0x14125bbe1 sub_14121b150
 *   0x14125bbff sub_14121b1b0
 *   0x14125bc19 sub_14121b1b0
 *   0x14125bc38 sub_14121b1b0
 *   0x14125bc5b sub_14121b4a0
 *   0x14125bc7b sub_14121b1b0
 *   0x14125bc99 sub_14121b1b0
 *   0x14125bca8 OSSL_PARAM_BLD_to_param
 *   0x14125bcbf (indirect)
 *   0x14125bcc9 sub_141216a00
 *   0x14125bcd1 sub_14121b0d0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 *   0x141f8d2b8 "priv_len"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 *   0x141f8cd78 g_141f8cd78 arg
 * interface:
 *   signature: i32@rax sub_14125bb60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125bb60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140278d80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125bb60_0) == 40, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b4a0_16; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14125bb60 sub_14125bb60 (402 bytes)
// likely: the result (heuristic)
int32_t sub_14125bb60(struct s_14125bb60_0 *a1, uint64_t a2, fn_t a3)
{
    struct s_140278d80_0 *v1;
    struct s_141214390_0 *v2;
    struct s_141214390_0 *v3;
    struct s_141214390_0 *v4;
    uint64_t v5;
    struct s_141214390_0 *v6;
    struct s_141214390_0 *v7;
    struct s_14121b0d0_0 *v8;
    uint32_t v9, v10;
    struct s_141216a00_0 *v11;

    __chkstk();
    v1 = (struct s_140278d80_0 *)a1->f0x20_64;
    v2 = (struct s_141214390_0 *)sub_14028ee20(v1);
    v3 = (struct s_141214390_0 *)sub_1402790a0(v1);
    v4 = (struct s_141214390_0 *)AK__WriteBytesMem__Bytes(v1);
    v5 = sub_140ce8a50(v1);
    v6 = (struct s_141214390_0 *)sub_1407045a0(v1);
    v7 = (struct s_141214390_0 *)sub_140278d80(v1);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    v8 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v8 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_14121b1b0(v8, &g_141f5a274, v2) == 0) {
        v9 = 0;
        sub_14121b0d0(v8);
        return v9;
    }
    if ((uint32_t)sub_14121b1b0(v8, &g_141f5a278, v3) == 0) {
        v9 = 0;
        sub_14121b0d0(v8);
        return v9;
    }
    if (v4 != NULL) {
        if ((uint32_t)sub_14121b1b0(v8, &g_141f8cd78, v4) == 0) {
            v9 = 0;
            sub_14121b0d0(v8);
            return v9;
        }
    }
    if ((int32_t)v5 < 1) {
        v10 = 4;
    } else {
        if ((uint32_t)sub_14121b4a0(v8, "priv_len", (uint32_t)v5) == 0) {
            v9 = 0;
            sub_14121b0d0(v8);
            return v9;
        }
        v10 = 132;
    }
    if (v6 != NULL) {
        if ((uint32_t)sub_14121b1b0(v8, "pub", v6) == 0) {
            v9 = 0;
            sub_14121b0d0(v8);
            return v9;
        }
        v10 = v10 | 2;
    }
    if (v7 != NULL) {
        if ((uint32_t)sub_14121b1b0(v8, "priv", v7) == 0) {
            v9 = 0;
            sub_14121b0d0(v8);
            return v9;
        }
        v10 = v10 | 1;
    }
    v11 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v8);
    if (v11 == NULL) {
        v9 = 0;
    } else {
        v9 = (uint32_t)a3(a2, v10, v11) /* likely */;
        sub_141216a00(v11);
    }
    sub_14121b0d0(v8);
    return v9;
}
