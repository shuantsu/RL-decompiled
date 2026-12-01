/* sub_14125cb90 @ 0x14125cb90
 * 370 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125cbb2 __chkstk
 *   0x14125cbc4 sub_14028ee20
 *   0x14125cbcf sub_1402790a0
 *   0x14125cbda virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14125cbe5 sub_140278ce0
 *   0x14125cbf0 sub_1407045a0
 *   0x14125cc16 sub_14121b150
 *   0x14125cc34 sub_14121b1b0
 *   0x14125cc4e sub_14121b1b0
 *   0x14125cc64 sub_14121b1b0
 *   0x14125cc83 sub_14121b1b0
 *   0x14125cca2 sub_14121b1b0
 *   0x14125ccb1 OSSL_PARAM_BLD_to_param
 *   0x14125ccc8 (indirect)
 *   0x14125ccd1 sub_141216a00
 *   0x14125ccd9 sub_14121b0d0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f5a278 g_141f5a278 arg
 *   0x141f8cd78 g_141f8cd78 arg
 * interface:
 *   signature: i32@rax sub_14125cb90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125cb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140278ce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125cb90_0) == 40, "");

struct s_140278ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14125cb90 sub_14125cb90 (370 bytes)
// likely: the result (heuristic)
int32_t sub_14125cb90(struct s_14125cb90_0 *a1, uint64_t a2, fn_t a3)
{
    struct s_140278ce0_0 *v1;
    struct s_141214390_0 *v2;
    struct s_141214390_0 *v3;
    struct s_141214390_0 *v4;
    struct s_141214390_0 *v5;
    struct s_141214390_0 *v6;
    struct s_14121b0d0_0 *v7;
    uint32_t v8, v9;
    struct s_141216a00_0 *v10;

    __chkstk();
    v1 = (struct s_140278ce0_0 *)a1->f0x20_64;
    v2 = (struct s_141214390_0 *)sub_14028ee20(v1);
    v3 = (struct s_141214390_0 *)sub_1402790a0(v1);
    v4 = (struct s_141214390_0 *)AK__WriteBytesMem__Bytes(v1);
    v5 = (struct s_141214390_0 *)sub_140278ce0(v1);
    v6 = (struct s_141214390_0 *)sub_1407045a0(v1);
    if (v2 == NULL || v4 == NULL || v3 == NULL) {
        return 0;
    }
    v7 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v7 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_14121b1b0(v7, &g_141f5a274, v2) == 0) {
        v8 = 0;
        sub_14121b0d0(v7);
        return v8;
    }
    if ((uint32_t)sub_14121b1b0(v7, &g_141f8cd78, v4) == 0) {
        v8 = 0;
        sub_14121b0d0(v7);
        return v8;
    }
    if ((uint32_t)sub_14121b1b0(v7, &g_141f5a278, v3) == 0) {
        v8 = 0;
        sub_14121b0d0(v7);
        return v8;
    }
    if (v5 == NULL) {
        v9 = 4;
    } else {
        if ((uint32_t)sub_14121b1b0(v7, "pub", v5) == 0) {
            v8 = 0;
            sub_14121b0d0(v7);
            return v8;
        }
        v9 = 6;
    }
    if (v6 != NULL) {
        if ((uint32_t)sub_14121b1b0(v7, "priv", v6) == 0) {
            v8 = 0;
            sub_14121b0d0(v7);
            return v8;
        }
        v9 = v9 | 1;
    }
    v10 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v7);
    if (v10 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint32_t)a3(a2, v9, v10) /* likely */;
        sub_141216a00(v10);
    }
    sub_14121b0d0(v7);
    return v8;
}
