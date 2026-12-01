/* sub_141202a10 @ 0x141202a10
 * 140 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202a17 __chkstk
 *   0x141202a6a sub_141200800
 *   0x141202a78 sub_1412007e0
 *   0x141202a80 sub_141257030
 * tail calls:
 *   sub_141202dd0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202a10(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202a10_1) == 228, "");

struct s_141257030_0; /* likely: accessed elsewhere (types.h) */

// 0x141202a10 sub_141202a10 (140 bytes)
// likely: the result (heuristic)
int32_t sub_141202a10(uint64_t a1, struct s_141202a10_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    if (a3 != 0) {
        return sub_141202dd0(a2);
    }
    v1 = a2->f0xd8_32;
    if ((v1 & 2) != 0) {
        v2 = a2->f0xdc_32;
        if ((v2 & 0xffffff3f) != 0 || ((uint8_t)v2 & 0xc0) == 0) {
            return 0;
        }
    }
    if ((v1 & 4) == 0 || a2->f0xe0_32 != 64) {
        return 0;
    }
    v3 = sub_141200800(a2, 126, 0xffffffff);
    if ((int32_t)v3 >= 0) {
        if ((uint32_t)sub_141257030(sub_1412007e0(a2, (uint32_t)v3)) == 0) {
            return 0;
        }
    }
    return 1;
}
