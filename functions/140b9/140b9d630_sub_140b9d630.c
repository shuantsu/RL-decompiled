/* sub_140b9d630 @ 0x140b9d630
 * 233 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9d646 sub_140469f40
 *   0x140b9d65e (indirect)
 *   0x140b9d68f (indirect)
 *   0x140b9d6b9 (indirect)
 *   0x140b9d702 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b9d630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b9d630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9d630_1) == 174, "");

struct s_140b9d630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9d630_0) == 84, "");

// 0x140b9d630 sub_140b9d630 (233 bytes)
// likely: the result (heuristic)
struct s_140b9d630_0 *sub_140b9d630(struct s_140b9d630_0 *a1, struct s_140b9d630_1 *a2)
{
    void *v1;
    int32_t v2, v3;
    uint64_t v4;
    uint16_t v5;

    sub_140469f40(a1, a2);
    VCALL(a1, 1)(a1, (void *)a2 + 176, 1) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 172, 2) /* likely */;
    } else {
        v1 = (void *)a2 + 173;
        v2 = 1;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x18_32 == 0) {
        v4 = a2->f0xac_16;
    } else {
        v5 = a2->f0xac_16;
        if (v5 > 100) {
            a2->f0xac_16 = 0;
            return a1;
        }
        v4 = v5;
    }
    VCALL(a1, 1)(a1, (void *)a2 + 72, v4) /* likely */;
    return a1;
}
