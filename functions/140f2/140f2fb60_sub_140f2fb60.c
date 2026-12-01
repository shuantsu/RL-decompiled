/* sub_140f2fb60 @ 0x140f2fb60
 * 561 bytes, 34 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2fba5 sub_140324c10
 *   0x140f2fbc8 sub_140330b40
 *   0x140f2fbcd sub_140f50dc0
 *   0x140f2fbd7 sub_1403378d0
 *   0x140f2fc16 sub_140f4c950
 *   0x140f2fc20 sub_1403378d0
 *   0x140f2fc2f sub_140f13980
 *   0x140f2fc6b sub_140e9d520
 *   0x140f2fc8c sub_140f07c80
 *   0x140f2fcad sub_140ee2b60
 *   0x140f2fd5f memmove (import)
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140f2fb60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f2fb60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fb60_1) == 12, "");

struct s_140f2fb60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fb60_2) == 16, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2fb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f2fb60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fb60_32) == 104, "");

struct s_140f2fb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fb60_33) == 108, "");

struct s_140f2fb60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2fb60_34) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

struct s_140ee2b60_16; /* likely: accessed elsewhere (types.h) */

// 0x140f2fb60 sub_140f2fb60 (561 bytes)
// likely: that there is no result (heuristic)
void sub_140f2fb60(uint64_t a1, struct s_140f2fb60_1 *a2, struct s_140f2fb60_2 *a3)
{
    int32_t v1, v5, v9, v15, v16, v17, v20, v23;
    uint64_t v2, v3, v4, v24;
    void *v6, *v22;
    struct s_140f13980_0 *v7;
    struct s_140f2fb60_33 *v8;
    struct s_140f2fb60_34 *v10;
    bool v11;
    struct s_140e9d520_16 *v12;
    uint32_t v13, v19, v21;
    struct s_140ee2b60_16 *v14;
    int64_t v18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != (uint32_t)v1) {
        a3->f0xc_32 = v1;
        v2 = a3->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a3->f0x0_64 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        }
    }
    sub_140330b40(a3, a2->f0x8_32);
    sub_1403378d0(sub_140f50dc0(), 0);
    if ((int32_t)a2->f0x8_32 >= 1) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)(a2->f0x0_64 + v3);
            if (*(uint64_u *)(v6 + 8) == 0 && *(uint64_u *)(v6 + 16) < 0x10001) goto continue_b19;
            if (*(uint64_u *)&g_142515660 == 0) {
                v7 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
                *(ptr_u *)&g_142515660 = v7;
                sub_140f13980(v7);
            }
            v8 = *(ptr_u *)(*(uint64_u *)&g_142515660 + 96);
            v9 = *(uint32_u *)v6;
            if (v9 < 0 || v9 >= (int32_t)v8->f0x68_32) goto continue_b19;
            v10 = *(ptr_u *)(v8->f0x60_64 + ((int64_t)v9 << 3));
            v11 = v10 == NULL;
            if (!v11 && (v10->f0x150_8 & 1) != 0) {
                v12 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v10 + 272);
                if (v12 != NULL) {
                    v13 = *(uint32_u *)&g_1423b0ce0;
                    shadow_1 = 0;
                    (void)((uint32_t)sub_140f07c80(v12, v13, &shadow_1) != 0);
                }
            }
            if (!v11) {
                v14 = (struct s_140ee2b60_16 *)sub_140ee2b60(a1, v6);
                *(ptr_u *)(v4 + a3->f0x0_64) = v14;
            }
        continue_b19:
            v15 = v5 + 1;
            v3 = v3 + 64;
            v4 = v4 + 8;
            v5 = v15;
        } while (v5 < (int32_t)a2->f0x8_32);
    }
    v16 = a3->f0x8_32;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    v18 = 0;
    v19 = *(uint64_u *)a3->f0x0_64 != 0;
    v20 = 0;
    do {
        v18 = v18 + 1;
        v21 = v17 + 1;
        v22 = (void *)(a3->f0x0_64 + (v18 << 3));
        while (v18 < v16) {
            if (v19 != (*(uint64_u *)v22 != 0)) break;
            v21 = v21 + 1;
            v18 = v18 + 1;
            v22 = v22 + 8;
        }
        v23 = v21 - v17;
        if (v19 == 0) goto continue_b30;
        if (v20 != v17) {
            v24 = a3->f0x0_64;
            memmove(v24 + ((int64_t)v20 << 3), v24 + ((int64_t)v17 << 3), (int64_t)v23 << 3) /* likely */;
        }
        v20 = v20 + v23;
    continue_b30:
        v17 = v21;
        v19 = v19 ^ 1;
    } while (v18 < v16);
    a3->f0x8_32 = v20;
    return;
}
