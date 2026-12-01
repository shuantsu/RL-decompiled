/* sub_141052580 @ 0x141052580
 * 189 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410525e0 sub_141053230
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141052580(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141052580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052580_1) == 24, "");

// 0x141052580 sub_141052580 (189 bytes)
// likely: the result (heuristic)
int32_t sub_141052580(uint64_t a1, struct s_141052580_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x10_32;
    v3 = v1 + ((uint64_t)v2 << 2);
    for (; v1 != v3; v1 = (uint64_t)v1 + 4) {
        if (*(uint32_u *)v1 == a3) break;
    }
    if ((v1 != v3 ? (uint64_t)v1 : 0) != 0) {
        return 57;
    }
    v4 = a2->f0x14_32;
    if (v2 >= v4) {
        if ((uint8_t)sub_141053230(a2, v4 == 0 ? 1 : (v4 >> 1) + v4) == 0) {
            return 2;
        }
    }
    if (v2 >= a2->f0x14_32) {
        return 2;
    }
    v5 = a2->f0x10_32;
    a2->f0x10_32 = v5 + 1;
    v6 = a2->f0x8_64 + ((uint64_t)v5 << 2);
    if (v6 == 0) {
        return 2;
    }
    *(uint32_u *)v6 = a3;
    return 1;
}
