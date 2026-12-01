/* sub_141088320 @ 0x141088320
 * 186 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108834f sub_1410880a0
 *   0x141088390 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21b90 g_141f21b90 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_141088320(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410880a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141088320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088320_0) == 16, "");

struct s_141088320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088320_32) == 20, "");

// 0x141088320 sub_141088320 (186 bytes)
// likely: the result (heuristic)
void *sub_141088320(struct s_141088320_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4;
    struct s_141088320_32 *v5;

    v1 = a1->f0x8_32;
    if (v1 >= a1->f0xc_32) {
        if ((uint8_t)sub_1410880a0(a1) == 0) {
            return NULL;
        }
    }
    if (v1 >= a1->f0xc_32) {
        return NULL;
    }
    v2 = a1->f0x8_32;
    a1->f0x8_32 = v2 + 1;
    v3 = a1->f0x0_64 + ((uint64_t)v2 << 3);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)(g_141f21b90 + ((int64_t)a2 << 2));
    *(uint64_u *)v3 = 0;
    v5 = (struct s_141088320_32 *)AK__MemoryMgr__Malign(v4) /* likely */;
    v6 = a1->f0x8_32 - 1;
    if (v5 != NULL) {
        *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v6 << 3)) = v5;
        v5->f0x0_32 = a3;
        v5->f0x4_32 = a3;
        v5->f0x8_32 = 0;
        v5->f0xc_64 = 0;
        return (void *)v5;
    }
    a1->f0x8_32 = v6;
    return NULL;
}
