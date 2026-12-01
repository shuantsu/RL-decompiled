/* sub_140ea2120 @ 0x140ea2120
 * 195 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea2162 sub_140324820
 *   0x140ea217b sub_140324820
 *   0x140ea2194 sub_140324820
 *   0x140ea21a5 sub_1405d05b0
 *   0x140ea21c0 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea2120(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea2120_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ea2120_0) == 16, "");

// 0x140ea2120 sub_140ea2120 (195 bytes)
// likely: that there is no result (heuristic)
void sub_140ea2120(struct s_140ea2120_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v9, v11, v12;
    void *v4, *v6, *v8, *v10;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x0_64;
            v5 = v2 + (uint64_t)v4;
            *(uint64_u *)(v5 + 80) = 0;
            v6 = (void *)(v5 + 72);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            *(uint64_u *)(v5 + 64) = 0;
            v8 = (void *)(v5 + 56);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            *(uint64_u *)(v5 + 48) = 0;
            v10 = (void *)(v5 + 40);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            sub_1405d05b0(v4 + 24 + v2);
            v2 = v2 + 104;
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
