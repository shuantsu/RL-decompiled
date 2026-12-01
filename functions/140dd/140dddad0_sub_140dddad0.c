/* sub_140dddad0 @ 0x140dddad0
 * 210 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dddb0e sub_140de2e10
 *   0x140dddb3d sub_1403b0f80
 *   0x140dddb6c sub_140324820
 *   0x140dddb86 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: void sub_140dddad0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dddad0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddad0_32) == 16, "");

// 0x140dddad0 sub_140dddad0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_140dddad0(void)
{
    struct s_140dddad0_32 *v1, *v2, *v6;
    uint64_t v3, v7, v8;
    void *v4;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140de2e10(&local_18, *(uint32_u *)&g_1423c1778 == 0 ? (uint32_t)7 : 3, 0);
    v1 = (struct s_140dddad0_32 *)local_18;
    if (*(int32_u *)local_10 >= 1) {
        v2 = v1;
        v3 = *(uint32_u *)local_10;
        do {
            if (v2->f0x8_32 == 0) {
                v4 = (void *)&g_141a682c0;
            } else {
                v4 = (void *)v2->f0x0_64;
            }
            sub_1403b0f80(0, v4, 0);
            v2 = (void *)v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = *(uint32_u *)local_10;
    if (v5 >= 1) {
        v6 = v1;
        v7 = v5;
        do {
            v6->f0x8_64 = 0;
            v8 = v6->f0x0_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                v6->f0x0_64 = 0;
            }
            v6 = (void *)v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
