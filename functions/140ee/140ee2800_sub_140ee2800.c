/* sub_140ee2800 @ 0x140ee2800
 * 506 bytes, 20 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee2883 sub_1402d7bd0
 *   0x140ee28a1 sub_140324c10
 *   0x140ee28d8 memmove (import)
 *   0x140ee2912 sub_14030ad50
 *   0x140ee291e sub_140303d60
 *   0x140ee2927 sub_140f4c950
 *   0x140ee2931 sub_1403378d0
 *   0x140ee2962 sub_140e9d520
 *   0x140ee297f sub_140f07c80
 *   0x140ee29c1 sub_1403a9c70
 *   0x140ee29d7 (indirect)
 *   0x140ee29dd sub_14030ad50
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1425167a8 g_1425167a8 read 8
 * interface:
 *   signature: i32@rax sub_140ee2800(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e8d490_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140ee2800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2800_0) == 120, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee2800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ee2800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2800_32) == 104, "");

struct s_140ee2800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2800_33) == 108, "");

struct s_140ee2800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee2800_34) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140ee2800 sub_140ee2800 (506 bytes)
// likely: the result (heuristic)
int32_t sub_140ee2800(struct s_140ee2800_0 *a1, int32_t a2, uint64_t a3, struct s_140303d60_1 *a4, uint32_t a5)
{
    int32_t v1, v2, v7, v8, v10;
    uint64_t v3, v11, v12, v13, v14, v15, v21;
    void *v4, *v16;
    int64_t v5;
    uint32_t v6, v9;
    struct s_140ee2800_33 *v17;
    struct s_140ee2800_34 *v18, *v19;
    struct s_140e9d520_16 *v20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a1->f0x70_32;
    v2 = a5;
    if (v1 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)(a1->f0x68_64 + 40);
        v3 = 0;
        v5 = 0;
        while (v2 >= *(int32_u *)v4) {
            v3 = (uint32_t)v3 + 1;
            v5 = v5 + 1;
            if (v5 >= v1) break;
            v4 = v4 + 88;
        }
    }
    v6 = a1->f0x70_32;
    a5 = v6;
    v7 = v6 + 1;
    a1->f0x70_32 = v7;
    v8 = a1->f0x74_32;
    if (v7 <= v8) {
        v9 = v6;
    } else {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 88);
        a1->f0x74_32 = v10;
        v11 = a1->f0x68_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x68_64 = sub_140324c10(v11, (uint32_t)(v10 * 88), 8) /* likely */;
        }
        v9 = a5;
    }
    v12 = a1->f0x68_64;
    v13 = (int64_t)(int32_t)v3 * 88;
    memmove((int64_t)(int32_t)(v3 + 1) * 88 + v12, v13 + v12, (int64_t)(int32_t)(v9 - (uint32_t)v3) * 88, v12) /* likely */;
    v14 = v13 + a1->f0x68_64;
    *(uint128_u *)v14 = 0;
    *(uint128_u *)(v14 + 16) = 0;
    *(uint128_u *)(v14 + 32) = 0;
    *(uint128_u *)(v14 + 48) = 0;
    *(uint128_u *)(v14 + 64) = 0;
    *(uint64_u *)(v14 + 80) = 0;
    v15 = v13 + a1->f0x68_64;
    *(uint32_u *)v15 = a2;
    *(uint64_u *)(v15 + 4) = a3;
    v16 = (void *)(v15 + 56);
    sub_14030ad50(v16);
    sub_140303d60(v16, a4);
    *(uint32_u *)(v15 + 40) = v2;
    v17 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (a2 < 0 || a2 >= (int32_t)v17->f0x68_32) {
        v18 = NULL;
    } else {
        v19 = *(ptr_u *)(v17->f0x60_64 + ((int64_t)a2 << 3));
        if (v19 == NULL) {
            v18 = v19;
        } else if ((v19->f0x150_8 & 1) == 0) {
            v18 = v19;
        } else {
            v20 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v19 + 272);
            if (v20 == NULL) {
                v18 = v19;
            } else {
                shadow_0 = 0;
                if ((uint32_t)sub_140f07c80(v20, *(uint32_u *)&g_1423b0ce0, &shadow_0) != 0) {
                    v18 = v19;
                } else {
                    v18 = (struct s_140ee2800_34 *)shadow_0;
                    if (v18 == NULL) {
                        v18 = v19;
                    }
                }
            }
        }
    }
    *(ptr_u *)(v15 + 32) = v18;
    if (a1->f0x70_32 == 1) {
        a5 = 1;
        v21 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v21)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425167a8, 0), &a5, 0) /* likely */;
    }
    sub_14030ad50(a4);
    return v3;
}
