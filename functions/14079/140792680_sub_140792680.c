/* sub_140792680 @ 0x140792680
 * 124 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079269d sub_140786820
 *   0x1407926c9 sub_140791e00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: v128@xmm0 sub_140792680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x3d0_64, f0x3e0_64 */

struct s_140791e00_0; /* likely: accessed elsewhere (types.h) */

// 0x140792680 sub_140792680 (124 bytes)
// likely: the result (heuristic)
uint128_t sub_140792680(struct class_141c13d48 *a1)
{
    uint64_t v1;
    struct s_140791e00_0 *v2;
    uint128_t v3;
    uint8_t local_18[16];

    if (a1->f0x3d0_64 != 0) {
        if (a1->f0x3e0_64 != 0) {
            v1 = sub_140786820();
            if (v1 != 0) {
                v2 = *(ptr_u *)v1;
                if (v2 != NULL && (uint64_t)v2 == a1->f0x3e0_64) {
                    *(uint128_u *)local_18 = *(uint128_u *)&a1->f0x3d0_64;
                    sub_140791e00(v2, local_18);
                }
            }
            a1->f0x3e0_64 = 0;
        }
    }
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0xffffffff;
    v3 = *(uint128_u *)local_18;
    *(uint128_u *)&a1->f0x3d0_64 = v3;
    return v3;
}
