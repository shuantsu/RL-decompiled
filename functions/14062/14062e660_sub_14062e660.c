/* sub_14062e660 @ 0x14062e660
 * 303 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062e67f sub_14037a890
 *   0x14062e6af (indirect)
 *   0x14062e6c8 (indirect)
 *   0x14062e6d5 (indirect)
 *   0x14062e6ff (indirect)
 *   0x14062e718 (indirect)
 *   0x14062e74f (indirect)
 *   0x14062e779 (indirect)
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14062e660(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14062e660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062e660_0) == 84, "");

// 0x14062e660 sub_14062e660 (303 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_14062e660_0 *sub_14062e660(struct s_14062e660_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v7;
    int32_t v2, v3, v5, v6, v8, v9;

    sub_14037a890(a1, a2) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 16, 4) /* likely */;
    } else {
        v1 = a2 + 19;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    VCALL(a1, 7)(a1, a2 + 24) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 32, 4) /* likely */;
    } else {
        v4 = a2 + 35;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 36, 4) /* likely */;
        return a1;
    }
    v7 = a2 + 39;
    v8 = 3;
    do {
        VCALL(a1, 1)(a1, v7, 1) /* likely */;
        v9 = v8 - 1;
        v7 = v7 - 1;
        v8 = v9;
    } while (v8 > -1);
    return a1;
}
