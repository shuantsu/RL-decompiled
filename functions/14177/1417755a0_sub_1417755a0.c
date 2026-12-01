/* sub_1417755a0 @ 0x1417755a0
 * 478 bytes, 14 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbbdf
 * calls:
 *   0x1417755e1 sub_141773420
 *   0x1417755ed (indirect)
 *   0x14177561f sub_141775b10
 *   0x14177567d (indirect)
 *   0x141775695 (indirect)
 *   0x1417756ae (indirect)
 *   0x1417756c7 (indirect)
 *   0x1417756df (indirect)
 *   0x14177571c (indirect)
 *   0x141775738 (indirect)
 *   0x14177574b (indirect)
 *   0x14177575b sub_1417734d0
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417755a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417755a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32888];
    uint64_t f0x8080_64; /* pointer */
    uint8_t _pad_0x8088[8];
    uint32_t f0x8090_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417755a0_0) == 32916, "");

// 0x1417755a0 sub_1417755a0 (478 bytes)
// likely: that there is no result (heuristic)
void sub_1417755a0(struct s_1417755a0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v2, *v7, *v9, *v11, *v13, *v15, *v16, *v17;
    uint64_t v3, v6, v8, v10, v12, v14;
    uint32_t v4;
    bool v5;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    local_38 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 0x80c8;
    local_30 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)VCALL(a1, 3)(a1) /* likely */ == 0) {
        sub_1417734d0(v1);
        return;
    }
    if ((a6 & a1->f0x8090_32) == 0) {
        sub_1417734d0(v1);
        return;
    }
    v2 = (void *)a1->f0x8080_64;
    if (v2 == NULL) {
        sub_1417734d0(v1);
        return;
    }
    v3 = sub_141775b10(a2);
    v4 = a5;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = a4 + 8;
        v6 = 0;
        v8 = v4;
        do {
            v9 = *(ptr_u *)v7;
            v10 = 0xffffffffffffffff;
            do {
                v10 = v10 + 1;
            } while (*(uint8_t *)(v9 + v10) != 0);
            v6 = (uint32_t)v6 + (uint32_t)v10;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    *(uint8_t *)shadow_0 = 10;
    VCALL(v2, 3)(v2, shadow_0, 1, v6) /* likely */;
    *(uint32_u *)shadow_0 = (uint32_t)(((uint64_t)v4 << 3) + 12) + (uint32_t)v6;
    VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = a3;
    VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = v3;
    VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
    *(uint32_u *)shadow_0 = v4;
    VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
    if (v5) {
        sub_1417734d0(v1);
        return;
    }
    v11 = a4 + 8;
    v12 = v4;
    do {
        v13 = *(ptr_u *)v11;
        v14 = 0xffffffffffffffff;
        do {
            v14 = v14 + 1;
        } while (*(uint8_t *)(v13 + v14) != 0);
        *(uint32_u *)shadow_0 = *(uint32_u *)(v11 - 8);
        v15 = (void *)a1->f0x8080_64;
        VCALL(v15, 3)(v15, shadow_0, 4) /* likely */;
        *(uint32_u *)shadow_0 = v14;
        v16 = (void *)a1->f0x8080_64;
        VCALL(v16, 3)(v16, shadow_0, 4) /* likely */;
        v17 = (void *)a1->f0x8080_64;
        VCALL(v17, 3)(v17, *(uint64_u *)v11, (uint32_t)v14) /* likely */;
        v11 = v11 + 16;
        v12 = v12 - 1;
    } while (v12 != 0);
    sub_1417734d0(v1);
    return;
}
