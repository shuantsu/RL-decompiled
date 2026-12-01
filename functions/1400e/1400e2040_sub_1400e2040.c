/* sub_1400e2040 @ 0x1400e2040
 * 580 bytes, 29 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e2067 (indirect)
 *   0x1400e2076 (indirect)
 *   0x1400e2082 (indirect)
 *   0x1400e20c1 (indirect)
 *   0x1400e20df (indirect)
 *   0x1400e211a (indirect)
 *   0x1400e2157 (indirect)
 *   0x1400e216e (indirect)
 *   0x1400e218e (indirect)
 *   0x1400e21a6 (indirect)
 *   0x1400e2202 (indirect)
 *   0x1400e221b memcpy (import)
 *   0x1400e2259 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400e2040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400e2040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e2040_0) == 104, "");

// 0x1400e2040 sub_1400e2040 (580 bytes)
// likely: the result (heuristic)
uint64_t sub_1400e2040(struct s_1400e2040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v25;
    uint32_t v3, v10, v18;
    uint64_t v4, v5, v6, v7, v12, v13, v15, v20, v21, v26, v27, v28, v29;
    bool v8, v11, v14, v16, v19, v22;
    uint8_t v9, v17, v23, v24;
    uint64_t local_58;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1 - 8;
    v2 = (void *)VCALL(v1, 18)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 2)(v2) /* likely */;
    v4 = VCALL(v2, 3)(v2) /* likely */;
    v5 = a1->f0x60_64;
    local_48 = (uint64_t)a1;
    if (v5 != 0) {
        local_4c = v3;
        v6 = v5 > a4 ? a4 : v5;
        VCALL(v1, 19)(v1, a2, v3 - v5 + v4, a3, v6) /* likely */;
        a1->f0x60_64 = a1->f0x60_64 - v6;
        a2 = a2 + v6;
        a4 = a4 - v6;
        a3 = a3 + v6;
    }
    v7 = VCALL(v2, 1)(v2) /* likely */;
    v8 = (uint32_t)v7 == 0;
    if (!v8) {
        if ((uint32_t)v7 == 1) {
            v9 = 1;
            goto L_b7;
        }
        v10 = (uint32_t)v7 - 1;
        if ((v10 & (uint32_t)v7) == 0) {
            v11 = (v10 & (uint32_t)a2) == 0;
            v9 = v11;
            goto L_b7;
        }
    }
    v12 = (uint32_t)v7;
    v13 = a2 / v12;
    v14 = a2 % v12 == 0;
    v9 = v14;
L_b7:
    local_4d = v9;
    v15 = VCALL(v2, 5)(v2) /* likely */;
    v16 = a4 < v3;
    if (!v16) {
        if ((uint8_t)v15 != 0) {
            if ((v9 & 1) != 0) {
                if (!v8) {
                    if ((uint32_t)v7 == 1) {
                        v17 = 1;
                        goto L_b23;
                    }
                    v18 = (uint32_t)v7 - 1;
                    if ((v18 & (uint32_t)v7) == 0) {
                        v19 = (v18 & (uint32_t)a3) == 0;
                        v17 = v19;
                        goto L_b23;
                    }
                }
                v20 = (uint32_t)v7;
                v21 = a3 / v20;
                v22 = a3 % v20 == 0;
                v17 = v22;
            L_b23:
                v23 = v9 & v17;
                local_4d = v23;
                v24 = (uint8_t)VCALL(a1, 15)(a1) /* likely */ ^ 1;
                if ((v23 & 1) != 0) {
                    v25 = *(ptr_u *)v2;
                    local_58 = a4 / v3;
                    v26 = a3;
                } else {
                    memcpy(a2, a3, a4) /* likely */;
                    v25 = *(ptr_u *)v2;
                    local_58 = a4 / v3;
                    v26 = a2;
                }
                ((fn_t)*(uint64_u *)(v25 + 48))(v2, a2, v26, v24) /* likely */;
                v15 = a4 / v3;
                v27 = a4 % v3;
                v28 = a4 - v27;
                a4 = v27;
                a2 = a2 + v28;
                a3 = a3 + v28;
                goto L_b27;
            }
        }
    }
    if (!v16) {
        for (;;) {
            VCALL(v2, 4)(v2) /* likely */;
            v15 = VCALL(v1, 19)(v1, a2, v4, a3, v3) /* likely */;
            v29 = a4 - v3;
            a3 = a3 + v3;
            a2 = a2 + v3;
            if (v29 >= v3) {
                a4 = v29;
            } else {
                break;
            }
        }
        if (a4 != v3) goto L_b14;
        return v15;
    }
L_b27:
    if (a4 == 0) {
        return v15;
    }
    v29 = a4;
L_b14:
    VCALL(v2, 4)(v2) /* likely */;
    v15 = VCALL(v1, 19)(v1, a2, v4, a3, v29) /* likely */;
    a1->f0x60_64 = v3 - v29;
    return v15;
}
