/* sub_1402ee560 @ 0x1402ee560
 * 115 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ee593 sub_140324c10
 *   0x1402ee5b3 memcpy (import)
 *   0x1402ee5c5 sub_1403c4d50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i64@rax sub_1402ee560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ee560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee560_1) == 16, "");

struct s_1402ee560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee560_0) == 60, "");

// 0x1402ee560 sub_1402ee560 (115 bytes)
// likely: the result (heuristic)
struct s_1402ee560_1 *sub_1402ee560(struct s_1402ee560_0 *a1, struct s_1402ee560_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, a2);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 16;
        a2->f0xc_32 = 16;
        v1 = sub_140324c10(0, 32, 8) /* likely */;
        a2->f0x0_64 = v1;
        v2 = a2->f0x8_32;
        if (v2 != 0) {
            memcpy(v1, u"<uninitialized>", (int64_t)v2 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
