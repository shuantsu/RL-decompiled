/* sub_141393920 @ 0x141393920
 * 438 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141393933 sub_141393010
 *   0x14139395b sub_140cd92e0
 *   0x141393994 (indirect)
 *   0x141393a25 sub_141375120
 *   0x141393a39 sub_141392710
 *   0x141393a5d (indirect)
 *   0x141393a7f (indirect)
 *   0x141393ab9 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141393920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141393920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393920_32) == 16, "");

struct s_141393920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393920_33) == 16, "");

// 0x141393920 sub_141393920 (438 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141393920(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8, v11, v20;
    void *v2, *v9, *v10, *v12, *v13, *v15, *v16, *v17, *v19, *v21;
    struct s_141393920_33 *v5;
    uint32_t v14, v18;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_141393010(a1);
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
    v3 = VCALL(v2, 10)(v2, (v1 << 5) + 16, &shadow_2, a4) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 32;
        *(uint64_u *)(v4 + shadow_3 - 16) = 0xfffffffffffffffe;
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
        if (*(uint64_u *)v9 == -2) goto continue_b16;
        v10 = (void *)(v8 + 32);
        v11 = *(uint64_u *)v10 & 0xfffffffffffffffc;
        sub_141392710(&shadow_3, a2, v10, sub_141375120(v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff, 5381)) /* likely */;
        v12 = (void *)(*(uint64_u *)(v8 + 40) & 0xfffffffffffffffc);
        v13 = v12 + 8;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v12) /* likely */;
        }
        v16 = (void *)(*(uint64_u *)v10 & 0xfffffffffffffffc);
        v17 = v16 + 8;
        v18 = *(uint32_u *)v17;
        *(uint32_u *)v17 = v18 - 1;
        if (v18 == 1) {
            v19 = *(ptr_u *)&g_14251f348;
            VCALL(v19, 12)(v19, v16) /* likely */;
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b16:
        v6 = v6 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    v20 = *(uint64_u *)a1;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_14251f348;
        VCALL(v21, 12)(v21, v20) /* likely */;
    }
    *(uint64_u *)a1 = shadow_3;
    return;
}
