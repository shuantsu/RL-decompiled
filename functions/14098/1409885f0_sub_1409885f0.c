/* sub_1409885f0 @ 0x1409885f0
 * 150 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098862f sub_1402d7bd0
 *   0x14098864b sub_140324c10
 *   0x140988663 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409885f0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409885f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409885f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409885f0_0) == 16, "");

struct s_1409885f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409885f0_32) == 16, "");

// 0x1409885f0 sub_1409885f0 (150 bytes)
// likely: the result (heuristic)
struct s_1409885f0_0 *sub_1409885f0(struct s_1409885f0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1409885f0_32 *v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6;

    v1 = (struct s_1409885f0_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v2 + a3;
    v1->f0x8_32 = v3;
    v4 = v1->f0xc_32;
    if (v3 > v4) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 1);
        v1->f0xc_32 = v5;
        v6 = v1->f0x0_64;
        if (v6 != 0 || v5 >= 1) {
            v1->f0x0_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    memcpy(v2 + *(uint64_u *)a1->f0x8_64, a2, a3) /* likely */;
    return a1;
}
