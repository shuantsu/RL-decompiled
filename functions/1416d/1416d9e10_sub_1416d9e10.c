/* sub_1416d9e10 @ 0x1416d9e10
 * 188 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d9e61 sub_1416ef9d0
 *   0x1416d9e90 (indirect)
 *   0x1416d9e9a sub_1416ef800
 *   0x1416d9eb1 sub_1416ef760
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416d9e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416d9e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9e10_0) == 216, "");

struct s_1416d9e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d9e10_32) == 64, "");

// 0x1416d9e10 sub_1416d9e10 (188 bytes)
// likely: that there is no result (heuristic)
void sub_1416d9e10(struct s_1416d9e10_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    struct s_1416d9e10_32 *v3;
    uint64_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    shadow_0 = a2;
    if (a2 == -1) {
        return;
    }
    v2 = v1 + 184;
    v3 = (struct s_1416d9e10_32 *)sub_1416ef9d0(v2, &shadow_0, 8) /* likely */;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(v1 + 96);
        if (v4 != 0) {
            ((fn_t)v4)(a1, a2, 4, *(uint64_u *)(v1 + 104), v3->f0x38_64) /* likely */;
        }
        shadow_2 = a2;
        sub_1416ef800(v3);
        sub_1416ef760(v2, &shadow_2, 8) /* likely */;
    }
    return;
}
