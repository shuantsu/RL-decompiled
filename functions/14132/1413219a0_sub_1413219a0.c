/* sub_1413219a0 @ 0x1413219a0
 * 264 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413219ac __chkstk
 *   0x1413219d5 sub_14028edf0
 *   0x141321a05 sub_1411f7bf0
 *   0x141321a32 sub_1411f3b90
 *   0x141321a3f sub_14028edf0
 *   0x141321a6d sub_1412a8400
 *   0x141321a95 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413219a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413219a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[324];
    uint64_t f0x160_64; /* struct s_1411f3b90_0 * */
    uint64_t f0x168_64; /* struct s_1411f7bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413219a0_0) == 368, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1413219a0 sub_1413219a0 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1413219a0(struct s_1413219a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411f7bf0_0 *v1;
    struct s_1411f3b90_0 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_88;
    uint8_t local_78[64];

    __chkstk();
    local_88 = 0;
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411f7bf0_0 *)a1->f0x168_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411f7bf0(v1, local_78, &local_88) == 0) {
        return 0;
    }
    a1->f0x18_32 = a1->f0x18_32 | 1;
    v2 = (struct s_1411f3b90_0 *)a1->f0x160_64;
    v3 = local_88;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (int32_t)sub_1411f3b90(v2);
    }
    if ((uint32_t)sub_14028edf0() == 0 || (v4 != 0 && v3 != v4)) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_1412a8400(0, local_78, v3, a2, (uint32_t)a3, a1->f0x10_64);
    }
    return v5;
}
