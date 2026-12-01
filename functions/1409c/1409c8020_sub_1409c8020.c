/* sub_1409c8020 @ 0x1409c8020
 * 202 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8060 sub_1409c8020
 *   0x1409c806d sub_1417096b8
 *   0x1409c809c sub_140324c10
 *   0x1409c80b2 sub_140324820
 *   0x1409c80c8 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c8020(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c8020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8020_0) == 40, "");

// 0x1409c8020 sub_1409c8020 (202 bytes)
// likely: that there is no result (heuristic)
void sub_1409c8020(struct s_1409c8020_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7;
    int32_t v2, v4;

    if ((int32_t)a1->f0x20_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint64_u *)(v1 + a1->f0x18_64);
            if (v3 != 0) {
                sub_1409c8020(v3) /* likely */;
                sub_14038f780();
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)a1->f0x20_32);
    }
    a1->f0x20_32 = 0;
    if (a1->f0x24_32 != 0) {
        a1->f0x24_32 = 0;
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            a1->f0x18_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    a1->f0x20_64 = 0;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
