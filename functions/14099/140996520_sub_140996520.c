/* sub_140996520 @ 0x140996520
 * 858 bytes, 27 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099659c sub_140324960
 *   0x1409965c2 (indirect)
 *   0x14099663e sub_1408de020
 *   0x14099665f sub_14096b360
 *   0x140996680 sub_1402790b0
 *   0x1409966a0 (indirect)
 *   0x1409966e0 (indirect)
 *   0x1409966f4 (indirect)
 *   0x1409967a1 (indirect)
 *   0x1409967aa sub_1409862b0
 *   0x1409967e3 (indirect)
 *   0x140996851 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140996520(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140996520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140996520_32 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_14096b360_0 * */
    uint64_t f0x2f8_64; /* struct s_140996520_33 * */
    uint8_t _pad_0x300[672];
    uint64_t f0x5a0_64; /* pointer */
    uint8_t _pad_0x5a8[56];
    uint32_t f0x5e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996520_0) == 1508, "");

struct s_140996520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64; /* pointer */
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996520_32) == 852, "");

struct s_14096b360_0; /* likely: accessed elsewhere (types.h) */

struct s_140996520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996520_33) == 120, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140996520 sub_140996520 (858 bytes)
// likely: that there is no result (heuristic)
void sub_140996520(struct s_140996520_0 *a1)
{
    struct s_140996520_32 *v1;
    void *v2, *v4, *v7, *v11, *v12, *v13, *v17, *v22;
    uint64_t v3, v5, v9, v14, v18, v29;
    int32_t v6, v10, v15, v16, v30, v31;
    uint8_t v8;
    float v19, v20, v21, v23, v24, v25, v26, v27, v28;
    uint32_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140996520_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2f0_64 == 0) {
        return;
    }
    if (a1->f0x2f8_64 == 0) {
        return;
    }
    v2 = (void *)a1->f0x5a0_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x350_32 < 1) {
        return;
    }
    v3 = sub_140324960(a1->f0x5e0_32 * 12, 8) /* likely */;
    v4 = *(ptr_u *)v2;
    shadow_3 = v3;
    VTCALL(v4, 56)(v2, v3, 12) /* likely */;
    shadow_2 = 0;
    if ((int32_t)v1->f0x350_32 < 1) {
        sub_140324820(v3) /* likely */;
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)v1->f0x348_64;
        v8 = *(uint8_t *)(v7 + v5 + 8);
        if (v8 != 1) {
            if (v8 != 0) goto continue_b22;
            shadow_1 = 0;
        } else {
            shadow_1 = 1;
        }
        v9 = sub_1408de020(a1, *(uint64_u *)(v7 + ((int64_t)v6 << 5)));
        if ((uint32_t)v9 == -1) goto continue_b22;
        v10 = (uint32_t)sub_14096b360(a1->f0x2f0_64, a1->f0x280_64, (uint32_t)v9);
        if (v10 == -1) goto continue_b22;
        v11 = (void *)sub_1402790b0(*(uint64_u *)(*(uint64_u *)(a1->f0x2f8_64 + 112) + ((int64_t)v10 << 3)));
        local_a8 = (uint64_t)v11;
        if (v11 == NULL) goto continue_b22;
        if ((uint32_t)VCALL(v11, 19)(v11) /* likely */ == 0) goto continue_b22;
        v12 = (void *)v1->f0x348_64;
        if (*(int32_u *)(v12 + v5 + 24) < 1) goto continue_b22;
        v13 = (void *)local_a8;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(v14 + *(uint64_u *)(v12 + v5 + 16));
            v17 = *(ptr_u *)VCALL(v13, 20)(v13) /* likely */;
            VCALL(v17, 16)(v17, &local_90) /* likely */;
            v18 = shadow_3 + (int64_t)v16 * 12;
            v19 = *(float_u *)(v18 + 4) - as_f32(local_68);
            v20 = *(float_u *)v18 - as_f32(local_6c);
            v21 = *(float_u *)(v18 + 8) - as_f32(local_64);
            v22 = *(ptr_u *)v2;
            v23 = v19 * as_f32(local_84) + v20 * as_f32(local_90) + v21 * as_f32(local_78);
            v24 = v21 * as_f32(local_70);
            v25 = v21 * as_f32(local_74);
            v26 = v19 * as_f32(local_80) + v20 * as_f32(local_8c);
            v27 = v19 * as_f32(local_7c) + v20 * as_f32(local_88);
            local_a0 = as_u32(v23);
            v28 = v26 + v25;
            local_9c = as_u32(v28);
            local_98 = as_u32(v27 + v24);
            sub_1409862b0(VTCALL(v22, 101)(v2, v25, v23, v28) /* likely */);
            v29 = *(uint64_u *)(*(uint64_u *)v2 + 264);
            if (shadow_1 == 0) {
                local_b8 = 0;
            } else {
                local_b8 = 2;
            }
            ((fn_t)v29)(v2, (uint32_t)v16, v17, &local_a0) /* likely */;
            v12 = (void *)v1->f0x348_64;
            v30 = v15 + 1;
            v14 = v14 + 4;
            v15 = v30;
        } while (v15 < *(int32_u *)(v12 + v5 + 24));
        v6 = shadow_2;
        a1 = (struct s_140996520_0 *)shadow_0;
    continue_b22:
        v31 = v6 + 1;
        shadow_2 = v31;
        v5 = v5 + 32;
        v6 = v31;
    } while (v6 < (int32_t)v1->f0x350_32);
    v3 = shadow_3;
    sub_140324820(v3) /* likely */;
    return;
}
