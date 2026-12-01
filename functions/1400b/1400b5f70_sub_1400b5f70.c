/* sub_1400b5f70 @ 0x1400b5f70
 * 372 bytes, 16 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b60f0, unwind sub_1400b61d0
 * calls:
 *   0x1400b5fd8 sub_1400b21d0
 *   0x1400b5fe6 sub_1400b41f0
 *   0x1400b60b1 free (import)
 *   0x1400b60ce class_141ffeeb0::class_141ffeeb0 (5)
 *   0x1400b60dd _CxxThrowException (import)
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1422023a0 g_1422023a0 arg
 * interface:
 *   signature: i64@rax sub_1400b5f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b5f70_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b5f70_3) == 44, "");

struct s_1400b21d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400b5f70 sub_1400b5f70 (372 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b5f70(uint64_t a1, struct s_1400b21d0_0 *a2, struct s_1400b21d0_2 *a3, struct s_1400b5f70_3 *a4)
{
    void *v1, *v7, *v8, *v13;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11, v12;
    uint8_t local_a0[64];
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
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
                    goto L_1400b5fce;
                }
                v2 = v3;
            }
            class_141ffeeb0__ctor_5((struct class_141ffeeb0 *)local_a0);
            _CxxThrowException(local_a0, &g_1422023a0) /* likely */;
            __trap("ud");
        }
    }
L_1400b5fce:
    sub_1400b21d0(a2, &local_60, a3);
    sub_1400b41f0(&local_60, a1, a4);
    local_60 = (uint64_t)&g_141fff7e0;
    v4 = local_50;
    v5 = local_48;
    v6 = v4 < v5 ? v4 : v5;
    v7 = (void *)local_40;
    if (v6 == 0) {
        free(v7) /* likely */;
        return a1;
    }
    v8 = v7 + (v6 << 3);
    v9 = v6 & 7;
    if (v9 == 0) {
        v10 = v6;
    } else {
        v11 = 0;
        do {
            v8 = v8 - 8;
            *(uint64_u *)v8 = 0;
            v11 = v11 + 1;
        } while (v9 != v11);
        v10 = v6 - v11;
    }
    if (v6 - 1 >= 7) {
        v12 = 0;
        do {
            v13 = v8 + (v12 << 3);
            *(uint64_u *)(v13 - 8) = 0;
            *(uint64_u *)(v13 - 16) = 0;
            *(uint64_u *)(v13 - 24) = 0;
            *(uint64_u *)(v13 - 32) = 0;
            *(uint64_u *)(v13 - 40) = 0;
            *(uint64_u *)(v13 - 48) = 0;
            *(uint64_u *)(v13 - 56) = 0;
            *(uint64_u *)(v13 - 64) = 0;
            v12 = v12 - 8;
        } while (-v10 != v12);
    }
    free(v7) /* likely */;
    return a1;
}
