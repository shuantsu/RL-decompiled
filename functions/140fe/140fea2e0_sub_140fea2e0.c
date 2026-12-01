/* sub_140fea2e0 @ 0x140fea2e0
 * 115 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fea318 sub_14170a484
 *   0x140fea34c sub_14170a418
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a708 "an older"
 *   0x141f1a718 "a newer"
 * globals:
 *   0x1425188c0 g_1425188c0 write 8
 *   0x1425188c8 g_1425188c8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_140fea2e0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea2e0_32) == 96, "");

struct s_140fea2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea2e0_33) == 100, "");

// 0x140fea2e0 sub_140fea2e0 (115 bytes)
// likely: that there is no result (heuristic)
void sub_140fea2e0(uint32_t a1)
{
    struct s_140fea2e0_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_1425188c8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_1425188c8);
        if (*(uint32_u *)&g_1425188c8 == -1) {
            *(uint64_u *)&g_1425188c0 = a1 < 150 ? (uint64_t)"an older" : (uint64_t)"a newer";
            sub_14170a418(&g_1425188c8);
        }
    }
    return;
}
