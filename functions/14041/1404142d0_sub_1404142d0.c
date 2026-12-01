/* sub_1404142d0 @ 0x1404142d0
 * 99 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140414308 sub_1402d7bd0
 *   0x140414321 sub_1404200e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404142d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404142d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404142d0_0) == 216, "");

// 0x1404142d0 sub_1404142d0 (99 bytes)
// likely: the result (heuristic)
int32_t sub_1404142d0(struct s_1404142d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    int32_t v3;
    uint64_t v4;

    v1 = a1->f0xd0_32;
    v2 = v1 + a2;
    v3 = a1->f0xd4_32;
    a1->f0xd0_32 = v2;
    if ((int32_t)v2 <= v3) {
        return v1;
    }
    if (v2 > 1) {
        v4 = sub_1402d7bd0(v2, (uint32_t)v3, 192);
    } else {
        v4 = 1;
    }
    a1->f0xd4_32 = v4;
    sub_1404200e0(a1, v1, (uint32_t)v4, 192);
    return v1;
}
