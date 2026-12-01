/* sub_14080d820 @ 0x14080d820
 * 217 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d8a5 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14080d820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080d820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d820_1) == 12, "");

struct s_14080d820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint64_t f0x490_64; /* pointer */
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d820_0) == 1180, "");

struct s_14080d820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[128];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d820_32) == 332, "");

// 0x14080d820 sub_14080d820 (217 bytes)
// likely: that there is no result (heuristic)
void sub_14080d820(struct s_14080d820_0 *a1, struct s_14080d820_1 *a2)
{
    uint64_t v1, v4;
    int32_t v2, v5, v7, v8;
    void *v3;
    struct s_14080d820_32 *v6;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a2->f0x0_64 + v1);
        if ((int32_t)a1->f0x498_32 < 1) goto continue_b9;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x490_64);
            if (v6 != NULL) {
                if (v6->f0xc0_64 == *(uint64_u *)v3) {
                    VCALL(v6, 129)(v6, v3) /* likely */;
                    v6->f0x148_32 = v6->f0x148_32 | 0x10;
                    goto continue_b8;
                }
            }
            v6->f0x148_32 = v6->f0x148_32 & 0xffffffef;
        continue_b8:
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)a1->f0x498_32);
    continue_b9:
        v8 = v2 + 1;
        v1 = v1 + 24;
        v2 = v8;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
