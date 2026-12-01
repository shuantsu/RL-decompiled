/* sub_141001fd0 @ 0x141001fd0
 * 156 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141001ffa void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141002021 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141001fd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141001fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141001fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001fd0_0) == 96, "");

struct s_141001fd0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141001fd0_32) == 20, "");

// 0x141001fd0 sub_141001fd0 (156 bytes)
// likely: the result (heuristic)
int32_t sub_141001fd0(struct s_141001fd0_0 *a1, uint32_t a2, int32_t a3)
{
    struct s_141001fd0_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141001fd0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v1 = (struct s_141001fd0_32 *)AK__MemoryMgr__Malloc(2, 24) /* likely */;
        if (v1 == NULL) {
            a1->f0x58_64 = 0;
            return 52;
        }
        v1->f0x0_32 = 0;
        v1->f0x10_32 = 0;
        a1->f0x58_64 = (uint64_t)v1;
    }
    if ((int32_t)v1->f0x0_32 <= a3) {
        v1->f0x0_32 = a3;
        v2 = AK__MemoryMgr__Malloc(2, a2 << 3) /* likely */;
        *(uint64_u *)(a1->f0x58_64 + 8) = v2;
        v3 = (struct s_141001fd0_32 *)a1->f0x58_64;
        if (v3->f0x8_64 == 0) {
            return 52;
        }
        v3->f0x10_32 = a2;
    }
    return 1;
}
