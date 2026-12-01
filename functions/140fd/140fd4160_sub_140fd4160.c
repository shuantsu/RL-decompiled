/* sub_140fd4160 @ 0x140fd4160
 * 129 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd4178 EnterCriticalSection (import)
 *   0x140fd418b sub_140fd3e50
 *   0x140fd41aa (indirect)
 *   0x140fd41c7 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fd4160(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4160_0) == 24, "");

// 0x140fd4160 sub_140fd4160 (129 bytes)
// likely: the result (heuristic)
int8_t sub_140fd4160(struct s_140fd4160_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint8_t v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 64;
    EnterCriticalSection(v1) /* likely */;
    shadow_0 = 4;
    v2 = (uint32_t)sub_140fd3e50(a1, a2);
    if (v2 != -1) {
        v3 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v2 << 4));
        VCALL(v3, 6)(v3, &shadow_0) /* likely */;
    }
    v4 = shadow_0;
    if (v4 == 1 || v4 == 8) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v5;
}
