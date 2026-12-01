/* sub_141033a90 @ 0x141033a90
 * 108 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141033ab7 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141033a90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141033a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141033a90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033a90_0) == 16, "");

struct s_141033a90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141033a90_32) == 25, "");

// 0x141033a90 sub_141033a90 (108 bytes)
// likely: the result (heuristic)
int32_t sub_141033a90(struct s_141033a90_0 *a1, uint8_t a2)
{
    struct s_141033a90_32 *v1;

    v1 = (struct s_141033a90_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x18_8 = a2;
        return 1;
    }
    if (a2 == 0) {
        return 1;
    }
    v1 = (struct s_141033a90_32 *)AK__MemoryMgr__Malloc(2, 32) /* likely */;
    if (v1 == NULL) {
        a1->f0x8_64 = 0;
        return 52;
    }
    v1->f0x0_32 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_8 = 0;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_8 = a2;
    return 1;
}
