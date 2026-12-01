/* sub_141276ae0 @ 0x141276ae0
 * 284 bytes, 20 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276af9 __chkstk
 *   0x141276b1f sub_1412141c0
 *   0x141276b54 sub_14126f2d0
 *   0x141276b7d (indirect)
 *   0x141276b9c (indirect)
 *   0x141276bb2 sub_1412141c0
 *   0x141276bc8 sub_1412141c0
 *   0x141276bdb sub_14126f020
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141276ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141276ae0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1412141c0_1 * */
    uint64_t f0x68_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276ae0_0) == 176, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x141276ae0 sub_141276ae0 (284 bytes)
// likely: the result (heuristic)
int32_t sub_141276ae0(struct s_141276ae0_0 *a1, struct s_1412141c0_0 *a2, struct s_1412141c0_0 *a3, struct s_1412141c0_0 *a4, uint64_t a5)
{
    struct s_14126f020_0 *v1, *v2;
    uint32_t v3;
    bool v4;

    v1 = (struct s_14126f020_0 *)a5;
    __chkstk();
    if (a2 != NULL) {
        if (sub_1412141c0(a2, a1->f0x40_64) == 0) {
            return 0;
        }
    }
    if (a3 == NULL && a4 == NULL) {
        v2 = NULL;
        v3 = 1;
        sub_14126f020(v2);
        return v3;
    }
    if (*(uint64_u *)(a1->f0x0_64 + 288) == 0) {
        if (a3 != NULL) {
            if (sub_1412141c0(a3, a1->f0x60_64) == 0) {
                v2 = NULL;
                v3 = 0;
                sub_14126f020(v2);
                return v3;
            }
        }
        if (a4 == NULL) {
            v2 = NULL;
            v3 = 1;
            sub_14126f020(v2);
            return v3;
        }
        v4 = sub_1412141c0(a4, a1->f0x68_64) == 0;
        v2 = NULL;
    } else {
        if (v1 != NULL) {
            v2 = NULL;
        } else {
            v1 = (struct s_14126f020_0 *)sub_14126f2d0(a1->f0xa8_64);
            if (v1 == NULL) {
                return 0;
            }
            v2 = v1;
        }
        if (a3 != NULL) {
            if ((uint32_t)VCALL(a1, 36)(a1, a3, a1->f0x60_64, v1) /* likely */ == 0) {
                v3 = 0;
                sub_14126f020(v2);
                return v3;
            }
        }
        if (a4 == NULL) {
            v3 = 1;
            sub_14126f020(v2);
            return v3;
        }
        v4 = (uint32_t)VCALL(a1, 36)(a1, a4, a1->f0x68_64, v1) /* likely */ == 0;
    }
    if (v4) {
        v3 = 0;
        sub_14126f020(v2);
        return v3;
    }
    v3 = 1;
    sub_14126f020(v2);
    return v3;
}
