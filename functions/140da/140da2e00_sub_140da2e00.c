/* sub_140da2e00 @ 0x140da2e00
 * 233 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da2e2d TryEnterCriticalSection (import)
 *   0x140da2e3e EnterCriticalSection (import)
 *   0x140da2e88 sub_1402d7bd0
 *   0x140da2eb0 sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140da2e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da2e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2e00_0) == 240, "");

// 0x140da2e00 sub_140da2e00 (233 bytes)
// likely: that there is no result (heuristic)
void sub_140da2e00(struct s_140da2e00_0 *a1, void *a2)
{
    void *v1, *v3;
    int32_t v2, v4, v5, v6, v7;
    uint64_t v8, v9;

    v1 = (void *)a1 + 248;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0xe8_32;
    if (v2 >= 1) {
        v3 = (void *)a1->f0xe0_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                LeaveCriticalSection(v1) /* likely */; return;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v2);
    }
    v6 = v2 + 1;
    a1->f0xe8_32 = v6;
    v7 = a1->f0xec_32;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
        a1->f0xec_32 = v8;
        v9 = a1->f0xe0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0xe0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xe0_64 + ((int64_t)v2 << 3)) = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
