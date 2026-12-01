/* sub_1408edef0 @ 0x1408edef0
 * 133 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408edf31 sub_140439840
 *   0x1408edf53 sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bd78 g_141b8bd78 stored
 * interface:
 *   signature: void sub_1408edef0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408edef0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408edef0_0) == 16, "");

// 0x1408edef0 sub_1408edef0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_1408edef0(struct s_1408edef0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)(a1->f0x0_64 + 16 + v2);
            *(ptr_u *)(v4 + 800) = (void *)&g_141b8bd78;
            sub_140439840(v4);
            v2 = v2 + 960;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
