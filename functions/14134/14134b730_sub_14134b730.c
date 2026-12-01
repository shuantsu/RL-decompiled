/* sub_14134b730 @ 0x14134b730
 * source (likely, from 2 reporter calls): crypto\pem\pvkfmt.c:1112-1116
 * contains code of (likely; no name: none is this function's alone): i2b_PVK_bio_ex (crypto\pem\pvkfmt.c:1116)
 * 204 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134b73b __chkstk
 *   0x14134b77b i2b_PVK
 *   0x14134b791 sub_1411e3460
 *   0x14134b7aa sub_1411e1720
 *   0x14134b7c0 sub_1411f1920
 *   0x14134b7d8 sub_1411f1a40
 *   0x14134b7e7 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe398 "i2b_PVK_bio_ex"
 * interface:
 *   signature: i32@rax sub_14134b730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa590_0; /* likely: accessed elsewhere (types.h) */

// 0x14134b730 sub_14134b730 (204 bytes)
// likely: the result (heuristic)
int32_t sub_14134b730(struct s_1411e3820_0 *a1, struct s_1411fa590_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    uint64_t local_18;

    __chkstk();
    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_18 = 0;
    v4 = i2b_PVK(&local_18, a2, a3, a4, v3, v2, v1);
    if ((int32_t)v4 >= 0) {
        v5 = sub_1411e3460(a1, local_18, (uint32_t)v4);
        sub_1411e1720();
        if ((uint32_t)v5 == (uint32_t)v4) {
            return v4;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pvkfmt.c", 1116, "i2b_PVK_bio_ex");
        sub_1411f1b40(9, 118, 0) /* likely */;
    }
    return 0xffffffff;
}
