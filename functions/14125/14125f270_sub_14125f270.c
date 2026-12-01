/* sub_14125f270 @ 0x14125f270
 * 112 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f27b __chkstk
 *   0x14125f298 validate_ecx_derive
 *   0x14125f2b3 sub_1412aee60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125f270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, r13, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125f9d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_14125f9d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125f270 sub_14125f270 (112 bytes)
// likely: the result (heuristic)
int32_t sub_14125f270(struct s_14125f9d0_0 *a1, struct s_14000b770_1 *a2, void *a3)
{
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)validate_ecx_derive(a1, a2, a3, &local_18, &shadow_3) != 0) {
        if (a2 != NULL) {
            if ((uint32_t)sub_1412aee60(a2, local_18, shadow_3) == 0) {
                return 0;
            }
        }
        *(uint64_u *)a3 = 32;
        return 1;
    }
    return 0;
}
