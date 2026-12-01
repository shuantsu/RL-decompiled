/* sub_1415205f0 @ 0x1415205f0
 * 246 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520654 (indirect)
 *   0x141520672 (indirect)
 *   0x14152069e (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415205f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fee60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1415205f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415205f0_0) == 40, "");

// 0x1415205f0 sub_1415205f0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_1415205f0(struct s_1415205f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9;
    void *v6, *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_64;
    if (a2 <= v1) {
        if (a2 < v1) {
            a1->f0x8_64 = a2;
        }
        return;
    }
    v2 = a1->f0x10_64;
    v3 = (a2 + 1023) >> 10;
    if (v2 >= v3) {
        a1->f0x8_64 = a2;
        return;
    }
    do {
        v4 = a1->f0x18_64;
        if (v2 < v4) goto continue_b8;
        v5 = a1->f0x20_64;
        v6 = *(ptr_u *)&g_14251f348;
        if (v5 == 0) {
            shadow_0 = 2;
            v7 = VCALL(v6, 14)(v6, a1, 40, &shadow_0) /* likely */;
        } else {
            v7 = VCALL(v6, 11)(v6, v5, (v4 << 3) + 40) /* likely */;
        }
        a1->f0x18_64 = a1->f0x18_64 + 5;
        a1->f0x20_64 = v7;
    continue_b8:
        v8 = *(ptr_u *)&g_14251f348;
        shadow_0 = 2;
        v9 = VCALL(v8, 14)(v8, a1, 8192, &shadow_0) /* likely */;
        *(uint64_u *)(a1->f0x20_64 + (v2 << 3)) = v9;
        v2 = v2 + 1;
        a1->f0x10_64 = a1->f0x10_64 + 1;
    } while (v2 < v3);
    a1->f0x8_64 = a2;
    return;
}
