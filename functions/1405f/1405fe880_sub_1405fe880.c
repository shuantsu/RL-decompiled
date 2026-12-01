/* sub_1405fe880 @ 0x1405fe880
 * 109 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fe8ad __security_check_cookie
 *   0x1405fe8c6 sub_1403c5ab0
 *   0x1405fe8d6 class_141c3bf80::class_141c3bf80 (4)
 *   0x1405fe8e7 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * strings:
 *   0x141c3c520 "CipherModeBase: feedback size cannot be specified for this c..."
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1405fe880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fe880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fe880_0) == 44, "");

// 0x1405fe880 sub_1405fe880 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1405fe880(struct s_1405fe880_0 *a1, uint32_t a2)
{
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a2 != 0) {
        if (a2 != a1->f0x28_32) {
            sub_1403c5ab0(local_78, "CipherModeBase: feedback size cannot be specified for this cipher mode");
            class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_58, local_78);
            _CxxThrowException(local_58, &g_14229ca10) /* likely */;
            __trap("bp");
        }
    }
    return;
}
