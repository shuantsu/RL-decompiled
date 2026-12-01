/* sub_140aa17c0 @ 0x140aa17c0
 * 161 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa1808 sub_140324820
 *   0x140aa1815 sub_140324820
 *   0x140aa183f sub_140324820
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140aa17c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140aa17c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140aa17c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa17c0_0) == 112, "");

// 0x140aa17c0 sub_140aa17c0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_140aa17c0(struct s_140aa17c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v8;
    void *v6, *v7;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x60_64;
            v5 = ((v4 == 0 ? (uint64_t)a1 : 0) | v4) + v2;
            v6 = (void *)(v5 + 16);
            sub_140324820(*(uint64_u *)v6) /* likely */;
            *(uint64_u *)v6 = 0;
            v7 = (void *)(v5 + 32);
            sub_140324820(*(uint64_u *)v7) /* likely */;
            *(uint128_u *)v5 = 0;
            *(uint128_u *)v6 = 0;
            *(uint128_u *)v7 = 0;
            v2 = v2 + 48;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x68_64 = 0;
    v8 = a1->f0x60_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x60_64 = 0;
    }
    return;
}
