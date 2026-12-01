/* sub_140363690 @ 0x140363690
 * 349 bytes, 19 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403636d0 (indirect)
 *   0x1403636fa (indirect)
 *   0x140363725 (indirect)
 *   0x1403637c7 sub_140396550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62320 u"execMultiply_SQWordSQWord: signed overflow (%lld * %lld)"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140363690(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140363690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140363690_1) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140363690 sub_140363690 (349 bytes)
// likely: that there is no result (heuristic)
void sub_140363690(uint64_t a1, struct s_140363690_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    int64_t v8, v9, v10, v11;
    bool v12, v15;
    uint8_t v13;
    uint128_t v14, v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = shadow_2;
    v9 = shadow_1;
    if (v8 == 0 || v9 == 0) {
        *(uint64_u *)a3 = v9 * v8;
        return;
    }
    if ((v8 != INT64_MIN || v9 != -1) && (v9 != INT64_MIN || v8 != -1)) {
        if (v8 < 1) {
            if (v9 > 0) {
                v10 = 0x8000000000000000;
            } else {
                v10 = 0x7fffffffffffffff;
            }
            v11 = v10 / v9;
            v12 = v8 < v11;
            v13 = v12;
        } else if (v9 < 1) {
            v14 = (int128_t)u128(0xffffffffffffffff, 0x8000000000000000) / (int128_t)v8;
            if ((uint128_t)(int64_t)v14 != v14) __trap("de");
            v15 = v9 < (int64_t)v14;
            v13 = v15;
        } else {
            v16 = 0x7fffffffffffffff / (int128_t)v9;
            if ((uint128_t)(int64_t)v16 != v16) __trap("de");
            v13 = v8 > (int64_t)v16;
        }
        if (v13 == 0) {
            *(uint64_u *)a3 = v9 * v8;
            return;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 769, u"execMultiply_SQWordSQWord: signed overflow (%lld * %lld)", v8, v9) /* likely */;
    v9 = shadow_1;
    v8 = shadow_2;
    *(uint64_u *)a3 = v9 * v8;
    return;
}
