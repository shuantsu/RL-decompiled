/* sub_1403626f0 @ 0x1403626f0
 * 285 bytes, 12 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140362730 (indirect)
 *   0x14036275a (indirect)
 *   0x140362785 (indirect)
 *   0x1403627dd sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b61c90 u"%llu - %llu result overpasses int64 max value, clamping to i..."
 *   0x141b61d20 u"%llu - %llu result underpasses int64 min value, clamping to ..."
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403626f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403626f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403626f0_1) == 48, "");

// 0x1403626f0 sub_1403626f0 (285 bytes)
// likely: that there is no result (heuristic)
void sub_1403626f0(uint64_t a1, struct s_1403626f0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v12, v13;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = shadow_1;
    v9 = shadow_2;
    if (v8 < v9) {
        v10 = v9 - v8;
        if (v10 < 0x8000000000000001) {
            if (v10 == 0x8000000000000000) {
                v11 = 0x8000000000000000;
                *(uint64_u *)a3 = v11;
                return;
            }
            v12 = v8 - v9;
            *(uint64_u *)a3 = v12;
            return;
        }
        v13 = (uint64_t)u"%llu - %llu result underpasses int64 min value, clamping to int64 min";
        v11 = 0x8000000000000000;
    } else {
        v12 = v8 - v9;
        if (v12 < 0x8000000000000000) {
            *(uint64_u *)a3 = v12;
            return;
        }
        v13 = (uint64_t)u"%llu - %llu result overpasses int64 max value, clamping to int64 max";
        v11 = 0x7fffffffffffffff;
    }
    sub_140396550(a2, 769, v13, v8, v9) /* likely */;
    *(uint64_u *)a3 = v11;
    return;
}
