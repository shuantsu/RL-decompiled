/* sub_14082bf10 @ 0x14082bf10
 * 189 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082bf59 memmove (import)
 *   0x14082bf76 sub_1402d7bd0
 *   0x14082bfa6 sub_140324c10
 *   0x14082bfb5 sub_14082b7d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14082bf10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082bf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bf10_0) == 256, "");

// 0x14082bf10 sub_14082bf10 (189 bytes)
// likely: the result (heuristic)
int32_t sub_14082bf10(struct s_14082bf10_0 *a1, int32_t a2)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;

    if (a2 < 0) {
        return 0;
    }
    v1 = a1->f0xf8_32;
    if (a2 >= v1) {
        return 0;
    }
    v2 = ~a2 + v1;
    if (v2 != 0) {
        v3 = a1->f0xf0_64;
        memmove(v3 + ((int64_t)a2 << 3), v3 + ((int64_t)(a2 + 1) << 3), (int64_t)v2 << 3, v3) /* likely */;
    }
    a1->f0xf8_32 = a1->f0xf8_32 - 1;
    v4 = sub_1402d7bd0(a1->f0xf8_32, a1->f0xfc_32, 8);
    if ((uint32_t)v4 != a1->f0xfc_32) {
        a1->f0xfc_32 = v4;
        v5 = a1->f0xf0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0xf0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    sub_14082b7d0(a1);
    return 1;
}
