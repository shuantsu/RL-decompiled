/* sub_141598020 @ 0x141598020
 * 86 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141598030 sub_141595120
 *   0x14159803d sub_141595120
 *   0x141598048 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141598020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141598020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598020_0) == 92, "");

struct s_141598020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141598020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598020_32) == 64, "");

struct s_141598020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141598020_33) == 248, "");

// 0x141598020 sub_141598020 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141598020(struct s_141598020_0 *a1, void *a2)
{
    void *v1;

    if (sub_141595120(a1) == 0) {
        *(uint32_u *)a2 = a1->f0x58_32;
        return;
    }
    v1 = (void *)sub_141595120(a1);
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(VCALL(v1, 67)(v1) /* likely */ + 56) + 244);
    return;
}
