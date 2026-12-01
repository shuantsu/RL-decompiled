/* sub_14015b900 @ 0x14015b900
 * 194 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015b90f _byteswap_ulong (import)
 *   0x14015b919 _byteswap_ulong (import)
 *   0x14015b924 _byteswap_ulong (import)
 *   0x14015b92f _byteswap_ulong (import)
 *   0x14015b93a _byteswap_ulong (import)
 *   0x14015b945 _byteswap_ulong (import)
 *   0x14015b950 _byteswap_ulong (import)
 *   0x14015b95b _byteswap_ulong (import)
 *   0x14015b966 _byteswap_ulong (import)
 *   0x14015b971 _byteswap_ulong (import)
 *   0x14015b97c _byteswap_ulong (import)
 *   0x14015b987 _byteswap_ulong (import)
 *   0x14015b992 _byteswap_ulong (import)
 *   0x14015b99d _byteswap_ulong (import)
 *   0x14015b9a8 _byteswap_ulong (import)
 *   0x14015b9b3 _byteswap_ulong (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14015b900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015b900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b900_1) == 64, "");

struct s_14015b900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14015b900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b900_0) == 56, "");

struct s_14015b900_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015b900_32) == 64, "");

// 0x14015b900 sub_14015b900 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14015b900(struct s_14015b900_0 *a1, struct s_14015b900_1 *a2)
{
    struct s_14015b900_32 *v1;

    v1 = (struct s_14015b900_32 *)a1->f0x30_64;
    v1->f0x0_32 = (uint32_t)_byteswap_ulong(a2->f0x0_32) /* likely */;
    v1->f0x4_32 = (uint32_t)_byteswap_ulong(a2->f0x4_32) /* likely */;
    v1->f0x8_32 = (uint32_t)_byteswap_ulong(a2->f0x8_32) /* likely */;
    v1->f0xc_32 = (uint32_t)_byteswap_ulong(a2->f0xc_32) /* likely */;
    v1->f0x10_32 = (uint32_t)_byteswap_ulong(a2->f0x10_32) /* likely */;
    v1->f0x14_32 = (uint32_t)_byteswap_ulong(a2->f0x14_32) /* likely */;
    v1->f0x18_32 = (uint32_t)_byteswap_ulong(a2->f0x18_32) /* likely */;
    v1->f0x1c_32 = (uint32_t)_byteswap_ulong(a2->f0x1c_32) /* likely */;
    v1->f0x20_32 = (uint32_t)_byteswap_ulong(a2->f0x20_32) /* likely */;
    v1->f0x24_32 = (uint32_t)_byteswap_ulong(a2->f0x24_32) /* likely */;
    v1->f0x28_32 = (uint32_t)_byteswap_ulong(a2->f0x28_32) /* likely */;
    v1->f0x2c_32 = (uint32_t)_byteswap_ulong(a2->f0x2c_32) /* likely */;
    v1->f0x30_32 = (uint32_t)_byteswap_ulong(a2->f0x30_32) /* likely */;
    v1->f0x34_32 = (uint32_t)_byteswap_ulong(a2->f0x34_32) /* likely */;
    v1->f0x38_32 = (uint32_t)_byteswap_ulong(a2->f0x38_32) /* likely */;
    v1->f0x3c_32 = (uint32_t)_byteswap_ulong(a2->f0x3c_32) /* likely */;
    return;
}
