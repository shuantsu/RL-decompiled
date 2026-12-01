/* sub_140fa5f80 @ 0x140fa5f80
 * 195 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5fa3 EnterCriticalSection (import)
 *   0x140fa5fdc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fa6025 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fa5f80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa5f80_32 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5f80_32) == 28, "");

struct s_140fa5f80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5f80_33) == 48, "");

// 0x140fa5f80 sub_140fa5f80 (195 bytes)
// likely: the result (heuristic)
void *sub_140fa5f80(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    struct s_140fa5f80_32 *v4;
    uint64_t v5;

    v1 = a1 + 104;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1 + (a3 != 1 ? (uint32_t)160 : 144);
    v3 = v2 + 8;
    v4 = *(ptr_u *)v3;
    for (;;) {
        if (v4 == NULL) {
            v4 = (struct s_140fa5f80_32 *)AK__MemoryMgr__Malloc(2, 48) /* likely */;
            if (v4 == NULL) break;
            v4->f0x18_32 = a2;
            v4->f0x0_64 = 0;
            *(uint64_u *)((void *)v4 + 8) = 0;
            *(uint64_u *)((void *)v4 + 16) = 0;
            *(uint64_u *)((void *)v4 + 32) = 0;
            *(uint64_u *)((void *)v4 + 40) = 0;
            v5 = *(uint64_u *)v3;
            if (v5 != 0) {
                v4->f0x0_64 = v5;
                *(ptr_u *)v3 = v4;
                break;
            }
            *(ptr_u *)v3 = v4;
            *(ptr_u *)v2 = v4;
            v4->f0x0_64 = 0;
            break;
        }
        if (a2 == v4->f0x18_32) break;
        v4 = (struct s_140fa5f80_32 *)v4->f0x0_64;
    }
    LeaveCriticalSection(v1) /* likely */;
    return (void *)v4;
}
