/* sub_14109f830 @ 0x14109f830
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109f845 AK::ReadBytesMem::ReadBytesMem(void const*, int)
 *   0x14109f852 sub_14109d670
 *   0x14109f862 virtual AK::ReadBytesMem::~ReadBytesMem(void)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14109f830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109f830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f830_1) == 12, "");

struct s_14109d670_0; /* likely: accessed elsewhere (types.h) */

// 0x14109f830 sub_14109f830 (64 bytes)
// likely: the result (heuristic)
int8_t sub_14109f830(struct s_14109d670_0 *a1, struct s_14109f830_1 *a2)
{
    bool v1;
    uint8_t local_28[32];

    AK__ReadBytesMem__ReadBytesMem_void_const_ptr_int((struct class_141f17398 *)local_28, a2->f0x0_64, a2->f0x8_32);
    v1 = (uint32_t)sub_14109d670(a1, local_28) == 1;
    AK__ReadBytesMem__dtor((struct class_141f17398 *)local_28);
    return v1;
}
