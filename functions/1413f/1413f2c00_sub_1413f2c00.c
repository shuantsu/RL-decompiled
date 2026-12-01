/* sub_1413f2c00 @ 0x1413f2c00
 * 398 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2c13 sub_1413f0a20
 *   0x1413f2c3c sub_140cd92e0
 *   0x1413f2c7a (indirect)
 *   0x1413f2cf6 sub_1413f0470
 *   0x1413f2d0a sub_1413efaf0
 *   0x1413f2d2b (indirect)
 *   0x1413f2d3f (indirect)
 *   0x1413f2d61 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f2c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f2c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2c00_32) == 16, "");

struct s_1413f2c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2c00_33) == 16, "");

struct s_1413f0470_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f2c00_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2c00_34) == 16, "");

// 0x1413f2c00 sub_1413f2c00 (398 bytes)
// likely: that there is no result (heuristic)
void sub_1413f2c00(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v6, v7, v8;
    void *v2, *v9, *v10, *v13, *v14, *v15;
    struct s_1413f2c00_33 *v5;
    struct s_1413f2c00_34 *v11;
    uint32_t v12;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        sub_1413f0a20(a1);
        return;
    }
    if (a3 > 7) {
        v1 = (uint64_t)1 << ((uint8_t)(sub_140cd92e0(a3 - 1) + 1) & 0x3f);
    } else {
        v1 = 8;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_2 = 74;
    shadow_3 = 0;
    v3 = VCALL(v2, 14)(v2, a2, v1 * 24 + 16, &shadow_2) /* likely */;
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
        v8 = *(uint64_u *)a1 + v6;
        v9 = (void *)(v8 + 16);
        if (*(uint64_u *)v9 == -2) goto continue_b15;
        v10 = (void *)(v8 + 32);
        sub_1413efaf0(&shadow_3, a2, v10, sub_1413f0470(&shadow_2, *(uint64_u *)v10)) /* likely */;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            v12 = v11->f0x0_32;
            v11->f0x0_32 = v12 - 1;
            if (v12 == 1) {
                v13 = *(ptr_u *)&g_14251f348;
                VCALL(v13, 12)(v13, v11->f0x8_64) /* likely */;
                v11->f0x8_64 = 0;
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v11) /* likely */;
            }
        }
        *(uint64_u *)v9 = 0xfffffffffffffffe;
    continue_b15:
        v6 = v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, *(uint64_u *)a1) /* likely */;
    *(uint64_u *)a1 = shadow_3;
    return;
}
