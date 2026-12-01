/* sub_141215dd0 @ 0x141215dd0
 * 189 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215de0 __chkstk
 *   0x141215e0b sub_141214400
 *   0x141215e17 sub_141214820
 *   0x141215e5e sub_141213e40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141215dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_141215dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215dd0_0) == 40, "");

// 0x141215dd0 sub_141215dd0 (189 bytes)
// likely: the result (heuristic)
int32_t sub_141215dd0(struct s_141215dd0_0 *a1, struct s_141214400_0 *a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    bool v5;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    a1->f0x20_64 = 0;
    if (a2 == NULL || a1->f0x8_32 != 2) {
        return 0;
    }
    if ((uint32_t)sub_141214400(a2) != 0) {
        return 0;
    }
    v1 = sub_141214820(a2);
    v2 = (void *)a1->f0x10_64;
    v3 = (int32_t)((uint32_t)v1 + 7) / 8;
    a1->f0x20_64 = v3;
    if (v2 == NULL) {
        return 1;
    }
    v4 = a1->f0x18_64;
    if (v4 >= v3) {
        a1->f0x20_64 = v4;
        v5 = (int32_t)sub_141213e40(a2, v2, (uint32_t)v4) > -1;
        return v5;
    }
    return 0;
}
