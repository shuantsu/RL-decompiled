/* sub_14040e9d0 @ 0x14040e9d0
 * 125 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040ea09 sub_1402d7bd0
 *   0x14040ea22 sub_140420460
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14040e9d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040e9d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040e9d0_1) == 208, "");

// 0x14040e9d0 sub_14040e9d0 (125 bytes)
// likely: the result (heuristic)
void *sub_14040e9d0(uint64_t a1, struct s_14040e9d0_1 *a2)
{
    int32_t v1, v3;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = a2->f0xc8_32;
    v2 = v1 + 1;
    a2->f0xc8_32 = v2;
    v3 = a2->f0xcc_32;
    if ((int32_t)v2 <= v3) {
        v4 = a2->f0xc0_64;
        return (void *)(((v4 == 0 ? (uint64_t)a2 : 0) | v4) + (int64_t)v1 * 12);
    }
    if (v2 > 16) {
        v5 = sub_1402d7bd0(v2, (uint32_t)v3, 12);
    } else {
        v5 = 16;
    }
    a2->f0xcc_32 = v5;
    sub_140420460(a2, (uint32_t)v1, (uint32_t)v5, 12);
    v4 = a2->f0xc0_64;
    return (void *)(((v4 == 0 ? (uint64_t)a2 : 0) | v4) + (int64_t)v1 * 12);
}
