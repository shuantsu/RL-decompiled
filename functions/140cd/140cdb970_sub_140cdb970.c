/* sub_140cdb970 @ 0x140cdb970
 * 682 bytes, 42 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdb9c1 (indirect)
 *   0x140cdb9ed (indirect)
 *   0x140cdbb3a (indirect)
 *   0x140cdbba6 sub_140c6b360
 *   0x140cdbbba sub_140c51b30
 *   0x140cdbbd3 (indirect)
 *   0x140cdbbfe (indirect)
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008e90 g_142008e90 read|addr|indexed 1
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cdb970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdb970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdb970_32) == 16, "");

struct s_140cdb970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdb970_33) == 16, "");

// 0x140cdb970 sub_140cdb970 (682 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140cdb970(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140cdb970_32 *v1, *v16;
    uint64_t v2, v3, v4, v6, v8, v10, v12, v14, v15, v17, v18, v19, v22, v24;
    void *v5, *v7, *v9, *v13, *v20, *v21, *v23, *v25;
    uint8_t v11;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 == 0) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = 0;
        v3 = v1->f0x8_64 + 1;
        do {
            v4 = *(uint64_u *)a1 + v2;
            v5 = (void *)(v4 + 16);
            if (*(uint64_u *)v5 == -2) goto continue_b7;
            v6 = *(uint64_u *)(v4 + 48);
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_1424f43b0;
                VCALL(v7, 230)(v7, v6) /* likely */;
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b7:
            v2 = v2 + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
        v8 = *(uint64_u *)a1;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_14251f348;
            VCALL(v9, 12)(v9, v8) /* likely */;
        }
        *(uint64_u *)a1 = 0;
        return;
    }
    if (a3 > 7) {
        v10 = a3 - 1;
        if ((v10 & 0xffffffff00000000) == 0) {
            if ((v10 & 0xffff0000) == 0) {
                if ((v10 & 0xff00) == 0) {
                    v11 = *(uint8_t *)(g_142008e90 + (uint8_t)v10);
                } else {
                    v11 = *(uint8_t *)(g_142008e90 + (uint8_t)(v10 >> 8)) + 8;
                }
            } else if ((v10 & 0xff000000) == 0) {
                v11 = *(uint8_t *)(g_142008e90 + (uint8_t)(v10 >> 16)) + 16;
            } else {
                v11 = *(uint8_t *)(g_142008e90 + (v10 >> 24)) + 24;
            }
        } else if ((v10 & 0xffff000000000000) == 0) {
            if ((v10 & 0xff0000000000) == 0) {
                v11 = *(uint8_t *)(g_142008e90 + (uint8_t)(v10 >> 32)) + 32;
            } else {
                v11 = *(uint8_t *)(g_142008e90 + (uint8_t)(v10 >> 40)) + 40;
            }
        } else if ((v10 & 0xff00000000000000) == 0) {
            v11 = *(uint8_t *)(g_142008e90 + (uint8_t)(v10 >> 48)) + 48;
        } else {
            v11 = *(uint8_t *)(g_142008e90 + (v10 >> 56)) + 56;
        }
        v12 = (uint64_t)1 << ((v11 + 1) & 0x3f);
    } else {
        v12 = 8;
    }
    shadow_3 = 0;
    shadow_2 = 2;
    v13 = *(ptr_u *)&g_14251f348;
    v14 = VCALL(v13, 10)(v13, v12 * 40 + 16, &shadow_2, a4) /* likely */;
    shadow_3 = v14;
    *(uint64_u *)v14 = 0;
    *(uint64_u *)(shadow_3 + 8) = v12 - 1;
    v15 = 0;
    do {
        *(uint64_u *)(v15 + shadow_3 + 16) = 0xfffffffffffffffe;
        v15 = v15 + 40;
        v12 = v12 - 1;
    } while (v12 != 0);
    v16 = *(ptr_u *)a1;
    if (v16 == NULL) {
        *(uint64_u *)a1 = shadow_3;
        return;
    }
    v17 = 0;
    v18 = v16->f0x8_64 + 1;
    do {
        v19 = *(uint64_u *)a1 + v17;
        v20 = (void *)(v19 + 16);
        if (*(uint64_u *)v20 == -2) goto continue_b37;
        v21 = (void *)(v19 + 32);
        sub_140c51b30(&shadow_3, a2, v21, sub_140c6b360(&shadow_2, v21)) /* likely */;
        v22 = *(uint64_u *)(v19 + 48);
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 230)(v23, v22) /* likely */;
        }
        *(uint64_u *)v20 = 0xfffffffffffffffe;
    continue_b37:
        v17 = v17 + 40;
        v18 = v18 - 1;
    } while (v18 != 0);
    v24 = *(uint64_u *)a1;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_14251f348;
        VCALL(v25, 12)(v25, v24) /* likely */;
    }
    *(uint64_u *)a1 = shadow_3;
    return;
}
