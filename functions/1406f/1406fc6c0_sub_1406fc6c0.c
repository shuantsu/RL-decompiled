/* sub_1406fc6c0 @ 0x1406fc6c0
 * 178 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fc70a sub_140324820
 *   0x1406fc720 sub_140324820
 *   0x1406fc731 sub_1417096b8
 *   0x1406fc751 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406fc6c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fc6c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406fc6c0_0) == 16, "");

struct s_1406fc6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fc6c0_32) == 56, "");

// 0x1406fc6c0 sub_1406fc6c0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_1406fc6c0(struct s_1406fc6c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    struct s_1406fc6c0_32 *v5;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x0_64 + v2 + 8;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b8;
            v5->f0x30_64 = 0;
            v6 = v5->f0x28_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                v5->f0x28_64 = 0;
            }
            v5->f0x20_64 = 0;
            v7 = v5->f0x18_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                v5->f0x18_64 = 0;
            }
            sub_14038f780();
            *(uint64_u *)v4 = 0;
        continue_b8:
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
