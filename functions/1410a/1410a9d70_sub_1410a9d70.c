/* sub_1410a9d70 @ 0x1410a9d70
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a9d93 sub_1410ac820
 *   0x1410a9da2 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410a9d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a9d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410ac820_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9d70_1) == 16, "");

struct s_1410ac820_1; /* likely: accessed elsewhere (types.h) */

// 0x1410a9d70 sub_1410a9d70 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1410a9d70(void *a1, struct s_1410a9d70_1 *a2)
{
    struct s_1410ac820_1 *v1;
    uint32_t v2;

    v1 = (struct s_1410ac820_1 *)a2->f0x8_64;
    a2->f0x8_64 = 0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1410ac820(a1 + 192, v1);
    }
    AK__MemoryMgr__Free(7) /* likely */;
    return v2;
}
