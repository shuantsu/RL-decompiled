/* sub_141286e70 @ 0x141286e70
 * 195 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141286e7b __chkstk
 *   0x141286ea0 sub_1411f30a0
 *   0x141286ea8 sub_1411f3530
 *   0x141286eb5 sub_1411f30a0
 *   0x141286ebd sub_1411f3530
 *   0x141286ecf sub_1412d2f80
 *   0x141286ed7 sub_140278d80
 *   0x141286ee4 sub_1412d2e30
 *   0x141286ef3 sub_14000b700
 *   0x141286efd sub_140278d80
 *   0x141286f08 sub_1412d2f80
 *   0x141286f1d __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141286e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1412d2f80_1; /* likely: accessed elsewhere (types.h) */

// 0x141286e70 sub_141286e70 (195 bytes)
// likely: the result (heuristic)
int32_t sub_141286e70(struct s_140278d80_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint8_t local_f8[224];

    __chkstk();
    if (a4 == 0) {
        if ((uint32_t)sub_1411f3530(sub_1411f30a0(a1)) != 4) {
            if ((uint32_t)sub_1411f3530(sub_1411f30a0(a1)) != 3) {
                sub_1412d2f80(a2, local_f8);
                sub_1412d2e30(local_f8, sub_140278d80(a1));
                sub_14000b700(local_f8, 216);
                return 1;
            }
        }
    }
    sub_1412d2f80(a2, sub_140278d80(a1));
    return 1;
}
