/* sub_14164ef90 @ 0x14164ef90
 * 121 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164efac EnterCriticalSection (import)
 *   0x14164efb9 (indirect)
 *   0x14164efdc (indirect)
 *   0x14164efef LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14164ef90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164ef90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ef90_0) == 80, "");

// 0x14164ef90 sub_14164ef90 (121 bytes)
// likely: the result (heuristic)
int8_t sub_14164ef90(struct s_14164ef90_0 *a1, void *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x48_64;
    if ((uint32_t)VCALL(v2, 12)(v2) /* likely */ != 0) {
        v3 = (void *)a1->f0x48_64;
        shadow_0 = 0;
        VCALL(v3, 10)(v3, &shadow_0, 1) /* likely */;
        *(uint8_t *)a2 = shadow_0 != 0;
        v4 = 1;
    } else {
        v4 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v4;
}
