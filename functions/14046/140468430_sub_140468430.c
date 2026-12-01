/* sub_140468430 @ 0x140468430
 * 203 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140468473 sub_140324820
 *   0x140468489 sub_140324820
 *   0x14046849f sub_140324820
 *   0x1404684ac sub_1404685a0
 *   0x1404684b5 sub_1404685a0
 *   0x1404684bd sub_1404685a0
 *   0x1404684d8 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140468430(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140468430_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140468430_0) == 16, "");

// 0x140468430 sub_140468430 (203 bytes)
// likely: that there is no result (heuristic)
void sub_140468430(struct s_140468430_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)(a1->f0x0_64 + v2);
            *(uint64_u *)(v4 + 88) = 0;
            v5 = v4 + 80;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            *(uint64_u *)(v4 + 72) = 0;
            v7 = v4 + 64;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            *(uint64_u *)(v4 + 56) = 0;
            v9 = v4 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            sub_1404685a0(v4 + 32);
            sub_1404685a0(v4 + 16);
            sub_1404685a0(v4);
            v2 = v2 + 96;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_64 = 0;
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
