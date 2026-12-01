/* sub_140e12520 @ 0x140e12520
 * 220 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e12572 sub_140324820
 *   0x140e1258b sub_140324820
 *   0x140e125a4 sub_140324820
 *   0x140e125c0 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e12520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e12520_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12520_1) == 16, "");

struct s_140e12520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12520_0) == 16, "");

// 0x140e12520 sub_140e12520 (220 bytes)
// likely: the result (heuristic)
struct s_140e12520_0 *sub_140e12520(struct s_140e12520_0 *a1, struct s_140e12520_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v10, v11;
    void *v5, *v7, *v9;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + a1->f0x0_64;
            *(uint64_u *)(v4 + 96) = 0;
            v5 = (void *)(v4 + 88);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 80) = 0;
            v7 = (void *)(v4 + 72);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v4 + 56) = 0;
            v9 = (void *)(v4 + 48);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v2 = v2 + 128;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a2->f0x8_64 = 0;
    return a1;
}
