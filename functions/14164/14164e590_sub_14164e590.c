/* sub_14164e590 @ 0x14164e590
 * 380 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164e5cd (indirect)
 *   0x14164e61a sub_14135f680
 *   0x14164e669 sub_14137f970
 *   0x14164e6a1 EnterCriticalSection (import)
 *   0x14164e6bf sub_14138e500
 *   0x14164e6eb sub_14135f680
 *   0x14164e6f6 LeaveCriticalSection (import)
 *   0x14164e6ff sub_14135f700
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142054a10 g_142054a10 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14164e590(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164e590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e590_0) == 328, "");

struct class_142054a10; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x14164e590 sub_14164e590 (380 bytes)
// likely: that there is no result (heuristic)
void sub_14164e590(struct s_14164e590_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1, *v8, *v9, *v10;
    struct class_142054a10 *v2;
    uint64_t v3, v4, v5, v6, v7, v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 327;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142054a10 *)VCALL(v1, 14)(v1, a1, 48, &shadow_1) /* likely */;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->vt = (void *)&g_141dfa7f0;
        v2->vt = (void *)&g_142054a10;
        v2->f0x8_32 = 1;
        v2->f0x18_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        sub_14135f680(v2);
    }
    v2->f0x10_32 = a2;
    if (a4 != 0) {
        v3 = a4;
        do {
            v4 = v2->f0x20_64;
            v5 = v4 + 1;
            if (v5 >= v2->f0x20_64) {
                if (v5 > v2->f0x28_64) {
                    v6 = (v5 >> 2) + v5;
                    sub_14137f970((void *)v2 + 24, __noarg, v6);
                }
            } else if (v5 < v2->f0x28_64 >> 1) {
                v7 = v5;
                sub_14137f970((void *)v2 + 24, __noarg, v7);
            }
            v8 = (void *)v2->f0x18_64;
            v2->f0x20_64 = v5;
            v9 = v8 + (v4 << 2);
            if (v9 != NULL) {
                *(uint32_u *)v9 = *(uint32_u *)a3;
            }
            a3 = a3 + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v10 = (void *)a1 + 272;
    EnterCriticalSection(v10) /* likely */;
    sub_14138e500((void *)a1 + 312, (void *)a1 + 312, a1->f0x140_64 + 1);
    v11 = a1->f0x138_64 + ((a1->f0x140_64 - 1) << 3);
    if (v11 != 0) {
        sub_14135f680(v2);
        *(ptr_u *)v11 = v2;
    }
    LeaveCriticalSection(v10) /* likely */;
    sub_14135f700(v2);
    return;
}
