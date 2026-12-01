/* sub_141581300 @ 0x141581300
 * 387 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141581313 sub_14154eca0
 *   0x14158133c sub_140cd92e0
 *   0x14158136e (indirect)
 *   0x141581413 sub_14154a290
 *   0x141581430 sub_141650600
 *   0x141581437 sub_141650390
 *   0x14158145b (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141581300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141581300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581300_32) == 16, "");

struct s_141581300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141581300_33) == 16, "");

// 0x141581300 sub_141581300 (387 bytes)
// likely: that there is no result (heuristic)
void sub_141581300(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v8, v10, v11;
    void *v2, *v9, *v12, *v14;
    struct s_141581300_33 *v5;
    uint32_t v13;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_14154eca0(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)a2;
    shadow_2 = 2;
    shadow_3 = 0;
    v3 = VTCALL(v2, 10)(a2, v1 * 56 + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 56;
        *(uint64_u *)(v4 + shadow_3 - 40) = 0xfffffffffffffffe;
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
        v8 = *(uint64_u *)a1 + v6;
        v9 = (void *)(v8 + 16);
        if (*(uint64_u *)v9 == -2) goto continue_b18;
        v10 = 8;
        v11 = 5381;
        do {
            v11 = v11 * 0x1003f + *(uint8_t *)(v10 + v8 + 31);
            v10 = v10 - 1;
        } while (v10 != 0);
        sub_14154a290(&shadow_3, a2, v8 + 32, v11) /* likely */;
        v12 = (void *)(v8 + 40);
        v13 = *(uint32_u *)v12;
        if ((uint8_t)(v13 & 0x1f) >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                sub_141650390(v12);
            } else {
                sub_141650600(v12);
            }
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b18:
        v6 = v6 + 56;
        v7 = v7 - 1;
    } while (v7 != 0);
    v14 = *(ptr_u *)&g_14251f348;
    VCALL(v14, 12)(v14, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
