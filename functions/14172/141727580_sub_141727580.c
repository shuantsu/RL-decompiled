/* sub_141727580 @ 0x141727580
 * 152 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417275d9 sub_141727410
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141727580(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141727410_1; /* likely: accessed elsewhere (types.h) */

// 0x141727580 sub_141727580 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_141727580(struct ExtensionScreenSpaceSurface *a1)
{
    struct s_141727410_1 *v1;
    int64_t v2, v5;
    uint64_t v3;
    uint32_t v4, v6;

    v1 = (struct s_141727410_1 *)a1->f0x8_64;
    v2 = a1->f0x10_64 - (uint64_t)v1;
    if ((uint32_t)(v2 / 12) == 0) {
        v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    } else {
        v4 = 0;
        do {
            sub_141727410(a1, v1, v1);
            v5 = a1->f0x10_64 - a1->f0x8_64;
            v6 = v4 + 1;
            v1 = (void *)v1 + 12;
            v4 = v6;
        } while (v4 < (uint32_t)(v5 / 12));
        v3 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v5, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    }
    return v3;
}
