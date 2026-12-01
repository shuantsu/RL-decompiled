/* sub_1412a8370 @ 0x1412a8370
 * 143 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8377 __chkstk
 *   0x1412a838f sub_1412055e0
 *   0x1412a83a3 sub_1412ca020
 *   0x1412a83b6 sub_141205400
 *   0x1412a83c4 sub_141205320
 *   0x1412a83dd sub_1411ef680
 *   0x1412a83e7 sub_141205150
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a8370(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239140_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412a8370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8370_0) == 24, "");

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a8370 sub_1412a8370 (143 bytes)
// likely: the result (heuristic)
int32_t sub_1412a8370(struct s_1412a8370_0 *a1)
{
    struct s_141214400_0 *v1;
    int32_t v2;
    uint8_t local_48[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141214400_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if ((uint32_t)sub_1412055e0(local_48, 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412ca020(local_48, v1, v1) != 0) {
        if ((uint32_t)sub_141205400(local_48, &shadow_0) != 0) {
            if ((uint32_t)sub_141205320(local_48) != 0) {
                v2 = shadow_0;
                if (v2 < 0) {
                    return 0;
                }
                return v2;
            }
        }
    }
    sub_1411ef680(0);
    sub_141205150(local_48);
    return 0;
}
