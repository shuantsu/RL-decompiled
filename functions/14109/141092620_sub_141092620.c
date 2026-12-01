/* sub_141092620 @ 0x141092620
 * 232 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092646 EnterCriticalSection (import)
 *   0x14109268b sub_1410927f0
 *   0x1410926d0 QueryPerformanceCounter (import)
 *   0x1410926e5 LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141092620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_141092620_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092620_0) == 16, "");

struct s_141092620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092620_32) == 36, "");

// 0x141092620 sub_141092620 (232 bytes)
// likely: the result (heuristic)
int32_t sub_141092620(struct s_141092620_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    struct s_141092620_32 *v5;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (uint64_t)v3 * 56 + (uint64_t)v2;
    if ((uint64_t)v2 != v4) {
        while (*(uint32_u *)v2 != a2) {
            v2 = v2 + 56;
            if ((uint64_t)v2 == v4) break;
        }
    }
    v5 = (struct s_141092620_32 *)((uint64_t)v2 == v4 ? 0 : (uint64_t)v2 + 8);
    if (v5 == NULL) {
        if (v3 >= a1->f0xc_32) {
            if ((uint8_t)sub_1410927f0(a1) == 0) {
                v6 = 2;
                LeaveCriticalSection(v1) /* likely */;
                return v6;
            }
        }
        if (v3 >= a1->f0xc_32) {
            v6 = 2;
            LeaveCriticalSection(v1) /* likely */;
            return v6;
        }
        v7 = a1->f0x8_32;
        a1->f0x8_32 = v7 + 1;
        v8 = (uint64_t)v7 * 56 + a1->f0x0_64;
        if (v8 == 0) {
            v6 = 2;
            LeaveCriticalSection(v1) /* likely */;
            return v6;
        }
        *(uint32_u *)v8 = a2;
        if (v8 == -8) {
            v6 = 2;
            LeaveCriticalSection(v1) /* likely */;
            return v6;
        }
        v5 = (struct s_141092620_32 *)(v8 + 8);
    }
    v5->f0x0_64 = 0;
    v5->f0x8_64 = 0;
    v5->f0x10_64 = 0;
    v5->f0x18_64 = 0;
    v5->f0x20_32 = 0;
    QueryPerformanceCounter((void *)v5 + 40) /* likely */;
    v6 = 1;
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
