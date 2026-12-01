/* sub_141087680 @ 0x141087680
 * 68 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410876af sub_14108b790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423903c0 g_1423903c0 read 8
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_141087680()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141087680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087680_32) == 96, "");

struct s_141087680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14108a700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087680_33) == 72, "");

struct s_14108a700_1; /* likely: accessed elsewhere (types.h) */

// 0x141087680 sub_141087680 (68 bytes)
// likely: that there is no result (heuristic)
void sub_141087680(void)
{
    struct s_141087680_32 *gs_base; // = gs_base at entry
    uint64_t v1;
    struct s_14108a700_1 *v2;

    v1 = *(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 64;
    v2 = *(ptr_u *)v1;
    if ((uint64_t)v2 != *(uint64_u *)&g_1423903c0) {
        sub_14108b790(0, v2);
        *(uint64_u *)v1 = *(uint64_u *)&g_1423903c0;
    }
    return;
}
