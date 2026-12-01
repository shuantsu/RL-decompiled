/* sub_14145e870 @ 0x14145e870
 * 117 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145e887 sub_14145e2a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14145e870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145e870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e870_0) == 16, "");

struct s_14145e870_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145e870_16) == 107, "");

// 0x14145e870 sub_14145e870 (117 bytes)
// likely: the result (heuristic)
void *sub_14145e870(struct s_14145e870_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    struct s_14145e870_16 *v2;

    v1 = sub_14145e2a0(a1, (uint32_t)a2);
    if (v1 >= a1->f0x8_64) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + (v1 << 4));
    if (v2->f0x2c_32 == (uint32_t)a2 && v1 != -1 && v2->f0x2c_32 == (uint32_t)a2) {
        if (a3 == NULL) {
            return (void *)v2;
        }
        *(uint8_t *)a3 = (v2->f0x6a_8 >> 6) & 1;
        return (void *)v2;
    }
    return NULL;
}
