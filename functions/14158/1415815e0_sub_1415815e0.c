/* sub_1415815e0 @ 0x1415815e0
 * 367 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415815f3 sub_141561a40
 *   0x14158161c sub_140cd92e0
 *   0x141581656 (indirect)
 *   0x1415816c6 sub_14161aaa0
 *   0x1415816da sub_14154a960
 *   0x1415816f7 sub_141650600
 *   0x1415816fe sub_141650390
 *   0x141581731 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415815e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415815e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415815e0_32) == 16, "");

struct s_1415815e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415815e0_33) == 16, "");

// 0x1415815e0 sub_1415815e0 (367 bytes)
// likely: that there is no result (heuristic)
void sub_1415815e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v8, v12;
    void *v2, *v9, *v10, *v13;
    struct s_1415815e0_33 *v5;
    uint32_t v11;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_141561a40(a1);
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
    v3 = VCALL(v2, 10)(v2, v1 * 48 + 16, &shadow_2) /* likely */;
    shadow_3 = v3;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(shadow_3 + 8) = v1 - 1;
    v4 = 0;
    while (v1 != 0) {
        v4 = v4 + 48;
        *(uint64_u *)(v4 + shadow_3 - 32) = 0xfffffffffffffffe;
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
        sub_14154a960(&shadow_3, a2, v10, sub_14161aaa0(&shadow_2, v10)) /* likely */;
        v11 = *(uint32_u *)v10;
        if ((uint8_t)(v11 & 0x1f) >= 10) {
            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                sub_141650390(v10);
            } else {
                sub_141650600(v10);
            }
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b16:
        v6 = v6 + 48;
        v7 = v7 - 1;
    } while (v7 != 0);
    v12 = *(uint64_u *)a1;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v12) /* likely */;
    }
    *(uint64_u *)a1 = shadow_3;
    return;
}
