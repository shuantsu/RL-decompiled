/* sub_1409583f0 @ 0x1409583f0
 * 197 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095840d sub_140957420
 *   0x140958459 (indirect)
 *   0x14095849a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2130 g_1422c2130 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409583f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140957420_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409583f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409583f0_2) == 48, "");

struct s_1409583f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409583f0_1) == 48, "");

struct s_1409583f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[317];
    uint8_t f0x269_8;
    uint8_t _pad_0x26a[2];
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409583f0_0) == 632, "");

// 0x1409583f0 sub_1409583f0 (197 bytes)
// likely: that there is no result (heuristic)
void sub_1409583f0(struct s_1409583f0_0 *a1, struct s_1409583f0_1 *a2, struct s_1409583f0_2 *a3)
{
    void *v1, *v2;

    sub_140957420(a1);
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 90)(v1, a1->f0x128_32, a2->f0x28_64, a1->f0x269_8, 0, a1->f0x26c_32, a1->f0x270_32, a1->f0x274_32) /* likely */;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 90)(v2, a1->f0x128_32 + 1, a3->f0x28_64, (void *)a3 == &g_1422c2130 ? (uint32_t)0 : 4, 0, 0, 0, 1) /* likely */;
    return;
}
