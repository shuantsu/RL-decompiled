/* sub_140b5c7f0 @ 0x140b5c7f0
 * 145 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5c835 sub_14038f780
 *   0x140b5c85e sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5c7f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140b5c7f0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b5c7f0_0) == 16, "");

// 0x140b5c7f0 sub_140b5c7f0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140b5c7f0(struct s_140b5c7f0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7;
    void *v5;
    uint8_t v6;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x0_64;
            v5 = (void *)(v4 + 16);
            v6 = *(uint8_t *)v5;
            if (v6 == 4 || v6 == 6) {
                sub_14038f780();
            }
            *(uint8_t *)v5 = 0;
            *(uint32_u *)(v4 + 20) = 0;
            *(uint64_u *)(v4 + 24) = 0;
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
