/* sub_141418ff0 @ 0x141418ff0
 * 229 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141907f sub_14136bdb0
 *   0x1414190ac (indirect)
 *   0x1414190c5 sub_14136c960
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141418ff0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e768; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x52_16, f0x80_64, f0x88_64 */

struct s_141418ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141418ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418ff0_32) == 88, "");

struct s_141418ff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141418ff0_33) == 8, "");

// 0x141418ff0 sub_141418ff0 (229 bytes)
// likely: that there is no result (heuristic)
void sub_141418ff0(struct class_14200e768 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct s_141418ff0_32 *v6, *v7;
    struct s_141418ff0_33 *v8;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x52_16;
    if ((v1 & 3) != 1 && (v1 & 0x40) == 0) {
        return;
    }
    v2 = a1->f0x28_64;
    v3 = v2 & 0xfffffffffffff000;
    v4 = *(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    v5 = (void *)(v4 + 160);
    if (*(uint32_u *)v5 != 0 && *(uint32_u *)(v4 + 164) != 0) {
        v6 = (struct s_141418ff0_32 *)a1->f0x30_64;
        shadow_0 = *(uint32_u *)(v4 + 204);
        sub_14136bdb0(v6->f0x50_64, &shadow_0, v5);
    }
    v7 = (struct s_141418ff0_32 *)a1->f0x30_64;
    v8 = (struct s_141418ff0_33 *)v7->f0x50_64;
    local_18 = a1->f0x80_64;
    local_10 = a1->f0x88_64;
    VCALL(v8, 32)(v8, &local_18, v7) /* likely */;
    if (*(uint32_u *)v5 != 0 && *(uint32_u *)(v4 + 164) != 0) {
        sub_14136c960(*(uint64_u *)(a1->f0x30_64 + 80));
    }
    return;
}
