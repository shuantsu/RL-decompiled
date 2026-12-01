/* sub_140cfa100 @ 0x140cfa100
 * 132 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfa11e sub_14038f5c0
 *   0x140cfa174 sub_140ce07e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cfa100(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfa100_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfa100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140cfa100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa100_0) == 120, "");

struct s_140cfa100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa100_32) == 76, "");

// 0x140cfa100 sub_140cfa100 (132 bytes)
// likely: that there is no result (heuristic)
void sub_140cfa100(struct s_140cfa100_0 *a1, uint32_t a2)
{
    struct s_140cfa100_32 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140cfa100_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_140cfa100_32 *)sub_14038f5c0(80) /* likely */;
        *(ptr_u *)shadow_0 = v1;
        if (v1 != NULL) {
            *(ptr_u *)shadow_0 = v1;
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0;
            *(ptr_u *)shadow_0 = (void *)v1 + 16;
            v1->f0x20_64 = 0;
            v1->f0x28_64 = 0;
            v1->f0x30_64 = 0;
            v1->f0x40_64 = 0;
            v1->f0x48_32 = 0;
        }
        a1->f0x70_64 = (uint64_t)v1;
    }
    *(uint32_u *)shadow_0 = a2;
    sub_140ce07e0(v1, shadow_1, shadow_0, 0);
    return;
}
