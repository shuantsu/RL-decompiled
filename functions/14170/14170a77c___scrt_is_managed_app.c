/* __scrt_is_managed_app @ 0x14170a77c
 * name: __scrt_is_managed_app (library signature, likely: MSVC 14.44 msvcrt)
 * library signature: code
 * 82 bytes, 8 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a782 GetModuleHandleW (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax __scrt_is_managed_app()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170a77c_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[58];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170a77c_32) == 64, "");

// 0x14170a77c __scrt_is_managed_app (82 bytes)
// likely: the result (heuristic)
int8_t __scrt_is_managed_app(void)
{
    struct s_14170a77c_32 *v1;
    uint64_t v2;

    v1 = (struct s_14170a77c_32 *)GetModuleHandleW(0) /* likely */;
    if (v1 == NULL || v1->f0x0_16 != 0x5a4d) {
        return 0;
    }
    v2 = (int32_t)v1->f0x3c_32 + (uint64_t)v1;
    if (*(uint32_u *)v2 == 0x4550 && *(uint16_u *)(v2 + 24) == 523 && *(uint32_u *)(v2 + 132) >= 15) {
        return *(uint32_u *)(v2 + 248) != 0;
    }
    return 0;
}
