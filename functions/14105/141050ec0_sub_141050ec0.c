/* sub_141050ec0 @ 0x141050ec0
 * 163 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050ed7 EnterCriticalSection (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d00 g_142518d00 arg
 * interface:
 *   signature: void sub_141050ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141050ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050ec0_0) == 20, "");

struct s_141050ec0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050ec0_1) == 16, "");

struct s_141050ec0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141050ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050ec0_32) == 24, "");

// 0x141050ec0 sub_141050ec0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_141050ec0(struct s_141050ec0_0 *a1, struct s_141050ec0_1 *a2)
{
    uint32_t v1, v5;
    struct s_141050ec0_32 *v2, *v6, *v7;
    uint64_t v3, v4, v8;

    EnterCriticalSection(&g_142518d00) /* likely */;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (struct s_141050ec0_32 *)__clobbered_rdx;
        LeaveCriticalSection(&g_142518d00, v2, v1) /* likely */; return;
    }
    v3 = a2->f0x0_64;
    v4 = a1->f0x0_64 + ((uint64_t)(((uint32_t)(v3 >> 32) + (uint32_t)a2->f0x8_64 + (uint32_t)v3) % v1) << 3);
    v2 = *(ptr_u *)v4;
    if (v2 == NULL) {
        LeaveCriticalSection(&g_142518d00, v2, v1) /* likely */; return;
    }
    v5 = a2->f0x0_32;
    v6 = NULL;
    while (v2->f0x0_32 != v5 || v2->f0x4_32 != a2->f0x4_32 || v2->f0x8_64 != a2->f0x8_64) {
        v7 = (struct s_141050ec0_32 *)v2->f0x10_64;
        if (v7 == NULL) {
            LeaveCriticalSection(&g_142518d00, v2, v5) /* likely */; return;
        }
        v6 = v2;
        v2 = v7;
    }
    v8 = v2->f0x10_64;
    if (v6 == NULL) {
        *(uint64_u *)v4 = v8;
    } else {
        v6->f0x10_64 = v8;
    }
    a1->f0x10_32 = a1->f0x10_32 - 1;
    v2 = v6;
    LeaveCriticalSection(&g_142518d00, v2, v5) /* likely */; return;
}
