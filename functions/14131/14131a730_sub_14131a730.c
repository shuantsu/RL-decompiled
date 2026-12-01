/* sub_14131a730 @ 0x14131a730
 * 314 bytes, 15 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a74f __chkstk
 *   0x14131a767 sub_14028edf0
 *   0x14131a79c sub_1412a2e40
 *   0x14131a7ac sub_14121df80
 *   0x14131a7c5 sub_141213b40
 *   0x14131a7df sub_141213ba0
 *   0x14131a7f7 sub_1412c03c0
 *   0x14131a803 sub_14121df70
 *   0x14131a80e sub_1412a2e10
 *   0x14131a81f sub_14121d610
 *   0x14131a82a sub_14121dc10
 *   0x14131a837 sub_141213b10
 *   0x14131a83f sub_14121d620
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131a730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131a730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_141213fa0_0 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a730_0) == 88, "");

struct s_1412a2e10_1; /* likely: accessed elsewhere (types.h) */

struct s_14121d610_0; /* likely: accessed elsewhere (types.h) */

struct s_141213ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a2e10_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a730 sub_14131a730 (314 bytes)
// likely: the result (heuristic)
uint64_t sub_14131a730(struct s_14131a730_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_1412a2e10_1 *v2;
    struct s_141213ba0_0 *v3;
    struct s_14121d610_0 *v4;
    uint64_t v5;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = (void *)a1 + 48;
        if ((uint32_t)sub_1412a2e40(v2) == 0) {
            v3 = NULL;
            v4 = NULL;
            v5 = 0;
            goto L_b12;
        }
    } else {
        if (v1 != 4096) {
            return 0;
        }
        v2 = (void *)a1 + 48;
    }
    v4 = (struct s_14121d610_0 *)sub_14121df80(a1->f0x0_64);
    if (v4 == NULL) {
        return 0;
    }
    a1->f0x48_64 = a2;
    a1->f0x50_64 = a3;
    v3 = (struct s_141213ba0_0 *)sub_141213b40();
    if (v3 != NULL) {
        sub_141213ba0(v3, sub_14131b300, a1);
    }
    if ((uint32_t)sub_1412c03c0(v4, a1->f0x18_32, a1->f0x28_32, a1->f0x20_64, v3) == 0) {
        v5 = 0;
    } else if ((uint32_t)sub_1412a2e10(sub_14121df70(v4), v2) == 0) {
        v5 = 0;
    } else {
        sub_14121d610(v4, 0xf000);
        sub_14121dc10(v4, a1->f0x10_32);
        v5 = (uint64_t)v4;
        v4 = NULL;
    }
L_b12:
    sub_141213b10(v3);
    sub_14121d620(v4);
    return v5;
}
