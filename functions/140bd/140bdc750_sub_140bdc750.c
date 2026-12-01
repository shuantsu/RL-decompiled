/* sub_140bdc750 @ 0x140bdc750
 * 233 bytes, 16 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdc793 sub_140324820
 *   0x140bdc7a9 sub_140324820
 *   0x140bdc7bf sub_140324820
 *   0x140bdc7d5 sub_140324820
 *   0x140bdc7eb sub_140324820
 *   0x140bdc7f7 sub_140bdbed0
 *   0x140bdc816 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bdc750(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdc750_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140bdc750_0) == 16, "");

// 0x140bdc750 sub_140bdc750 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140bdc750(struct s_140bdc750_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v6, v8, v10, v12, v14, v15;
    void *v4, *v5, *v7, *v9, *v11, *v13;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)(a1->f0x0_64 + v2);
            *(uint64_u *)(v4 + 120) = 0;
            v5 = v4 + 112;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 96) = 0;
            v7 = v4 + 88;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v4 + 80) = 0;
            v9 = v4 + 72;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v4 + 48) = 0;
            v11 = v4 + 40;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            *(uint64_u *)(v4 + 32) = 0;
            v13 = v4 + 24;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            sub_140bdbed0(v4);
            v2 = v2 + 128;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
