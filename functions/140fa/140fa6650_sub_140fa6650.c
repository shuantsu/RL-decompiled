/* sub_140fa6650 @ 0x140fa6650
 * 159 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa667c void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa6650(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6650_0) == 56, "");

// 0x140fa6650 sub_140fa6650 (159 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140fa6650(struct s_140fa6650_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5;
    void *v2, *v3;
    uint128_t v4;
    uint8_t local_18[16];

    if (a2 == NULL) {
        return 31;
    }
    v1 = a1->f0x20_64;
    *(ptr_u *)local_18 = a2;
    *(uint32_u *)&local_18[8] = a3;
    if (v1 == 0) {
        v1 = AK__MemoryMgr__Malloc(0, 24) /* likely */;
        if (v1 == 0) {
            return (uint64_t)0 != 0 ? (uint32_t)1 : 52;
        }
        *(uint64_u *)v1 = a1->f0x20_64;
        a1->f0x20_64 = v1;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        *(uint64_u *)v2 = v1;
    } else {
        a1->f0x10_64 = v1;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(uint128_u *)local_18;
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x20_64 = *(uint64_u *)v3;
    *(uint64_u *)v3 = 0;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v5 = a1->f0x18_64 + 8;
    *(uint128_u *)v5 = v4;
    return v5 != 0 ? (uint32_t)1 : 52;
}
