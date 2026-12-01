/* sub_140faf030 @ 0x140faf030
 * 242 bytes, 11 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf06d void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140faf07d sub_14101df50
 *   0x140faf0c1 sub_140fafdd0
 *   0x140faf0fe sub_14101dfb0
 *   0x140faf10b void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140faf030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14101df50_0; /* likely: accessed elsewhere (types.h) */

struct s_140faf030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf030_32) == 12, "");

// 0x140faf030 sub_140faf030 (242 bytes)
// likely: the result (heuristic)
void *sub_140faf030(void *a1, uint64_t a2)
{
    struct s_14101df50_0 *v1;
    struct s_140faf030_32 *v2;
    void *v3, *v4, *v8;
    uint32_t v5, v6;
    uint64_t v7;

    if ((uint8_t)(a2 >> 32) == 8) {
        return NULL;
    }
    if ((uint32_t)a2 == 0) {
        return NULL;
    }
    v1 = (struct s_14101df50_0 *)AK__MemoryMgr__Malloc(16, 144) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140faf030_32 *)sub_14101df50(v1, a2);
    if (v2 == NULL) {
        return (void *)v2;
    }
    v3 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        sub_140fafdd0(v3, v5);
    } else if ((float)(int64_t)(uint64_t)*(uint32_u *)(v3 + 16) / (float)(int64_t)(uint64_t)v5 > 0.9f) {
        sub_140fafdd0(v3, v5);
    }
    v6 = *(uint32_u *)v4;
    if (v6 == 0) {
        sub_14101dfb0(v2);
        AK__MemoryMgr__Free(16) /* likely */;
        return NULL;
    }
    v7 = (uint64_t)(v2->f0x8_32 % v6) << 3;
    v2->f0x0_64 = *(uint64_u *)(*(uint64_u *)v3 + v7);
    *(ptr_u *)(*(uint64_u *)v3 + v7) = v2;
    v8 = v3 + 16;
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    return (void *)v2;
}
