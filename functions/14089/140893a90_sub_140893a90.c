/* sub_140893a90 @ 0x140893a90
 * 135 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893aae sub_1405b0530
 *   0x140893acb sub_1405b0530
 *   0x140893afa sub_140bb0890
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140893a90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_140893a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893a90_32) == 204, "");

struct s_140893a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893a90_33) == 128, "");

// 0x140893a90 sub_140893a90 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140893a90(void)
{
    struct s_1405b0530_0 *v1;
    struct s_140893a90_32 *v2;
    void *v3, *v4;
    struct s_140893a90_33 *v5;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    if (sub_1405b0530(v1, 0) == 0) {
        return;
    }
    v2 = (struct s_140893a90_32 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
    v3 = (void *)v2->f0xc0_64;
    v4 = v3 + ((int64_t)(int32_t)v2->f0xc8_32 << 3);
    if (v3 == v4) {
        return;
    }
    do {
        v5 = *(ptr_u *)v3;
        if (v5->f0x78_64 == 0) {
            sub_140bb0890(v5);
        }
        v3 = v3 + 8;
    } while (v3 != v4);
    return;
}
