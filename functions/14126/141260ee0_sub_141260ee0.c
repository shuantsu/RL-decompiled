/* sub_141260ee0 @ 0x141260ee0
 * 436 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141260eef __chkstk
 *   0x141260f10 sub_14121b150
 *   0x141260f29 sub_1403cd120
 *   0x141260f3a sub_1405eced0
 *   0x141260f57 sub_141255d10
 *   0x141260f79 sub_1405e2a20
 *   0x141260fbc sub_141255850
 *   0x141260fce sub_14119d490
 *   0x141260fda sub_14119d490
 *   0x141260fe7 sub_1412a2eb0
 *   0x141260ff7 sub_1412a2ee0
 *   0x141261008 sub_1412a2ef0
 *   0x14126101a sub_1412a2f10
 *   0x14126102e sub_141255ba0
 *   0x14126103e OSSL_PARAM_BLD_to_param
 *   0x141261053 (indirect)
 *   0x141261069 sub_141216a00
 *   0x141261071 sub_14121b0d0
 *   0x141261081 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141260ee0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141260ee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141260ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141260ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260ee0_0) == 40, "");

struct s_141260ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141255850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260ee0_32) == 136, "");

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141255850_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x141260ee0 sub_141260ee0 (436 bytes)
// likely: the result (heuristic)
uint64_t sub_141260ee0(struct s_141260ee0_0 *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    struct s_141260ee0_32 *v1;
    struct s_14121b0d0_0 *v2;
    struct s_141216a00_0 *v3;
    uint32_t v4, v6, v8;
    uint64_t v5, v9, v10;
    struct s_141255850_0 *v7;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    __chkstk();
    v1 = (struct s_141260ee0_32 *)a1->f0x20_64;
    v2 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (sub_1403cd120(v1) == 0) {
        v3 = NULL;
        v4 = 0;
    } else if (sub_1405eced0(v1) == 0) {
        v3 = NULL;
        v4 = 0;
    } else if ((uint32_t)sub_141255d10(v1, v2, 0, 1) == 0) {
        v3 = NULL;
        v4 = 0;
    } else {
        sub_1405e2a20(v1, /*out rax*/ &v5);
        v6 = v5 != 0 ? (uint32_t)3 : 2;
        v7 = (struct s_141255850_0 *)v1->f0x80_64;
        if (v7 == NULL) {
            v8 = v6;
        } else {
            local_70 = 0;
            local_68 = 0;
            if ((uint32_t)sub_141255850(v7, &local_70, &local_68, &local_78, local_60) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b14;
            }
            v9 = sub_14119d490(local_70);
            v10 = sub_14119d490(local_68);
            if ((uint32_t)sub_1412a2eb0(local_58) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b14;
            }
            if ((uint32_t)sub_1412a2ee0(local_58, (uint32_t)v9) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b14;
            }
            if ((uint32_t)sub_1412a2ef0(local_58, (uint32_t)v10) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b14;
            }
            if ((uint32_t)sub_1412a2f10(local_58, local_78) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b14;
            }
            if ((uint32_t)sub_141255ba0(local_58, v2, 0) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b14;
            }
            v8 = v6 | 0x80;
        }
        v3 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint32_t)a4(a3, v8, v3) /* likely */;
        }
    L_b14:;
    }
    sub_141216a00(v3);
    sub_14121b0d0(v2);
    return v4;
}
