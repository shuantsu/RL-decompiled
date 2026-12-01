/* sub_141684470 @ 0x141684470
 * 255 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168448d sub_14160e730
 *   0x141684496 sub_14160dee0
 *   0x1416844a3 sub_14160dee0
 *   0x1416844c8 sub_141683a50
 *   0x1416844df sub_141684630
 *   0x1416844f6 sub_1416851d0
 *   0x141684510 sub_141684950
 *   0x14168452a sub_141684ef0
 *   0x14168454b sub_141684d40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141683a50_0; /* likely: accessed elsewhere (types.h) */

struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_16, f0x22_16 */

// 0x141684470 sub_141684470 (255 bytes)
// likely: the result (heuristic)
int8_t sub_141684470(struct s_141683a50_0 *a1, struct class_1420433c0 *a2)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;

    sub_14160e730(a2);
    v1 = (void *)a1 + 8;
    a2->f0x20_16 = (uint16_t)sub_14160dee0(v1);
    v2 = sub_14160dee0(v1);
    a2->f0x22_16 = v2;
    if ((uint16_t)v2 != 46 || a2->f0x20_16 != 16) {
        return 0;
    }
    v3 = (void *)a2 + 40;
    v2 = sub_141683a50(a1, v3);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v4 = (void *)a2 + 224;
    v2 = sub_141684630(a1, v4);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v2 = sub_1416851d0(a1, v3, (void *)a2 + 248);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v5 = (void *)a2 + 272;
    v2 = sub_141684950(a1, v5, (void *)a2 + 296);
    if ((uint8_t)v2 != 0) {
        v2 = sub_141684ef0(a1, v5, (void *)a2 + 320);
        if ((uint8_t)v2 != 0) {
            v2 = sub_141684d40(a1, v5, v4, (void *)a2 + 344);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
