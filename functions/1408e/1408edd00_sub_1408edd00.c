/* sub_1408edd00 @ 0x1408edd00
 * 208 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408edd42 sub_140324820
 *   0x1408edd5b sub_140324820
 *   0x1408edd74 sub_140324820
 *   0x1408edd8d sub_140324820
 *   0x1408eddad sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408edd00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408edd00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408edd00_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408edd00_0) == 16, "");

// 0x1408edd00 sub_1408edd00 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1408edd00(struct s_1408edd00_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v10, v12, v13;
    void *v5, *v7, *v9, *v11;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x0_64;
            *(uint64_u *)(v4 + 64) = 0;
            v5 = (void *)(v4 + 56);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 48) = 0;
            v7 = (void *)(v4 + 40);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v4 + 32) = 0;
            v9 = (void *)(v4 + 24);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            *(uint64_u *)(v4 + 16) = 0;
            v11 = (void *)(v4 + 8);
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v11 = 0;
            }
            v2 = v2 + 80;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
