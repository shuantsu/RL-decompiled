/* sub_141856460 @ 0x141856460
 * source (likely, from 1 reporter call): ..\..\common\src\platform\PxcPoolMalloc.cpp:94
 * 294 bytes, 17 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141856477 EnterCriticalSection (import)
 *   0x141856480 LeaveCriticalSection (import)
 *   0x14185649e sub_141856a80
 *   0x1418564d1 sub_141856af0
 *   0x141856507 sub_1418569a0
 *   0x141856546 sub_141856a10
 * tail calls:
 *   sub_1417dc5f0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090728 "..\\..\\common\\src\\platform\\PxcPoolMalloc.cpp"
 * globals:
 *   0x14255b958 g_14255b958 read 8
 * interface:
 *   signature: i64@rax sub_141856460(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141856460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856460_32) == 72, "");

struct s_141856460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856460_33) == 104, "");

struct s_141856460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856460_34) == 136, "");

struct s_141856460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141856460_35) == 168, "");

// 0x141856460 sub_141856460 (294 bytes)
// likely: the result (heuristic)
void *sub_141856460(uint64_t a1)
{
    uint64_t v1;
    struct s_141856460_32 *v2;
    void *v3, *v5, *v7, *v9;
    struct s_141856460_33 *v4;
    struct s_141856460_34 *v6;
    struct s_141856460_35 *v8;

    v1 = *(uint64_u *)&g_14255b958;
    EnterCriticalSection(v1) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    if (a1 <= 4) {
        v2 = *(ptr_u *)&g_14255b958;
        if (v2->f0x40_64 == 0) {
            sub_141856a80((void *)v2 + 40);
        }
        v3 = (void *)v2->f0x40_64;
        v2->f0x40_64 = *(uint64_u *)v3;
        return v3;
    }
    if (a1 <= 8) {
        v4 = *(ptr_u *)&g_14255b958;
        if (v4->f0x60_64 == 0) {
            sub_141856af0((void *)v4 + 72);
        }
        v5 = (void *)v4->f0x60_64;
        v4->f0x60_64 = *(uint64_u *)v5;
        return v5;
    }
    if (a1 <= 16) {
        v6 = *(ptr_u *)&g_14255b958;
        if (v6->f0x80_64 == 0) {
            sub_1418569a0((void *)v6 + 104);
        }
        v7 = (void *)v6->f0x80_64;
        v6->f0x80_64 = *(uint64_u *)v7;
        return v7;
    }
    if (a1 > 32) {
        return sub_1417dc5f0(a1, "..\\..\\common\\src\\platform\\PxcPoolMalloc.cpp", 94) /* likely */;
    }
    v8 = *(ptr_u *)&g_14255b958;
    if (v8->f0xa0_64 == 0) {
        sub_141856a10((void *)v8 + 136);
    }
    v9 = (void *)v8->f0xa0_64;
    v8->f0xa0_64 = *(uint64_u *)v9;
    return v9;
}
