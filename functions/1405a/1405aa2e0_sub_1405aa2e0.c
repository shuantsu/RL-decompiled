/* sub_1405aa2e0 @ 0x1405aa2e0
 * 228 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aa2f8 (indirect)
 *   0x1405aa302 sub_14037a890
 *   0x1405aa330 (indirect)
 *   0x1405aa34e (indirect)
 *   0x1405aa37f (indirect)
 *   0x1405aa3ae (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405aa2e0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1405aa2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa2e0_0) == 84, "");

// 0x1405aa2e0 sub_1405aa2e0 (228 bytes)
// likely: the result; parameter a2; the types of 1 variable (heuristic)
struct s_1405aa2e0_0 *sub_1405aa2e0(struct s_1405aa2e0_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v3, v6, v7;
    uint32_t v4;
    uint64_t v5;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 7)(a1) /* likely */;
    sub_14037a890(a1, a2 + 8) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 24, 4) /* likely */;
    } else {
        v1 = a2 + 27;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if ((int32_t)a1->f0x8_32 > 762) {
        return a1;
    }
    v4 = a1->f0x50_32;
    *(uint32_u *)shadow_0 = 0;
    if (v4 != 0) {
        v5 = (uint64_t)&shadow_0[3];
        v6 = 3;
        do {
            VCALL(a1, 1)(a1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
        return a1;
    }
    VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    return a1;
}
