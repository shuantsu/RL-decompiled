/* sub_14135eb60 @ 0x14135eb60
 * 304 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135eb73 sub_14135e060
 *   0x14135eb9b sub_140cd92e0
 *   0x14135ebd5 (indirect)
 *   0x14135ec44 sub_14135d8c0
 *   0x14135ec73 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135eb60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135eb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135eb60_32) == 16, "");

struct s_14135eb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135eb60_33) == 16, "");

// 0x14135eb60 sub_14135eb60 (304 bytes)
// likely: that there is no result (heuristic)
void sub_14135eb60(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v11;
    void *v2, *v10, *v12;
    struct s_14135eb60_33 *v5, *v8;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_14135e060(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_2 = 2;
    shadow_3 = 0;
    v3 = VCALL(v2, 10)(v2, v1 * 24 + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 24;
        *(uint64_u *)(v4 + shadow_3 - 8) = 0xfffffffffffffffe;
        v1 = v1 - 1;
    }
    v5 = *(ptr_u *)a1;
    if (v5 == NULL) {
        *(uint64_u *)a1 = shadow_3;
        return;
    }
    v6 = 0;
    v7 = v5->f0x8_64 + 1;
    do {
        v8 = *(ptr_u *)a1;
        v9 = (uint64_t)v8 + v6 + 16;
        if (*(uint64_u *)v9 != -2) {
            v10 = (void *)v8 + 32 + v6;
            sub_14135d8c0(&shadow_3, a2, v10, (*(uint64_u *)v10 >> 6) ^ *(uint64_u *)v10) /* likely */;
            *(uint64_u *)v9 = 0xfffffffffffffffe;
        }
        v6 = v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    v11 = *(uint64_u *)a1;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v11) /* likely */;
    }
    *(uint64_u *)a1 = shadow_3;
    return;
}
