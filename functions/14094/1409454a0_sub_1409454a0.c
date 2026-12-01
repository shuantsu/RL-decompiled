/* sub_1409454a0 @ 0x1409454a0
 * 600 bytes, 39 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409454d7 sub_140944e60
 *   0x1409454e4 sub_14038f790
 *   0x140945502 (indirect)
 *   0x14094551d sub_14050c5c0
 *   0x140945556 (indirect)
 *   0x140945582 (indirect)
 *   0x1409455b3 (indirect)
 *   0x1409455d0 (indirect)
 *   0x1409455e6 (indirect)
 *   0x140945605 (indirect)
 *   0x14094561b (indirect)
 *   0x14094564a sub_1403963c0
 *   0x140945660 (indirect)
 *   0x140945673 (indirect)
 *   0x14094569f (indirect)
 *   0x1409456c1 (indirect)
 *   0x1409456d1 (indirect)
 *   0x1409456e7 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ced7f8 u"NOT FOUND"
 *   0x141ced900 u"Attempting to save a NULL FVertexFactoryParameterRef for VF ..."
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ffe80 g_1424ffe80 read 8
 *   0x1424ffe88 g_1424ffe88 read 8
 *   0x1424ffe90 g_1424ffe90 read 4
 * interface:
 *   signature: i32@rax sub_1409454a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1409454a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409454a0_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409454a0_1) == 36, "");

struct s_1409454a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409454a0_0) == 84, "");

struct s_1409454a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409454a0_32) == 80, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409454a0 sub_1409454a0 (600 bytes)
// likely: the result (heuristic)
int32_t sub_1409454a0(struct s_1409454a0_0 *a1, struct s_1409454a0_1 *a2)
{
    uint32_t v1, v12;
    void *v2, *v8;
    struct s_1409454a0_32 *v3, *v9;
    uint64_t v4, v5, v10, v11, v13;
    int32_t v6, v7, v14, v15;
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[24];

    sub_140944e60(a1, (void *)a2 + 8);
    sub_14038f790(a1, local_60) /* likely */;
    if (a1->f0x18_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x0_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
        v3 = (struct s_1409454a0_32 *)a2->f0x8_64;
        if (v3 == NULL) {
            a2->f0x0_64 = 0;
            v1 = 1;
        } else {
            if ((int32_t)a1->f0x8_32 >= (int32_t)v3->f0x48_32) {
                if ((int32_t)a1->f0x10_32 >= (int32_t)v3->f0x4c_32) {
                    if ((uint32_t)sub_14050c5c0() == 0 || (a2->f0x10_64 == *(uint64_u *)&g_1424ffe80 && a2->f0x18_64 == *(uint64_u *)&g_1424ffe88 && a2->f0x20_32 == *(uint32_u *)&g_1424ffe90)) {
                        a2->f0x0_64 = ((fn_t)*(uint64_u *)(a2->f0x8_64 + 40))(0) /* likely */;
                        v1 = 0;
                        goto L_b13;
                    }
                }
            }
            a2->f0x0_64 = 0;
            v1 = 1;
        }
    }
L_b13:
    v4 = VCALL(a1, 11)(a1) /* likely */;
    *(uint32_u *)local_68 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, local_68, 4) /* likely */;
    } else {
        v5 = (uint64_t)&local_68[3];
        v6 = 3;
        do {
            VCALL(a1, 1)(a1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    v8 = (void *)a2->f0x0_64;
    if (v8 == NULL) {
        if (a1->f0x18_32 == 0) {
            if (a1->f0x1c_32 != 0) {
                v9 = (struct s_1409454a0_32 *)a2->f0x8_64;
                if (v9 == NULL) {
                    v10 = (uint64_t)u"NOT FOUND";
                } else {
                    v10 = v9->f0x8_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Attempting to save a NULL FVertexFactoryParameterRef for VF %s!", v10) /* likely */;
            }
        } else if ((int32_t)a1->f0x10_32 > 21) {
            v4 = v4 + *(int32_u *)local_68;
            VCALL(a1, 14)(a1, v4) /* likely */;
        } else {
            v4 = *(int32_u *)local_68;
            VCALL(a1, 14)(a1, v4) /* likely */;
        }
    } else {
        VCALL(v8, 2)(v8, a1) /* likely */;
    }
    if (a1->f0x1c_32 == 0) {
        return v1;
    }
    v11 = VCALL(a1, 11)(a1) /* likely */;
    VCALL(a1, 14)(a1, v4) /* likely */;
    v12 = a1->f0x50_32;
    *(uint32_u *)local_64 = (uint32_t)v11 - (uint32_t)v4;
    if (v12 == 0) {
        VCALL(a1, 1)(a1, local_64, 4) /* likely */;
    } else {
        v13 = (uint64_t)&local_64[3];
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    VCALL(a1, 14)(a1, v11) /* likely */;
    return v1;
}
