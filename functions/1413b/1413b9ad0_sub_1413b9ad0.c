/* sub_1413b9ad0 @ 0x1413b9ad0
 * 191 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9b02 EnterCriticalSection (import)
 *   0x1413b9b1d sub_14135f680
 *   0x1413b9b4d sub_1413b66d0
 *   0x1413b9b63 sub_14137b5a0
 *   0x1413b9b74 LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b9ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b9ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9ad0_0) == 232, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b9ad0 sub_1413b9ad0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1413b9ad0(struct s_1413b9ad0_0 *a1, void *a2, struct s_14135f680_0 *a3)
{
    struct s_1413b9ad0_0 *v1;
    void *v2;
    uint64_t v3;
    struct s_14137b5a0_0 *v4;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    if ((int32_t)a1->f0xe4_32 > 1) {
        v1 = NULL;
    } else {
        EnterCriticalSection((void *)a1 + 328) /* likely */;
        v1 = a1;
    }
    local_28 = 0;
    local_20 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)&local_28;
    v2 = (void *)a1 + 376;
    v3 = *(uint32_u *)a2;
    sub_1413b66d0(v2, v2, &local_18, (v3 >> 8) ^ v3);
    if (local_28 == 0) {
        v4 = (struct s_14137b5a0_0 *)local_20;
        if (v4 != NULL) {
            sub_14137b5a0(v4);
        }
    }
    if (v1 != NULL) {
        LeaveCriticalSection((void *)v1 + 328) /* likely */;
    }
    return;
}
