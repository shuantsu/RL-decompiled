/* sub_141338150 @ 0x141338150
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\encode_key2blob.c:97
 * 175 bytes, 6 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141338166 __chkstk
 *   0x141338186 i2o_ECPublicKey
 *   0x1413381a6 sub_14133bbf0
 *   0x1413381bc sub_1411e3460
 *   0x1413381c6 sub_1411e2750
 *   0x1413381e2 sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffa850 "providers\\implementations\\encode_decode\\encode_key2blob.c"
 * interface:
 *   signature: i32@rax sub_141338150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14127c680_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141338150 sub_141338150 (175 bytes)
// likely: the result (heuristic)
int32_t sub_141338150(struct s_14133b960_0 *a1, struct s_14127c680_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_141176570_0 *v4;
    uint64_t local_18;

    __chkstk();
    local_18 = 0;
    v1 = i2o_ECPublicKey(a2, &local_18);
    if ((int32_t)v1 < 1) {
        v2 = 0;
        sub_1411e1720();
        return v2;
    }
    v3 = local_18;
    if (v3 == 0) {
        v2 = 0;
    } else {
        v4 = (struct s_141176570_0 *)sub_14133bbf0(a1, a4);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_1411e3460(v4, v3, (uint32_t)v1);
            sub_1411e2750(v4);
        }
    }
    sub_1411e1720();
    return v2;
}
