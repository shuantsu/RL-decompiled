/* sub_141224940 @ 0x141224940
 * 107 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122494b __chkstk
 *   0x14122496c ossl_ec_group_new_ex
 *   0x14122497f EC_GROUP_copy
 *   0x14122498b sub_1412249b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141224940(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141224940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226bf0_2 * */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224940_0) == 184, "");

struct s_141226bf0_2; /* likely: accessed elsewhere (types.h) */

struct s_141224650_0; /* likely: accessed elsewhere (types.h) */

// 0x141224940 sub_141224940 (107 bytes)
// likely: the result (heuristic)
struct s_141224650_0 *sub_141224940(struct s_141224940_0 *a1)
{
    struct s_141224650_0 *v1;

    __chkstk();
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_141224650_0 *)ossl_ec_group_new_ex(a1->f0xa8_64, a1->f0xb0_64, a1->f0x0_64);
    if (v1 != NULL) {
        if ((uint32_t)EC_GROUP_copy(v1, a1) != 0) {
            return v1;
        }
        sub_1412249b0(v1);
    }
    return NULL;
}
