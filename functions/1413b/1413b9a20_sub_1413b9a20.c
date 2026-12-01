/* sub_1413b9a20 @ 0x1413b9a20
 * 162 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9a67 EnterCriticalSection (import)
 *   0x1413b9a93 sub_1413b66d0
 *   0x1413b9aa4 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b9a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b9a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[88];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9a20_0) == 324, "");

struct s_1413b9a20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9a20_1) == 12, "");

// 0x1413b9a20 sub_1413b9a20 (162 bytes)
// likely: the result (heuristic)
struct s_1413b9a20_1 *sub_1413b9a20(struct s_1413b9a20_0 *a1, struct s_1413b9a20_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_1413b9a20_0 *v2;
    uint64_t v3;
    void *v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x140_32;
    a2->f0x0_32 = 1;
    a2->f0x8_32 = v1;
    a1->f0x140_32 = a1->f0x140_32 + 1;
    if ((int32_t)a1->f0xe4_32 > 1) {
        v2 = NULL;
    } else {
        EnterCriticalSection((void *)a1 + 328) /* likely */;
        v2 = a1;
    }
    v3 = *(uint32_u *)a3;
    v4 = (void *)a1 + 376;
    local_18 = (uint64_t)a3;
    local_10 = (uint64_t)a2;
    sub_1413b66d0(v4, v4, &local_18, (v3 >> 8) ^ v3);
    if (v2 != NULL) {
        LeaveCriticalSection((void *)v2 + 328) /* likely */;
    }
    return a2;
}
