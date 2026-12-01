/* sub_140fa4f50 @ 0x140fa4f50
 * 217 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa4fa3 sub_14100b1a0
 *   0x140fa4fb5 sub_14100b860
 *   0x140fa4fd3 (indirect)
 *   0x140fa4fe8 (indirect)
 *   0x140fa5001 sub_1410065a0
 *   0x140fa501b sub_140fa3dd0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518358 g_142518358 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f172f8 slot 8, class_141f1b960 slot 8, class_141f1bd18 slot 8, class_141f1dac0 slot 8, class_141f1dba0 slot 8, class_141f1f458 slot 8, class_141f21c18 slot 8, class_142070668 slot 8
 * vtable slots:
 *   slot 8 of 0x141f172f8 vtable_141f172f8 [code]
 *   slot 8 of 0x141f1b960 vtable_141f1b960 [code]
 *   slot 8 of 0x141f1bd18 vtable_141f1bd18 [code]
 *   slot 8 of 0x141f1dac0 vtable_141f1dac0 [code]
 *   slot 8 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 8 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 8 of 0x141f21c88 vtable_141f21c88 [code]
 *   slot 8 of 0x1420706f8 vtable_1420706f8 [code]
 * interface:
 *   signature: void sub_140fa4f50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa4f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1410065a0_0 * */
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4f50_0) == 100, "");

struct s_140fa4f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4f50_32) == 20, "");

struct s_1410065a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa4f50 sub_140fa4f50 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4f50(struct s_140fa4f50_0 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v4, v5, v7;
    uint32_t v3;
    void *v8;
    struct s_1410065a0_0 *v9;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 24;
        v3 = v1;
        do {
            v4 = a1->f0x58_64 + v2;
            if (*(uint32_u *)(*(uint64_u *)(v4 + 16) + 16) != 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            shadow_0 = 1;
            sub_14100b1a0((void *)a1 + 88, v3, &shadow_0);
            if (shadow_0 == 0) {
                sub_14100b860(a1, v5);
            }
        continue_b5:
            v6 = v3 - 1;
            v2 = v2 - 24;
            v3 = v6;
        } while ((int32_t)v3 > -1);
    }
    v7 = VCALL(a1, 7)(a1) /* likely */;
    v8 = (void *)VCALL(a1, 6)(a1, &shadow_0) /* likely */;
    v9 = (struct s_1410065a0_0 *)a1->f0x50_64;
    if (v9 != NULL) {
        sub_1410065a0(v9, a1, v8, (uint8_t)v7);
        if (a1->f0x50_64 == 0) {
            a1->f0x50_64 = (uint64_t)v9;
            sub_140fa3dd0(&g_142518358, a1);
        }
    }
    return;
}
