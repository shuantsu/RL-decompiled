/* sub_141952730 @ 0x141952730
 * 104 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195276d sub_14194ce50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141952730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141952730_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952730_2) == 12, "");

struct s_141952730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952730_1) == 8, "");

struct s_141952730_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[10];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952730_0) == 36, "");

struct s_141952730_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952730_3) == 12, "");

// 0x141952730 sub_141952730 (104 bytes)
// likely: that there is no result (heuristic)
void sub_141952730(struct s_141952730_0 *a1, struct s_141952730_1 *a2, struct s_141952730_2 *a3, struct s_141952730_3 *a4)
{
    uint16_t v1;
    uint64_t v2;

    a1->f0xc_32 = a3->f0x0_32;
    a1->f0x10_32 = a3->f0x4_32;
    a1->f0x14_32 = a3->f0x8_32;
    a1->f0x18_32 = a4->f0x0_32;
    a1->f0x1c_32 = a4->f0x4_32;
    a1->f0x20_32 = a4->f0x8_32;
    v1 = a1->f0x0_16;
    sub_14194ce50(a2, v1);
    v2 = a2->f0x0_64 + ((uint64_t)v1 >> 5 << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | shl32(1, (uint8_t)((uint32_t)v1 & 0x1f));
    return;
}
