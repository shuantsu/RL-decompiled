/* sub_1413d1c30 @ 0x1413d1c30
 * 267 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d1c4e sub_1413cb900
 *   0x1413d1c59 sub_1413cdd60
 *   0x1413d1cb3 (indirect)
 *   0x1413d1cbc (indirect)
 *   0x1413d1cca (indirect)
 *   0x1413d1cd3 (indirect)
 *   0x1413d1ce7 sub_1413cdf70
 *   0x1413d1cf2 (indirect)
 *   0x1413d1d06 (indirect)
 *   0x1413d1d20 (indirect)
 *   0x1413d1d2c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413d1c30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413d1c30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_1413cdf70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1c30_1) == 88, "");

struct s_1413d1c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[29];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1c30_0) == 110, "");

struct s_1413d1c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1c30_32) == 12, "");

struct s_1413cdf70_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d1c30 sub_1413d1c30 (267 bytes)
// likely: that there is no result (heuristic)
void sub_1413d1c30(struct s_1413d1c30_0 *a1, struct s_1413d1c30_1 *a2)
{
    uint64_t v1, v2, v6, v8, v10;
    int64_t v3;
    bool v4;
    void *v5, *v7, *v12, *v13;
    struct s_1413cdf70_1 *v9;
    uint8_t v11;

    a1->f0x2c_32 = a2->f0x2c_32;
    sub_1413cdd60(a1, sub_1413cb900(a2));
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        v3 = v1 - v2 - 56;
        v4 = ((uint8_t)(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)(v3 / 56) << 3) + 40) + 10) >> 9) & 1) == 0;
        if (!v4) {
            v5 = (void *)a1->f0x0_64;
            v6 = VCALL(a2, 4)(a2, (int64_t)mulhi_s64((uint64_t)v3, 0x4924924924924925) >> 4, v2) /* likely */;
            VTCALL(v5, 5)(a1, v6) /* likely */;
            goto L_b4;
        }
    }
    v7 = (void *)a1->f0x0_64;
    v8 = VCALL(a2, 2)(a2) /* likely */;
    VTCALL(v7, 3)(a1, v8) /* likely */;
L_b4:
    v9 = (struct s_1413cdf70_1 *)a2->f0x50_64;
    if (v9 != NULL) {
        sub_1413cdf70(a1, v9);
    }
    v10 = VCALL(a2, 57)(a2) /* likely */;
    if (v10 != 0) {
        VCALL(a1, 56)(a1, v10) /* likely */;
    }
    v11 = a1->f0x6d_8;
    if (v11 != 0) {
        v12 = (void *)a1 + ((uint64_t)v11 << 2);
        v13 = (void *)VCALL(v12, 1)(v12) /* likely */;
        VCALL(v13, 15)(v13, a2) /* likely */;
    }
    return;
}
