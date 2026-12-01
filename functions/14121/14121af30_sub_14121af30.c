/* sub_14121af30 @ 0x14121af30
 * 186 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121af3b __chkstk
 *   0x14121af77 sub_141215d50
 *   0x14121af89 sub_141215650
 *   0x14121af9c sub_141215d50
 *   0x14121afae sub_141215650
 *   0x14121afcf (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84888 "potential"
 *   0x141f84898 "iteration"
 * interface:
 *   signature: i64@rax sub_14121af30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121af30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_14121af30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121af30_1) == 112, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_14121af30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121af30_32) == 8, "");

// 0x14121af30 sub_14121af30 (186 bytes)
// likely: the result (heuristic)
uint64_t sub_14121af30(void *a1, struct s_14121af30_1 *a2)
{
    uint64_t v1;
    struct s_141215670_0 *v2;
    struct s_141215670_0 *v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a2->f0x60_64;
    shadow_1 = 0xffffffff;
    shadow_2 = 0xffffffff;
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_141215670_0 *)sub_141215d50(a1, "potential");
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141215650(v2, &shadow_1) != 0) {
        v3 = (struct s_141215670_0 *)sub_141215d50(a1, "iteration");
        if (v3 != NULL) {
            if ((uint32_t)sub_141215650(v3, &shadow_2) != 0) {
                *(uint32_u *)a2->f0x68_64 = shadow_1;
                *(uint32_u *)(a2->f0x68_64 + 4) = shadow_2;
                return ((fn_t)a2->f0x60_64)(a2) /* likely */;
            }
        }
    }
    return 0;
}
