/* sub_1416d1570 @ 0x1416d1570
 * 798 bytes, 41 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d15e5 sub_1416d5850
 *   0x1416d161b (indirect)
 *   0x1416d1690 sub_1416d5850
 *   0x1416d16cf (indirect)
 *   0x1416d16e7 sub_1416d5ae0
 *   0x1416d1732 (indirect)
 *   0x1416d1760 sub_1416d5850
 *   0x1416d1791 (indirect)
 *   0x1416d17c7 (indirect)
 *   0x1416d17fc (indirect)
 *   0x1416d181b sub_1416d5ae0
 *   0x1416d1822 sub_1416d1d70
 *   0x1416d1843 sub_1416d5ae0
 *   0x1416d184a sub_1416d1d70
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205d8c8 "version"
 *   0x14205daa8 "yes"
 *   0x14205daac "no"
 *   0x14205ea08 "encoding"
 *   0x14205ea18 "standalone"
 * interface:
 *   signature: i32@rax sub_1416d1570(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d1570_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1570_2) == 140, "");

// 0x1416d1570 sub_1416d1570 (798 bytes)
// likely: the result (heuristic)
int32_t sub_1416d1570(fn_t a1, uint32_t a2, struct s_1416d1570_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v13, v14;
    void *v7, *v8, *v11, *v12, *v15, *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x88_32;
    v2 = a5;
    local_40 = 0;
    shadow_2 = 0;
    v3 = (int32_t)(v1 * 5) + a4;
    v4 = v2 - (int32_t)(v1 << 1);
    local_48 = 0;
    shadow_3 = v3;
    if ((uint32_t)sub_1416d5850(a3, v3, v4, &shadow_2, &local_48, &local_40, &shadow_3) == 0) {
        *(uint64_u *)a6 = shadow_3;
        return 0;
    }
    v5 = shadow_2;
    if (v5 == 0) {
        *(uint64_u *)a6 = shadow_3;
        return 0;
    }
    v6 = local_48;
    if ((uint32_t)((fn_t)a3->f0x38_64)(a3, v5, v6, "version") /* likely */ != 0) {
        v7 = (void *)a7;
        if (v7 != NULL) {
            *(uint64_u *)v7 = local_40;
        }
        v8 = (void *)a8;
        v9 = shadow_3;
        if (v8 != NULL) {
            *(uint64_u *)v8 = v9;
        }
        if ((uint32_t)sub_1416d5850(a3, v9, v4, &shadow_2, &local_48, &local_40, &shadow_3) == 0) {
            *(uint64_u *)a6 = shadow_3;
            return 0;
        }
        v5 = shadow_2;
        if (v5 == 0) {
            if (a2 == 0) {
                return 1;
            }
            *(uint64_u *)a6 = shadow_3;
            return 0;
        }
        v6 = local_48;
    } else if (a2 == 0) {
        *(uint64_u *)a6 = v5;
        return 0;
    }
    if ((uint32_t)((fn_t)a3->f0x38_64)(a3, v5, v6, "encoding") /* likely */ != 0) {
        v5 = local_40;
        v10 = sub_1416d5ae0(a3, v5);
        if ((uint32_t)(v10 - 97) >= 26 && (uint32_t)v10 - 65 > 25) {
            *(uint64_u *)a6 = v5;
            return 0;
        }
        v11 = (void *)a9;
        if (v11 != NULL) {
            *(uint64_u *)v11 = v5;
        }
        v12 = (void *)a10;
        v13 = shadow_3;
        if (v12 != NULL) {
            *(uint64_u *)v12 = a1(a3, v5, v13 - (int32_t)a3->f0x88_32) /* likely */;
        }
        if ((uint32_t)sub_1416d5850(a3, v13, v4, &shadow_2, &local_48, &local_40, &shadow_3) == 0) {
            *(uint64_u *)a6 = shadow_3;
            return 0;
        }
        v5 = shadow_2;
        if (v5 == 0) {
            return 1;
        }
        v6 = local_48;
    }
    if ((uint32_t)((fn_t)a3->f0x38_64)(a3, v5, v6, "standalone") /* likely */ == 0 || a2 != 0) {
        *(uint64_u *)a6 = v5;
        return 0;
    }
    v5 = shadow_3;
    v14 = local_40;
    if ((uint32_t)((fn_t)a3->f0x38_64)(a3, v14, v5 - (int32_t)a3->f0x88_32, "yes") /* likely */ == 0) {
        if ((uint32_t)((fn_t)a3->f0x38_64)(a3, v14, v5 - (int32_t)a3->f0x88_32, "no") /* likely */ == 0) {
            *(uint64_u *)a6 = v14;
            return 0;
        }
        v15 = (void *)a11;
        if (v15 != NULL) {
            *(uint32_u *)v15 = 0;
        }
    } else {
        v16 = (void *)a11;
        if (v16 != NULL) {
            *(uint32_u *)v16 = 1;
        }
    }
    if ((uint32_t)sub_1416d1d70((uint32_t)sub_1416d5ae0(a3, v5)) != 0) {
        do {
            v5 = v5 + (int32_t)a3->f0x88_32;
        } while ((uint32_t)sub_1416d1d70((uint32_t)sub_1416d5ae0(a3, v5)) != 0);
    }
    if (v5 != v4) {
        *(uint64_u *)a6 = v5;
        return 0;
    }
    return 1;
}
