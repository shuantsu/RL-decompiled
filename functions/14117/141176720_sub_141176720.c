/* sub_141176720 @ 0x141176720
 * 191 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa9a0
 * calls:
 *   0x141176761 sub_141123460
 *   0x141176789 sub_141176480
 *   0x1411767cb sub_141123460
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141176720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141176480_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141176720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64; /* pointer */
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176720_0) == 468, "");

// 0x141176720 sub_141176720 (191 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141176720(struct s_141176720_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x1c8_64;
    if (v1 != NULL) {
        a1->f0x1c8_64 = *(uint64_u *)v1;
        sub_141123460(v1, 256) /* likely */;
        return v1;
    }
    v2 = a1->f0x1d0_32;
    if (v2 != 584) {
        v3 = v2;
    } else {
        sub_141176480(a1);
        v3 = a1->f0x1d0_32;
    }
    v4 = (void *)(a1->f0x1c0_64 + 12 + (int64_t)(int32_t)v3 * 448);
    a1->f0x1d0_32 = v3 + 1;
    if (v4 != NULL) {
        sub_141123460(v4, 256) /* likely */;
    }
    return v4;
}
