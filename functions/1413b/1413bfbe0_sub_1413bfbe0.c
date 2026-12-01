/* sub_1413bfbe0 @ 0x1413bfbe0
 * 401 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bfbf3 sub_1413b87e0
 *   0x1413bfc1c sub_140cd92e0
 *   0x1413bfc55 (indirect)
 *   0x1413bfce5 sub_141375120
 *   0x1413bfcf9 sub_1413b6000
 *   0x1413bfd1d (indirect)
 *   0x1413bfd53 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413bfbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bfbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bfbe0_32) == 16, "");

struct s_1413bfbe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bfbe0_33) == 16, "");

// 0x1413bfbe0 sub_1413bfbe0 (401 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1413bfbe0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v6, v7, v8, v11, v16;
    void *v2, *v9, *v10, *v12, *v13, *v15, *v17;
    struct s_1413bfbe0_33 *v5;
    uint32_t v14;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_1413b87e0(a1);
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
        if (*(uint64_u *)v9 == -2) goto continue_b14;
        v10 = (void *)(v8 + 32);
        v11 = *(uint64_u *)v10 & 0xfffffffffffffffc;
        sub_1413b6000(&shadow_3, a2, v10, sub_141375120(v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff, 5381)) /* likely */;
        v12 = (void *)(*(uint64_u *)v10 & 0xfffffffffffffffc);
        v13 = v12 + 8;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1) {
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v12) /* likely */;
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b14:
        v6 = v6 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    v16 = *(uint64_u *)a1;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v16) /* likely */;
    }
    *(uint64_u *)a1 = shadow_3;
    return;
}
