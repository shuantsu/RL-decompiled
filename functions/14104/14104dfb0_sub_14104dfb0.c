/* sub_14104dfb0 @ 0x14104dfb0
 * 212 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104dfc9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14104e000 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14104dfb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104dfb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dfb0_32) == 44, "");

struct s_14104dfb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104dfb0_33) == 9, "");

// 0x14104dfb0 sub_14104dfb0 (212 bytes)
// likely: the result (heuristic)
int32_t sub_14104dfb0(void *a1)
{
    struct s_14104dfb0_32 *v1;
    void *v2;
    struct s_14104dfb0_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_14104dfb0_32 *)AK__MemoryMgr__Malloc(0, 48) /* likely */;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return 2;
    }
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 1;
    *(ptr_u *)a1 = v1;
    v2 = (void *)AK__MemoryMgr__Malloc(0, 160) /* likely */;
    v1->f0x18_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return 1;
    }
    v1->f0x10_64 = (uint64_t)v2;
    v1->f0x20_32 = 4;
    v3 = v2 + 24;
    v4 = 0;
    for (;;) {
        if ((uint64_t)v3 != 16) {
            *(uint64_u *)((void *)v3 - 16) = 0;
            *(uint64_u *)((void *)v3 - 8) = 0;
            v3->f0x0_64 = 0;
            v3->f0x8_8 = 0;
        }
        v5 = v4 + 1;
        *(ptr_u *)v2 = (void *)v3 + 16;
        if (v5 < v1->f0x20_32) {
            v3 = (void *)v3 + 40;
            v2 = v2 + 40;
            v4 = v5;
        } else {
            break;
        }
    }
    *(uint64_u *)v2 = 0;
    return 1;
}
