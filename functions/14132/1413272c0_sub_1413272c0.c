/* sub_1413272c0 @ 0x1413272c0
 * 292 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413272cd __chkstk
 *   0x141327316 sub_1413279d0
 *   0x141327334 sub_1411f7bf0
 *   0x141327353 sub_14127a5f0
 *   0x1413273a2 ossl_sm2_internal_sign
 *   0x1413273d0 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413272c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141327240_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413272c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402790a0_0 * */
    uint8_t _pad_0x18[336];
    uint64_t f0x168_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413272c0_0) == 376, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413272c0 sub_1413272c0 (292 bytes)
// likely: the result (heuristic)
int32_t sub_1413272c0(struct s_1413272c0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4;
    int64_t v2;
    uint64_t v3, v5;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[64];

    __chkstk();
    local_88 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x168_64 == 0) {
        return 0;
    }
    if (a2 == 0) {
        v1 = 0;
    } else {
        if ((uint32_t)sub_1413279d0(a1) == 0) {
            return 0;
        }
        if ((uint32_t)sub_1411f7bf0(a1->f0x168_64, local_78, &local_88) == 0) {
            return 0;
        }
        v1 = local_88;
    }
    v2 = v1;
    v3 = (int32_t)sub_14127a5f0(a1->f0x10_64);
    if (a2 == 0) {
        *(uint64_u *)a3 = v3;
        return 1;
    }
    if (a4 < v3) {
        v4 = 0;
        return v4;
    }
    v5 = a1->f0x170_64;
    if (v5 == 0 || (uint64_t)v2 == v5) {
        if ((int32_t)ossl_sm2_internal_sign(local_78, v1, a2, &local_84, a1->f0x10_64) < 1) {
            v4 = 0;
        } else {
            *(uint64_u *)a3 = local_84;
            v4 = 1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
