/* sub_141810980 @ 0x141810980
 * 275 bytes, 16 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418109d1 (indirect)
 *   0x1418109e6 (indirect)
 *   0x1418109f5 (indirect)
 *   0x141810a08 (indirect)
 *   0x141810a19 (indirect)
 *   0x141810a36 (indirect)
 *   0x141810a45 (indirect)
 *   0x141810a58 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141810980(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810980_0) == 16, "");

struct s_141810980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141810980_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810980_32) == 64, "");

struct s_141810980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810980_33) == 56, "");

// 0x141810980 sub_141810980 (275 bytes)
// likely: the result (heuristic)
uint64_t sub_141810980(struct s_141810980_0 *a1)
{
    int64_t v1, v12;
    uint64_t v2;
    struct s_141810980_32 *v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint32_t v11;

    v1 = a1->f0x8_64 - a1->f0x0_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3->f0x20_32 != 0) goto continue_b13;
        v4 = *(ptr_u *)(v3->f0x38_64 + 48);
        v5 = (void *)VCALL(v4, 32)(v4) /* likely */;
        while (v5 != NULL) {
            v6 = (void *)VCALL(v5, 33)(v5) /* likely */;
            v7 = (void *)VCALL(v5, 13)(v5) /* likely */;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1) /* likely */;
            }
            v5 = v6;
        }
        v8 = (void *)VCALL(v4, 33)(v4) /* likely */;
        if (v8 == NULL) goto continue_b13;
        do {
            v9 = (void *)VCALL(v8, 33)(v8) /* likely */;
            v10 = (void *)VCALL(v8, 13)(v8) /* likely */;
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1) /* likely */;
            }
            v8 = v9;
        } while (v8 != NULL);
    continue_b13:
        v11 = (uint32_t)v2 + 1;
        v12 = a1->f0x8_64 - a1->f0x0_64;
        v2 = v11;
    } while (v11 < (uint32_t)((uint64_t)v12 >> 3));
    return v12 >> 3;
}
