/* sub_140945220 @ 0x140945220
 * 630 bytes, 42 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094523f sub_140944e60
 *   0x14094524b sub_14038f790
 *   0x14094529f (indirect)
 *   0x1409452c5 (indirect)
 *   0x1409452e2 (indirect)
 *   0x1409452fc sub_14050c5c0
 *   0x14094533b (indirect)
 *   0x14094536a (indirect)
 *   0x1409453a3 (indirect)
 *   0x1409453c5 (indirect)
 *   0x1409453d6 (indirect)
 *   0x1409453ff (indirect)
 *   0x14094540e (indirect)
 *   0x140945421 (indirect)
 *   0x14094544f (indirect)
 *   0x140945471 (indirect)
 *   0x140945481 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffe80 g_1424ffe80 read 8
 *   0x1424ffe88 g_1424ffe88 read 8
 *   0x1424ffe90 g_1424ffe90 read 4
 * interface:
 *   signature: i32@rax sub_140945220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140945220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140945220_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945220_1) == 36, "");

struct s_140945220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945220_0) == 84, "");

struct s_140945220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140945220_32) == 80, "");

// 0x140945220 sub_140945220 (630 bytes)
// likely: the result (heuristic)
int32_t sub_140945220(struct s_140945220_0 *a1, struct s_140945220_1 *a2)
{
    uint64_t v1, v7, v9, v13, v15;
    int32_t v2, v3, v10, v11, v16, v17;
    uint32_t v4, v8, v14;
    void *v5, *v12;
    struct s_140945220_32 *v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    sub_140944e60(a1, (void *)a2 + 8);
    sub_14038f790(a1, (void *)a2 + 16) /* likely */;
    *(uint32_u *)shadow_0 = 1;
    if (a1->f0x1c_32 != 0) {
        *(uint32_u *)shadow_0 = a2->f0x0_64 != 0;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_0[3];
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x18_32 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x0_64;
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1) /* likely */;
        }
        v6 = (struct s_140945220_32 *)a2->f0x8_64;
        if (v6 == NULL) {
            a2->f0x0_64 = 0;
            v4 = 1;
        } else {
            if ((int32_t)a1->f0x8_32 >= (int32_t)v6->f0x48_32 && (int32_t)a1->f0x10_32 >= (int32_t)v6->f0x4c_32) {
                if ((uint32_t)sub_14050c5c0() == 0 || (a2->f0x10_64 == *(uint64_u *)&g_1424ffe80 && a2->f0x18_64 == *(uint64_u *)&g_1424ffe88 && a2->f0x20_32 == *(uint32_u *)&g_1424ffe90)) {
                    if (*(uint32_u *)shadow_0 == 0) {
                        v4 = 0;
                        goto L_b20;
                    }
                    a2->f0x0_64 = ((fn_t)*(uint64_u *)(a2->f0x8_64 + 40))(3) /* likely */;
                    v4 = 0;
                    goto L_b22;
                }
            }
            v4 = 1;
        L_b20:
            a2->f0x0_64 = 0;
        }
    }
L_b22:
    v7 = VCALL(a1, 11)(a1) /* likely */;
    v8 = a1->f0x50_32;
    *(uint32_u *)shadow_1 = 0;
    if (v8 == 0) {
        VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
    } else {
        v9 = (uint64_t)&shadow_1[3];
        v10 = 3;
        do {
            VCALL(a1, 1)(a1, v9, 1) /* likely */;
            v11 = v10 - 1;
            v9 = v9 - 1;
            v10 = v11;
        } while (v10 > -1);
    }
    v12 = (void *)a2->f0x0_64;
    if (v12 == NULL) {
        if (a1->f0x18_32 != 0) {
            if ((int32_t)a1->f0x10_32 > 21) {
                v7 = v7 + *(int32_u *)shadow_1;
            } else {
                v7 = *(int32_u *)shadow_1;
            }
            VCALL(a1, 14)(a1, v7) /* likely */;
        }
    } else {
        VCALL(v12, 2)(v12, a1) /* likely */;
    }
    if (a1->f0x1c_32 == 0) {
        return v4;
    }
    v13 = VCALL(a1, 11)(a1) /* likely */;
    VCALL(a1, 14)(a1, v7) /* likely */;
    v14 = a1->f0x50_32;
    *(uint32_u *)shadow_2 = (uint32_t)v13 - (uint32_t)v7;
    if (v14 == 0) {
        VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
    } else {
        v15 = (uint64_t)&shadow_2[3];
        v16 = 3;
        do {
            VCALL(a1, 1)(a1, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    VCALL(a1, 14)(a1, v13) /* likely */;
    return v4;
}
