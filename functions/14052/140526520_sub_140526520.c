/* sub_140526520 @ 0x140526520
 * 834 bytes, 27 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140526574 (indirect)
 *   0x14052659f (indirect)
 *   0x1405265d9 (indirect)
 *   0x14052661c (indirect)
 *   0x140526647 (indirect)
 *   0x140526681 (indirect)
 *   0x1405266c4 (indirect)
 *   0x1405266cb sub_14041a610
 *   0x1405266e4 (indirect)
 *   0x1405266fd sub_1405284d0
 *   0x14052673d (indirect)
 *   0x140526760 sub_140324c10
 *   0x1405267a5 (indirect)
 *   0x1405267ac sub_14041a610
 *   0x1405267c5 (indirect)
 *   0x1405267de sub_1405284d0
 *   0x14052681e (indirect)
 *   0x140526842 sub_140324c10
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422be708 g_1422be708 read 8
 *   0x1422be710 g_1422be710 read 8
 *   0x1422be718 g_1422be718 read 8
 *   0x1422be720 g_1422be720 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140526520(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140514a20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140526520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140526520_0) == 60, "");

// 0x140526520 sub_140526520 (834 bytes)
// likely: that there is no result (heuristic)
void sub_140526520(struct s_140526520_0 *a1)
{
    uint64_t v1, v5, v9, v11, v17, v18, v20, v26;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v10, *v12, *v15, *v19, *v21, *v24;
    int32_t v13, v14, v16, v22, v23, v25;
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x20_32 != 0 && *(uint64_u *)&g_1422be708 != 0) {
        v1 = *(uint64_u *)&g_1422be710;
        if (v1 != 0) {
            shadow_0 = 0;
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 153)(v2, v1, 0) /* likely */;
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 176)(v3, 1, (void *)a1 + 36, 0, 0x3f800000, 0, 0) /* likely */;
            local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
            local_28 = 0xffffffff;
            local_20 = 0;
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 63)(v4, *(uint64_u *)&g_1422be710, 0, &local_38) /* likely */;
        }
    }
    if (a1->f0x38_32 != 0 && *(uint64_u *)&g_1422be718 != 0) {
        v5 = *(uint64_u *)&g_1422be720;
        if (v5 != 0) {
            shadow_0 = 0;
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 153)(v6, v5, 0) /* likely */;
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 176)(v7, 1, (void *)a1 + 60, 0, 0x3f800000, 0, 0) /* likely */;
            local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
            local_28 = 0xffffffff;
            local_20 = 0;
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 63)(v8, *(uint64_u *)&g_1422be720, 0, &local_38) /* likely */;
        }
    }
    if ((int32_t)a1->f0x8_32 >= 1 && *(uint64_u *)&g_1422be708 != 0) {
        v9 = *(uint64_u *)&g_1422be710;
        if (v9 != 0) {
            shadow_0 = 0;
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 153)(v10, v9, 0) /* likely */;
            v11 = sub_14041a610();
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 151)(v12, v11) /* likely */;
            if ((int32_t)a1->f0x8_32 >= 1) {
                v13 = 0;
                do {
                    sub_1405284d0(a1, ((int64_t)v13 << 5) + a1->f0x0_64);
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v13 < (int32_t)a1->f0x8_32);
            }
            local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
            local_28 = 0xffffffff;
            local_20 = 0;
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 63)(v15, *(uint64_u *)&g_1422be710, 0, &local_38) /* likely */;
            v16 = a1->f0xc_32;
            a1->f0x8_32 = 0;
            if (v16 <= -1) {
                a1->f0xc_32 = 0;
                v17 = a1->f0x0_64;
                if (v17 != 0) {
                    a1->f0x0_64 = sub_140324c10(v17, 0, 8) /* likely */;
                }
            }
        }
    }
    if ((int32_t)a1->f0x18_32 < 1 || *(uint64_u *)&g_1422be718 == 0) {
        return;
    }
    v18 = *(uint64_u *)&g_1422be720;
    if (v18 == 0) {
        return;
    }
    shadow_0 = 0;
    v19 = *(ptr_u *)&g_1424f43b0;
    VCALL(v19, 153)(v19, v18, 0) /* likely */;
    v20 = sub_14041a610();
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 151)(v21, v20) /* likely */;
    if ((int32_t)a1->f0x18_32 >= 1) {
        v22 = 0;
        do {
            sub_1405284d0(a1, ((int64_t)v22 << 5) + a1->f0x10_64);
            v23 = v22 + 1;
            v22 = v23;
        } while (v22 < (int32_t)a1->f0x18_32);
    }
    local_38 = u128(0xffffffffffffffff, 0xffffffff00000000);
    local_28 = 0xffffffff;
    local_20 = 0;
    v24 = *(ptr_u *)&g_1424f43b0;
    VCALL(v24, 63)(v24, *(uint64_u *)&g_1422be720, 0, &local_38) /* likely */;
    v25 = a1->f0x1c_32;
    a1->f0x18_32 = 0;
    if (v25 <= -1) {
        a1->f0x1c_32 = 0;
        v26 = a1->f0x10_64;
        if (v26 != 0) {
            a1->f0x10_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
    }
    return;
}
