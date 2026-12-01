/* sub_1400b61f0 @ 0x1400b61f0
 * 173 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b62a0
 * calls:
 *   0x1400b6250 sub_1400beb20
 *   0x1400b6261 sub_1400e3770
 *   0x1400b626a class_141fff970::~class_141fff970
 *   0x1400b6287 class_141ffeeb0::class_141ffeeb0 (5)
 *   0x1400b6296 _CxxThrowException (import)
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422023a0 g_1422023a0 arg
 * interface:
 *   signature: i64@rax sub_1400b61f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b61f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b61f0_3) == 44, "");

// 0x1400b61f0 sub_1400b61f0 (173 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400b61f0(struct class_141fff7e0 *a1, void *a2, struct class_141fff7e0 *a3, struct s_1400b61f0_3 *a4)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_118[64];
    uint8_t local_d8[168];
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    if (a4->f0x28_32 != 1) {
        v1 = (void *)a4->f0x20_64;
        if (*(uint64_u *)v1 == 0) {
            v2 = a4->f0x18_64;
            while (v2 != 0) {
                v3 = v2 - 1;
                if (*(uint64_u *)(v1 + (v2 << 3) - 8) != 0) {
                    if ((uint32_t)v3 == -1) break;
                    goto L_1400b6246;
                }
                v2 = v3;
            }
            class_141ffeeb0__ctor_5((struct class_141ffeeb0 *)local_118);
            _CxxThrowException(local_118, &g_1422023a0) /* likely */;
            __trap("ud");
        }
    }
L_1400b6246:
    sub_1400beb20(local_d8, a4);
    sub_1400e3770(local_d8, a1, a2, a3) /* likely */;
    class_141fff970__dtor((struct class_141fff970 *)local_d8, __noarg, __noarg, __noarg) /* likely */;
    return a1;
}
