/* sub_14103b5a0 @ 0x14103b5a0
 * 513 bytes, 32 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103b5c9 sub_141039380
 *   0x14103b634 sub_140fd8640
 *   0x14103b644 EnterCriticalSection (import)
 *   0x14103b657 sub_14103b880
 *   0x14103b690 sub_1410391c0
 *   0x14103b6a4 sub_1410392e0
 *   0x14103b6d9 sub_14103feb0
 *   0x14103b756 sub_140fd8640
 *   0x14103b773 LeaveCriticalSection (import)
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185d8 g_1425185d8 arg
 * interface:
 *   signature: i32@rax sub_14103b5a0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103b5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103b5a0_34 * */
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b5a0_0) == 180, "");

struct s_14103b5a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b5a0_3) == 24, "");

struct s_14103b5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103b5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b5a0_32) == 16, "");

struct s_14103b5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[1];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b5a0_33) == 80, "");

struct s_14103b5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103b5a0_34) == 480, "");

struct s_1410392e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14103b5a0 sub_14103b5a0 (513 bytes)
// likely: the result (heuristic)
int32_t sub_14103b5a0(struct s_14103b5a0_0 *a1, uint8_t a2, uint32_t a3, struct s_14103b5a0_3 *a4)
{
    struct s_14103b5a0_32 *v1, *v2;
    int64_t v3, v5;
    struct s_14103b5a0_33 *v4;
    uint32_t v6, v7, v8, v10, v14, v16, v17, v18, v20, v21, v23;
    uint64_t v9, v12, v15, v19, v22;
    struct s_14103b5a0_34 *v11;
    struct s_1410392e0_0 *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14103b5a0_32 *)sub_141039380((void *)a1 + 168, a2, shadow_1);
    v2 = *(uint8_t *)shadow_1 != 0 ? v1 : NULL;
    if (v2 == NULL) {
        return 2;
    }
    v3 = (uint64_t)v2 - a1->f0xa8_64;
    v4 = (struct s_14103b5a0_33 *)v2->f0x8_64;
    v5 = v3 / 24;
    if (v4->f0x4c_8 == 0 || v4->f0x4d_8 == 0 || v4->f0x4f_8 != 0) {
        return 2;
    }
    if ((uint8_t)sub_140fd8640() != 0) {
        EnterCriticalSection(&g_1425185d8, mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab)) /* likely */;
    }
    if (v4->f0x18_32 == 0) {
        sub_14103b880(a1, (uint32_t)(v5 + 1));
    }
    v6 = a4->f0x0_32;
    v7 = v4->f0x18_32;
    *(uint32_u *)shadow_1 = v7;
    if (v6 == 0) {
        v8 = v6;
        v9 = v7;
    } else {
        v10 = 0;
        for (;;) {
            v11 = (struct s_14103b5a0_34 *)a1->f0x8_64;
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = v11->f0x1dc_32;
            }
            v13 = (struct s_1410392e0_0 *)sub_1410391c0(v4, a3, v12);
            if (v13 == NULL) {
                v14 = 2;
                goto L_b27;
            }
            v15 = sub_1410392e0(v13);
            if ((uint32_t)v15 != 1) {
                v14 = v15;
                goto L_b27;
            }
            a1 = (struct s_14103b5a0_0 *)shadow_0;
            if ((uint32_t)v5 < a1->f0xb0_32 - 1) {
                sub_14103feb0(a1, (uint32_t)v5, (uint32_t)(v5 + 1), (uint8_t)v15, v13);
            }
            v16 = a4->f0x0_32;
            v17 = v10 + 1;
            if (v17 >= v16) {
                v8 = v16;
                v9 = *(uint32_u *)shadow_1;
                break;
            }
            v10 = v17;
        }
    }
    v18 = v8;
    if (a4->f0x8_64 != 0) {
        if (v8 != 0) {
            v19 = 0;
            do {
                v20 = (uint32_t)v19 + 1;
                *(uint64_u *)(a4->f0x8_64 + ((uint64_t)(uint32_t)v19 << 3)) = ((uint64_t)(uint32_t)(v19 + v9) << 5) + v4->f0x10_64;
                v21 = a4->f0x0_32;
                v19 = v20;
            } while (v20 < v21);
            v18 = v21;
        }
    }
    if (a4->f0x10_64 != 0 && v18 != 0) {
        v22 = 0;
        do {
            v23 = (uint32_t)v22 + 1;
            *(uint64_u *)(a4->f0x10_64 + ((uint64_t)(uint32_t)v22 << 3)) = *(uint64_u *)(((uint64_t)(uint32_t)(v22 + v9) << 5) + v4->f0x10_64 + 24);
            v22 = v23;
        } while (v23 < a4->f0x0_32);
    }
    v14 = 1;
L_b27:
    if ((uint8_t)sub_140fd8640() != 0) {
        LeaveCriticalSection(&g_1425185d8) /* likely */;
    }
    return v14;
}
