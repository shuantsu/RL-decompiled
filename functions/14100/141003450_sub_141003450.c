/* sub_141003450 @ 0x141003450
 * 154 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003480 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410034a8 sub_14105ff60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141003450(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141003450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64; /* struct s_141003450_32 * */
    uint8_t _pad_0x68[40];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003450_0) == 152, "");

struct s_141003450_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003450_32) == 72, "");

// 0x141003450 sub_141003450 (154 bytes)
// likely: the result (heuristic)
int32_t sub_141003450(struct s_141003450_0 *a1)
{
    struct s_141003450_32 *v1;

    if (a1->f0x60_64 != 0) {
        return 1;
    }
    a1->f0x90_64 = a1->f0x90_64 | 0xfff800000000;
    v1 = (struct s_141003450_32 *)AK__MemoryMgr__Malloc(2, 72) /* likely */;
    if (v1 == NULL) {
        return 52;
    }
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)v1 + 16) = 0;
    *(uint128_u *)((void *)v1 + 32) = 0;
    *(uint128_u *)((void *)v1 + 48) = 0;
    v1->f0x40_64 = 0;
    sub_14105ff60(v1);
    v1->f0x38_32 = 0;
    v1->f0x40_64 = 0;
    v1->f0x0_32 = a1->f0x20_32;
    a1->f0x60_64 = (uint64_t)v1;
    return 1;
}
