/* sub_14195c280 @ 0x14195c280
 * 199 bytes, 6 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01d20
 * calls:
 *   0x14195c2ab EnterCriticalSection (import)
 *   0x14195c2cf sub_14195c520
 *   0x14195c32b LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14195c280(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195c280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_14195c280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c280_0) == 48, "");

struct s_14195c280_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c280_16) == 20, "");

struct s_14195c280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c280_32) == 68, "");

// 0x14195c280 sub_14195c280 (199 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_14195c280_16 *sub_14195c280(struct s_14195c280_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_14195c280_16 *v2;
    uint32_t v3, v4, v5;

    v1 = (void *)a1 + 48;
    EnterCriticalSection(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    if (a1->f0x24_32 != 0) {
        a1->f0x24_32 = a1->f0x24_32 - 1;
        v2 = (struct s_14195c280_16 *)(((uint64_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x24_32 << 1)) << 5) + a1->f0x8_64);
    } else {
        v3 = a1->f0x14_32;
        v4 = a1->f0x10_32;
        if (v4 <= v3) {
            sub_14195c520((void *)a1 + 8, (uint32_t)(((uint64_t)v4 << 1) + 1));
        }
        v5 = a1->f0x14_32;
        v2 = (struct s_14195c280_16 *)(((uint64_t)v5 << 5) + a1->f0x8_64);
        a1->f0x14_32 = v5 + 1;
        *(uint32_u *)((void *)v2 + 12) = (*(uint32_u *)(a1->f0x28_64 + 64) << 22) + ((uint32_t)(uint16_t)v3 + 0x3c0000);
        *(ptr_u *)((void *)v2 + 24) = a1;
    }
    v2->f0x10_32 = 5;
    v2->f0x8_32 = 7;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
