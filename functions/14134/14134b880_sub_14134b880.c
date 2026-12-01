/* sub_14134b880 @ 0x14134b880
 * source (likely, from 1 reporter call): crypto\pem\pvkfmt.c:618
 * 129 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134b88b __chkstk
 *   0x14134b8a8 sub_14134ad80
 *   0x14134b8ce sub_1411e3460
 *   0x14134b8e7 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 * interface:
 *   signature: i32@rax sub_14134b880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa590_0; /* likely: accessed elsewhere (types.h) */

// 0x14134b880 sub_14134b880 (129 bytes)
// likely: the result (heuristic)
int32_t sub_14134b880(struct s_1411e3820_0 *a1, struct s_1411fa590_0 *a2)
{
    uint64_t v1;
    int64_t v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    v1 = sub_14134ad80(&shadow_2, a2, 1);
    if ((int32_t)v1 > -1) {
        v2 = sub_1411e3460(a1, shadow_2, (uint32_t)v1);
        sub_1411e1720();
        return (uint32_t)v2 == (uint32_t)v1 ? (uint32_t)v1 : 0xffffffff;
    }
    return 0xffffffff;
}
