/* sub_1410473a0 @ 0x1410473a0
 * 218 bytes, 4 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410473c8 void AK::MemoryMgr::Free(int, void*)
 *   0x141047408 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14104741d memset (import)
 *   0x141047451 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410473a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410473a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64; /* struct s_1410473a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410473a0_0) == 40, "");

struct s_1410473a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410473a0_32) == 56, "");

// 0x1410473a0 sub_1410473a0 (218 bytes)
// likely: the result (heuristic)
int32_t sub_1410473a0(struct s_1410473a0_0 *a1, uint32_t a2)
{
    struct s_1410473a0_32 *v1;
    uint32_t v2;

    AK__MemoryMgr__Free(6) /* likely */;
    a1->f0x20_64 = 0;
    a1->f0xd_8 = a1->f0xd_8 | 0xf;
    a1->f0x19_8 = a1->f0x19_8 | 0xf;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    a1->f0x0_32 = a2;
    v1 = (struct s_1410473a0_32 *)AK__MemoryMgr__Malign(6) /* likely */;
    if (v1 == NULL) {
        a1->f0x20_64 = (uint64_t)v1;
        AK__MemoryMgr__Free(6) /* likely */;
        a1->f0x20_64 = 0;
        v2 = 2;
    } else {
        memset(v1, 0, ((uint32_t)(uint8_t)a2 << 5) + 56) /* likely */;
        v1->f0x28_64 = (uint64_t)v1 + 56;
        v1->f0x30_64 = ((uint64_t)(uint8_t)a2 << 4) + 56 + (uint64_t)v1;
        a1->f0x20_64 = (uint64_t)v1;
        v2 = 1;
    }
    return v2;
}
