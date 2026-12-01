/* sub_140fae150 @ 0x140fae150
 * 103 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fae160 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fae150(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fae150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae150_32) == 96, "");

// 0x140fae150 sub_140fae150 (103 bytes)
// likely: the result (heuristic)
int32_t sub_140fae150(void *a1)
{
    struct s_140fae150_32 *v1;

    v1 = (struct s_140fae150_32 *)AK__MemoryMgr__Malloc(0, 96) /* likely */;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return 52;
    }
    v1->f0x0_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    *(ptr_u *)a1 = v1;
    return 1;
}
