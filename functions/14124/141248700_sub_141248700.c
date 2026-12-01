/* sub_141248700 @ 0x141248700
 * source (likely, from 6 reporter calls): crypto\provider_core.c:276-300
 * 385 bytes, 13 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124870b __chkstk
 *   0x141248726 sub_1411e1a00
 *   0x14124873e sub_1411ec430
 *   0x14124874c sub_1411ecba0
 *   0x14124875a sub_1411ec470
 *   0x141248768 sub_1411ecba0
 *   0x1412487a5 sub_1411e1720
 *   0x1412487b5 sub_1411ec580
 *   0x1412487c5 sub_1411ec580
 *   0x1412487ce sub_1411ecb70
 *   0x1412487d7 sub_1411ecb70
 *   0x141248805 sub_1411e1720
 *   0x14124881c sub_1411e1720
 *   0x14124882d sub_1411ec580
 *   0x141248855 sub_1411e1720
 *   0x14124886a sub_1411e1720
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 * interface:
 *   signature: i64@rax sub_141248700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141248700_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248700_16) == 76, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141248700 sub_141248700 (385 bytes)
// likely: the result (heuristic)
struct s_141248700_16 *sub_141248700(uint64_t a1)
{
    struct s_141248700_16 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    __chkstk();
    v1 = (struct s_141248700_16 *)sub_1411e1a00(80);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_1411ec430(sub_1412496b0);
    v1->f0x8_64 = v2;
    if (v2 != 0) {
        v3 = sub_1411ecba0();
        v1->f0x18_64 = v3;
        if (v3 != 0) {
            v4 = sub_1411ec470();
            v1->f0x10_64 = v4;
            if (v4 != 0) {
                v5 = sub_1411ecba0();
                v1->f0x20_64 = v5;
                if (v5 != 0) {
                    v1->f0x48_32 = v1->f0x48_32 | 1;
                    v1->f0x0_64 = a1;
                    return v1;
                }
            }
        }
    }
    v1->f0x48_32 = v1->f0x48_32 | 2;
    sub_1411e1720();
    sub_1411ec580(v1->f0x8_64, sub_14124a8d0);
    sub_1411ec580(v1->f0x10_64, sub_141249560);
    sub_1411ecb70(v1->f0x18_64);
    sub_1411ecb70(v1->f0x20_64);
    if (v1->f0x38_64 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = v1->f0x30_64 + v6;
            sub_1411e1720();
            sub_1411e1720();
            sub_1411ec580(*(uint64_u *)(v8 + 24), sub_1412492a0);
            v7 = v7 + 1;
            v6 = v6 + 40;
        } while (v7 < v1->f0x38_64);
    }
    sub_1411e1720();
    sub_1411e1720();
    return NULL;
}
