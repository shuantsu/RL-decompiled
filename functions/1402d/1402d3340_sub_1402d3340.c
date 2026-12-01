/* sub_1402d3340 @ 0x1402d3340
 * 182 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d3393 sub_140324820
 *   0x1402d33ab sub_140324820
 *   0x1402d33d1 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402d3340(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d3340_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1312];
            uint64_t f0x520_64;
            uint32_t f0x528_32;
            uint8_t _pad_0x52c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1320];
            uint64_t f0x528_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d3340_0) == 1328, "");

// 0x1402d3340 sub_1402d3340 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1402d3340(struct s_1402d3340_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    void *v6;

    v1 = a1->f0x528_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x520_64;
            v5 = ((v4 == 0 ? (uint64_t)a1 : 0) | v4) + v2;
            *(uint64_u *)(v5 + 24) = 0;
            v6 = (void *)(v5 + 16);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            *(uint64_u *)(v5 + 8) = 0;
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x528_64 = 0;
    v9 = a1->f0x520_64;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        a1->f0x520_64 = 0;
    }
    return;
}
