/* sub_1403cfc90 @ 0x1403cfc90
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cfcc7 sub_140324c10
 *   0x1403cfce7 memcpy (import)
 *   0x1403cfcf5 sub_1402ee560
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b77418 slot 84, class_141b77788 slot 84, class_141b78548 slot 84
 * vtable slots:
 *   slot 84 of 0x141b77418 vtable_141b77418 [code]
 *   slot 84 of 0x141b77788 vtable_141b77788 [code]
 *   slot 84 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i64@rax sub_1403cfc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cfc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfc90_1) == 16, "");

struct s_1403cfc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1402ee560_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cfc90_0) == 208, "");

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

// 0x1403cfc90 sub_1403cfc90 (115 bytes)
// likely: the result (heuristic)
struct s_1403cfc90_1 *sub_1403cfc90(struct s_1403cfc90_0 *a1, struct s_1403cfc90_1 *a2)
{
    struct s_1402ee560_0 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_1402ee560_0 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_1402ee560(v1, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 5;
        a2->f0xc_32 = 5;
        v2 = sub_140324c10(v1, 10, 8) /* likely */;
        a2->f0x0_64 = v2;
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
