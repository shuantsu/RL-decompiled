/* sub_141392cb0 @ 0x141392cb0
 * 132 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141392ce1 (indirect)
 *   0x141392d00 sub_14137b5a0
 *   0x141392d21 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141392cb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141392cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141392cb0_0) == 32, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141392cb0 sub_141392cb0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_141392cb0(struct s_141392cb0_0 *a1)
{
    void *v1, *v2, *v4, *v6, *v9;
    uint32_t v3;
    uint64_t v5, v8;
    struct s_14137b5a0_0 *v7;

    v1 = (void *)(a1->f0x18_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = a1->f0x8_64;
    v6 = (void *)(a1->f0x0_64 + ((v5 - 1) << 3));
    while (v5 != 0) {
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_14137b5a0(v7);
        }
        v6 = v6 - 8;
        v5 = v5 - 1;
    }
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v8) /* likely */;
    }
    return;
}
