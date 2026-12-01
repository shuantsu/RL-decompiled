/* sub_141095850 @ 0x141095850
 * 147 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109587c sub_141098590
 *   0x141095890 (indirect)
 *   0x1410958ab sub_1410989c0
 *   0x1410958b5 sub_14109a8d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141095850(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141095850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141095850_32 * */
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095850_0) == 164, "");

struct s_141095850_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095850_32) == 8, "");

struct s_14109a8d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141095850 sub_141095850 (147 bytes)
// likely: the result (heuristic)
int32_t sub_141095850(struct s_141095850_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141095850_32 *v2;
    uint16_t v3;
    uint32_t v4, v5, v7;
    int32_t v6;

    a1->f0xa0_32 = a2;
    v1 = sub_141098590(a1->f0x80_64);
    v2 = (struct s_141095850_32 *)a1->f0x80_64;
    v3 = (uint16_t)VCALL(v2, 80)(v2) /* likely */;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        do {
            v6 = (uint32_t)sub_14109a8d0(sub_1410989c0(a1->f0x80_64, (uint16_t)v5), (uint32_t)(a2 + v1));
            v4 = v6 > (int32_t)v4 ? (uint32_t)v6 : v4;
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < v3);
    }
    return v4;
}
