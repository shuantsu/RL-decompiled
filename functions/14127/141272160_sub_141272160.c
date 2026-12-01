/* sub_141272160 @ 0x141272160
 * 152 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127217b __chkstk
 *   0x14127218f sub_1412c7300
 *   0x14127219a sub_14126f500
 *   0x1412721a7 ossl_ec_group_new_ex
 *   0x1412721c5 sub_1412257d0
 *   0x1412721d1 sub_1412249b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141272160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14126f500_0; /* likely: accessed elsewhere (types.h) */

struct s_141226bf0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412249b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141272160 sub_141272160 (152 bytes)
// likely: the result (heuristic)
void *sub_141272160(void *a1, void *a2, void *a3, struct s_14126f500_0 *a4)
{
    struct s_141226bf0_2 *v1;
    struct s_1412249b0_0 *v2;
    uint64_t local_18;

    __chkstk();
    v1 = (struct s_141226bf0_2 *)sub_1412c7300();
    v2 = (struct s_1412249b0_0 *)ossl_ec_group_new_ex(sub_14126f500(a4), 0, v1);
    if (v2 != NULL) {
        local_18 = (uint64_t)a4;
        if ((uint32_t)sub_1412257d0(v2, a1, a2, a3) /* likely */ != 0) {
            return (void *)v2;
        }
        sub_1412249b0(v2);
    }
    return NULL;
}
