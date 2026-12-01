/* sub_1408edab0 @ 0x1408edab0
 * 198 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408edb11 sub_140324820
 *   0x1408edb30 sub_140324820
 *   0x1408edb50 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408edab0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408edab0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408edab0_0) == 16, "");

// 0x1408edab0 sub_1408edab0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_1408edab0(struct s_1408edab0_0 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v11, v12;
    void *v5;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2;
            v5 = (void *)(v4 + 8);
            v6 = *(uint32_u *)v5;
            if (v6 >= 1) {
                v7 = 0;
                v8 = v6;
                do {
                    v9 = *(uint64_u *)v4 + v7;
                    *(uint64_u *)(v9 + 8) = 0;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                        *(uint64_u *)v9 = 0;
                    }
                    v7 = v7 + 16;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            *(uint64_u *)v5 = 0;
            v11 = *(uint64_u *)v4;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
