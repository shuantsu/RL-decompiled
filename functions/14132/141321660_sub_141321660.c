/* sub_141321660 @ 0x141321660
 * 205 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321679 __chkstk
 *   0x141321691 sub_1412a8370
 *   0x1413216a5 sub_1411f3b90
 *   0x1413216b1 sub_14028edf0
 *   0x1413216fb sub_1412a8670
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141321660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412a8370_0 * */
    uint8_t _pad_0x18[328];
    uint64_t f0x160_64; /* struct s_1411f3b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321660_0) == 360, "");

struct s_1412a8370_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141321660 sub_141321660 (205 bytes)
// likely: the result (heuristic)
int32_t sub_141321660(struct s_141321660_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    int64_t v1;
    struct s_1411f3b90_0 *v2;
    uint64_t v3, v4, v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_1412a8370(a1->f0x10_64);
    v2 = (struct s_1411f3b90_0 *)a1->f0x160_64;
    v3 = (int32_t)v1;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = (int32_t)sub_1411f3b90(v2);
    }
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a2 == 0) {
        *(uint64_u *)a3 = v3;
        return a2 + 1;
    }
    if (a4 < v3) {
        return 0;
    }
    v5 = a6;
    if (v4 == 0 || v5 == v4) {
        if ((int32_t)sub_1412a8670(0, a5, (uint32_t)v5, a2, &shadow_0, a1->f0x10_64) /* likely */ >= 1) {
            *(uint64_u *)a3 = shadow_0;
            return 1;
        }
    }
    return 0;
}
