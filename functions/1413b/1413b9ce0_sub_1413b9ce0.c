/* sub_1413b9ce0 @ 0x1413b9ce0
 * 150 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9d01 EnterCriticalSection (import)
 *   0x1413b9d14 (indirect)
 *   0x1413b9d3f sub_1413b5830
 *   0x1413b9d56 (indirect)
 *   0x1413b9d60 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b9ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bd000_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413b9ce0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9ce0_2) == 24, "");

struct s_1413b9ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9ce0_32) == 24, "");

// 0x1413b9ce0 sub_1413b9ce0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_1413b9ce0(void *a1, uint64_t a2, struct s_1413b9ce0_2 *a3)
{
    void *v1, *v2;
    struct s_1413b9ce0_32 *v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a1 + 152;
    EnterCriticalSection(v1) /* likely */;
    if (a3 != NULL) {
        VCALL(&a3->f0x10_64, 1)((void *)a3 + 16) /* likely */;
    }
    shadow_0 = (uint64_t)a3;
    local_18 = (uint64_t)&shadow_1;
    v2 = a1 + 216;
    local_10 = (uint64_t)&shadow_0;
    sub_1413b5830(v2, v2, &local_18);
    v3 = (struct s_1413b9ce0_32 *)shadow_0;
    if (v3 != NULL) {
        VCALL(&v3->f0x10_64, 2)((void *)v3 + 16) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */;
    return;
}
