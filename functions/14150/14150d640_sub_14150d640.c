/* sub_14150d640 @ 0x14150d640
 * 87 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d667 (indirect)
 *   0x14150d68d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150d640(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a4850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14150d640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14150d640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d640_0) == 56, "");

struct s_14150d640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d640_32) == 232, "");

// 0x14150d640 sub_14150d640 (87 bytes)
// likely: that there is no result (heuristic)
void sub_14150d640(struct s_14150d640_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v2;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = *(ptr_u *)(a1->f0x30_64 + 224);
    v2 = (void *)VCALL(v1, 77)(v1) /* likely */;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, local_18, shadow_1, &shadow_2, 0x4000) /* likely */;
    }
    return;
}
