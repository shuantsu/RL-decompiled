/* sub_1413273f0 @ 0x1413273f0
 * 214 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413273fd __chkstk
 *   0x14132743b sub_1411f3b90
 *   0x141327448 sub_1413279d0
 *   0x141327462 sub_1411f7bf0
 *   0x141327496 ossl_sm2_internal_verify
 *   0x1413274ae __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413273f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141327240_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413273f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[328];
    uint64_t f0x160_64; /* struct s_1411f3b90_0 * */
    uint64_t f0x168_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413273f0_0) == 376, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413273f0 sub_1413273f0 (214 bytes)
// likely: the result (heuristic)
int32_t sub_1413273f0(struct s_1413273f0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_78;
    uint8_t local_68[64];

    __chkstk();
    local_78 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x168_64 == 0) {
        return 0;
    }
    if ((int32_t)sub_1411f3b90(a1->f0x160_64) > 64) {
        return 0;
    }
    if ((uint32_t)sub_1413279d0(a1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f7bf0(a1->f0x168_64, local_68, &local_78) == 0) {
        return 0;
    }
    v1 = a1->f0x170_64;
    v2 = local_78;
    if (v1 == 0 || v2 == v1) {
        v3 = (uint32_t)ossl_sm2_internal_verify(local_68, v2, a2, a3, a1->f0x10_64);
    } else {
        v3 = 0;
    }
    return v3;
}
