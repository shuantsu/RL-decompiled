/* sub_141024cb0 @ 0x141024cb0
 * 308 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141024ce9 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141024cfb void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141024d7c sub_140fed660
 *   0x141024d8e sub_141023660
 *   0x141024d9d sub_140fecf50
 *   0x141024dca void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141024cb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141024cb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024cb0_0) == 16, "");

struct s_141024cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141024cb0_32) == 28, "");

// 0x141024cb0 sub_141024cb0 (308 bytes)
// likely: the result (heuristic)
int8_t sub_141024cb0(struct s_141024cb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9;
    void *v6;
    struct s_141024cb0_32 *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = a1->f0x0_64;
    v4 = (uint64_t)v2 * 48;
    if (v3 == 0) {
        v5 = AK__MemoryMgr__Malloc(v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)a1->f0x0_64;
        if (v6 != NULL && (uint64_t)v6 != v5) {
            if (v1 != 0) {
                v7 = (struct s_141024cb0_32 *)(v5 + 8);
                v8 = v1;
                do {
                    if ((uint64_t)v7 != 8) {
                        v7->f0x0_64 = 0;
                        v7->f0x8_64 = 0;
                        v7->f0x10_64 = 0;
                        v7->f0x18_32 = 0;
                        sub_140fed660(v7, 0, __noarg) /* likely */;
                    }
                    v9 = 0xfffffffffffffff8 - v5 + (uint64_t)v7;
                    sub_141023660((void *)v7 - 8, a1->f0x0_64 + v9);
                    sub_140fecf50(a1->f0x0_64 + 8 + v9);
                    v7 = (void *)v7 + 48;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v5 = AK__MemoryMgr__Realloc(0, v3, v4) /* likely */;
        if (v5 == 0) {
            return 0;
        }
    }
    a1->f0x0_64 = v5;
    a1->f0xc_32 = v2;
    return 1;
}
