/* sub_14133efc0 @ 0x14133efc0
 * 713 bytes, 39 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133efd0 __chkstk
 *   0x14133f05b (indirect)
 *   0x14133f087 memcpy (import)
 *   0x14133f0a8 (indirect)
 *   0x14133f0d5 (indirect)
 *   0x14133f0ee sub_14133eec0
 *   0x14133f10d sub_14133eec0
 *   0x14133f14b (indirect)
 *   0x14133f19a (indirect)
 *   0x14133f1b0 memcpy (import)
 *   0x14133f1ce memcpy (import)
 *   0x14133f1e4 sub_1412de070
 *   0x14133f20d (indirect)
 *   0x14133f24f sub_14133ed30
 *   0x14133f275 __security_check_cookie
 * structure: 22 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14133efc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133ed30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14133efc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[84];
    uint64_t f0x94_64;
    uint64_t f0x9c_64;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133efc0_0) == 176, "");

// 0x14133efc0 sub_14133efc0 (713 bytes)
// likely: the result (heuristic)
int32_t sub_14133efc0(struct s_14133efc0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v7, v8, v9, v13;
    uint8_t v3;
    uint32_t v4, v6, v14;
    uint128_t v10;
    void *v11, *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    __chkstk();
    v1 = a6;
    v2 = a5;
    if (v1 < 16 || a4 < v1) {
        return 0;
    }
    if (a2 == 0) {
        *(uint64_u *)a3 = v1;
        return a2 + 1;
    }
    v3 = a1->f0x3c_32;
    if ((v3 & 8) != 0) {
        return 0;
    }
    v4 = a1->f0x38_32;
    if ((v3 & 2) == 0) {
        if (v4 != 0) {
            if (v4 != 1) {
                if (v4 != 2) {
                    return 0;
                }
            } else if (((uint8_t)v1 & 0xf) == 0) goto L_14133f0cb;
            v5 = sub_14133ed30(a1, v2, a2, v1);
            goto L_b33;
        }
        v6 = (uint32_t)v1 & 0xf;
        if (v6 != 0) {
            v7 = v1 - v6;
            v8 = v7 - 16;
            if (v7 != 16) {
                if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v2, v8) /* likely */ == 0) {
                    return 0;
                }
                v2 = v2 + v8;
                a2 = a2 + v8;
            }
            v9 = v6 + v2;
            local_88 = *(uint128_u *)&a1->f0x94_64;
            v10 = *(uint128_u *)v9;
            a1->f0x94_64 = 0;
            a1->f0x9c_64 = 0;
            v11 = (void *)a1->f0xa8_64;
            local_78 = v10;
            if ((uint32_t)VTCALL(v11, 1)(a1, local_58, v9, 16) /* likely */ == 0) {
                return 0;
            }
            memcpy(&local_68, v2, v6) /* likely */;
            memcpy((void *)&local_68 + v6, local_58 + v6, 16 - (uint64_t)v6) /* likely */;
            sub_1412de070(&local_68, local_58, v6, a2 + 16);
            v12 = (void *)a1->f0xa8_64;
            *(uint128_u *)&a1->f0x94_64 = local_88;
            if ((uint32_t)VTCALL(v12, 1)(a1, a2, &local_68, 16) /* likely */ == 0) {
                return 0;
            }
            *(uint128_u *)&a1->f0x94_64 = local_78;
            v5 = (uint64_t)v6 + 16 + v8;
            goto L_b33;
        }
        v13 = v1;
    } else {
        if (v4 != 0) {
            if (v4 != 1) {
                if (v4 != 2) {
                    return 0;
                }
                v5 = sub_14133eec0(a1, v2, a2, v1);
                goto L_b33;
            }
            if (((uint8_t)v1 & 0xf) == 0) goto L_14133f0cb;
            v5 = sub_14133eec0(a1, v2, a2, v1);
            goto L_b33;
        }
        v14 = (uint32_t)v1 & 0xf;
        v5 = v1 - v14;
        if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v2, v5) /* likely */ == 0) {
            return 0;
        }
        if (v14 == 0) goto L_b33;
        local_68 = 0;
        local_60 = 0;
        memcpy(&local_68, v2 + v5, v14) /* likely */;
        a2 = v1 - 16 + a2;
        v2 = (uint64_t)&local_68;
        v13 = 16;
    }
    if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v2, v13) /* likely */ == 0) {
        return 0;
    }
    v5 = v1;
    goto L_b33;
L_14133f0cb:
    if ((uint32_t)VCALL(&a1->f0xa8_64, 1)(a1, a2, v2, v1) /* likely */ == 0) {
        return 0;
    }
    v5 = v1;
L_b33:
    if (v5 != 0) {
        a1->f0x3c_32 = a1->f0x3c_32 | 8;
        *(uint64_u *)a3 = v5;
        return 1;
    }
    return 0;
}
