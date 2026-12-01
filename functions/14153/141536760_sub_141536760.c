/* sub_141536760 @ 0x141536760
 * 183 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536794 (indirect)
 *   0x1415367b2 (indirect)
 *   0x1415367f0 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141536760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fee60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141536760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536760_0) == 40, "");

// 0x141536760 sub_141536760 (183 bytes)
// likely: the result (heuristic)
int8_t sub_141536760(struct s_141536760_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6, v7;
    void *v3, *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x18_64;
    if (a2 >= v1) {
        v2 = a1->f0x20_64;
        v3 = *(ptr_u *)&g_14251f348;
        if (v2 == 0) {
            shadow_0 = 2;
            v4 = VCALL(v3, 14)(v3, a1, 40, &shadow_0) /* likely */;
        } else {
            v4 = VCALL(v3, 11)(v3, v2, (v1 << 3) + 40) /* likely */;
        }
        if (v4 == 0) {
            return 0;
        }
        a1->f0x18_64 = a1->f0x18_64 + 5;
        a1->f0x20_64 = v4;
    }
    v5 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v6 = VCALL(v5, 14)(v5, a1, 8192, &shadow_0) /* likely */;
    v7 = a2 << 3;
    *(uint64_u *)(a1->f0x20_64 + v7) = v6;
    if (*(uint64_u *)(a1->f0x20_64 + v7) == 0) {
        return 0;
    }
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return 1;
}
