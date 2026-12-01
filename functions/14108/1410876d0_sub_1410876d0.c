/* sub_1410876d0 @ 0x1410876d0
 * 126 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141087719 sub_14108b620
 *   0x141087729 sub_14108b7b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423903c0 g_1423903c0 read 8
 *   0x142518d68 g_142518d68 read 8
 *   0x142518d78 g_142518d78 read 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1410876d0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410876d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410876d0_32) == 96, "");

struct s_1410876d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410876d0_33) == 72, "");

// 0x1410876d0 sub_1410876d0 (126 bytes)
// likely: the result (heuristic)
void *sub_1410876d0(uint32_t a1, uint64_t a2)
{
    struct s_1410876d0_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2;

    if ((a1 >> 29) & 1 || a2 > *(uint32_u *)&g_142518d78) {
        return *(ptr_u *)&g_142518d68;
    }
    v1 = *(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 64;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        if (v2 == *(uint64_u *)&g_1423903c0) {
            v2 = sub_14108b620(0);
            *(uint64_u *)v1 = v2;
            sub_14108b7b0(0, v2);
        }
        return (void *)v2;
    }
    return *(ptr_u *)&g_142518d68;
}
