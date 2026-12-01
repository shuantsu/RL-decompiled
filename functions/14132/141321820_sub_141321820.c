/* sub_141321820 @ 0x141321820
 * 343 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132182e __chkstk
 *   0x14132185a sub_14028edf0
 *   0x14132188f sub_1411f7bf0
 *   0x1413218c1 sub_1412a8370
 *   0x1413218d5 sub_1411f3b90
 *   0x1413218e2 sub_14028edf0
 *   0x141321924 sub_1412a8670
 *   0x141321962 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141321820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412a8370_0 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[324];
    uint64_t f0x160_64; /* struct s_1411f3b90_0 * */
    uint64_t f0x168_64; /* struct s_1411f7bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321820_0) == 368, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a8370_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141321820 sub_141321820 (343 bytes)
// likely: the result (heuristic)
int32_t sub_141321820(struct s_141321820_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1411f7bf0_0 *v1;
    struct s_1412a8370_0 *v2;
    uint32_t v3, v8;
    int64_t v4;
    struct s_1411f3b90_0 *v5;
    uint64_t v6, v7;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_88[64];

    __chkstk();
    local_98 = 0;
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411f7bf0_0 *)a1->f0x168_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        if ((uint32_t)sub_1411f7bf0(v1, local_88, &local_98) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1412a8370_0 *)a1->f0x10_64;
    a1->f0x18_32 = a1->f0x18_32 | 1;
    v3 = local_98;
    v4 = sub_1412a8370(v2);
    v5 = (struct s_1411f3b90_0 *)a1->f0x160_64;
    v6 = (int32_t)v4;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v7 = (int32_t)sub_1411f3b90(v5);
    }
    if ((uint32_t)sub_14028edf0() == 0) {
        v8 = 0;
        return v8;
    }
    if (a2 != 0) {
        if (a4 < v6 || (v7 != 0 && v3 != v7)) {
            v8 = 0;
            return v8;
        }
        if ((int32_t)sub_1412a8670(0, local_88, v3, a2, &local_94, a1->f0x10_64) /* likely */ < 1) {
            v8 = 0;
            return v8;
        }
        *(uint64_u *)a3 = local_94;
    } else {
        *(uint64_u *)a3 = v6;
    }
    v8 = 1;
    return v8;
}
