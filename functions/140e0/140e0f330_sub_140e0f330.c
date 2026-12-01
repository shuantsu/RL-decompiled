/* sub_140e0f330 @ 0x140e0f330
 * 136 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0f36a sub_14030ad50
 *   0x140e0f377 sub_14030ad50
 *   0x140e0f397 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e0f330(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0f330_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0f330_0) == 16, "");

// 0x140e0f330 sub_140e0f330 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_140e0f330(struct s_140e0f330_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = a1->f0x0_64;
            sub_14030ad50(v5 + 40 + v3);
            v2 = sub_14030ad50(v5 + 8 + v3);
            v3 = v3 + 72;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a1->f0x8_64 = 0;
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        v2 = sub_140324820(v6) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v2;
}
