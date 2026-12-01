/* sub_140829c10 @ 0x140829c10
 * 574 bytes, 28 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140829c59 (indirect)
 *   0x140829c95 (indirect)
 *   0x140829cec (indirect)
 *   0x140829d37 (indirect)
 *   0x140829d83 (indirect)
 *   0x140829dd6 (indirect)
 *   0x140829e09 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca55f4 g_141ca55f4 arg
 *   0x1424fbe28 g_1424fbe28 read 8
 *   0x1424fc220 g_1424fc220 read 8
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: i32@rax sub_140829c10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140829c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[252];
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829c10_0) == 312, "");

struct s_140829c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829c10_32) == 16, "");

struct s_140829c10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140829c10_33 * */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829c10_33) == 128, "");

// 0x140829c10 sub_140829c10 (574 bytes)
// likely: the result (heuristic)
int32_t sub_140829c10(struct s_140829c10_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v8, *v9, *v13, *v14, *v16, *v20, *v23;
    uint32_t v2, v3, v6, v7, v12, v17, v22;
    uint8_t v4;
    uint64_t v5, v11, v15, v21;
    int32_t v10;
    struct s_140829c10_33 *v18, *v19;
    uint32_t local_60;
    uint64_t local_5c;
    uint8_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;

    v1 = *(ptr_u *)&g_142511828;
    v2 = a6;
    if (v1 == NULL) {
        v3 = a7;
        v4 = a5;
    } else {
        v5 = VCALL(v1, 8)(v1, &g_141ca55f4) /* likely */;
        v6 = a7;
        v7 = a5;
        if ((uint32_t)v5 == 0) {
            v3 = v6;
            v4 = v7;
        } else {
            v8 = (void *)(*(uint64_u *)&g_142511828 + 8);
            if ((uint32_t)VCALL(v8, 5)(v8, a2, a3, a4, v7, v2, v6) /* likely */ != 0) {
                return 1;
            }
            v3 = v6;
            v4 = v7;
        }
    }
    v9 = (void *)a1 - 96;
    if (a1->f0x130_64 == 0) {
        v10 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = (void *)a1->f0x128_64;
        if (v13 == NULL) {
            if ((uint64_t)a1 == 96) {
                v10 = 0;
                v11 = 0;
                v12 = 0;
                goto L_b14;
            }
            v14 = *(ptr_u *)v9;
            v13 = v9;
        } else {
            v14 = *(ptr_u *)v13;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(v14 + 112))(v13) /* likely */ != 0) {
            v10 = 0;
            v11 = 0;
            v12 = 0;
        } else {
            v15 = *(uint64_u *)&g_1424fbe28;
            local_50 = v2;
            local_48 = 0;
            local_60 = a3;
            local_5c = a4;
            local_4c = v3 != 0;
            v16 = *(ptr_u *)v9;
            local_54 = v4;
            VTCALL(v16, 69)(v9, v15, (void *)a1 + 296, &local_60, 0) /* likely */;
            v17 = local_48;
            if (v17 != 0) {
                v12 = v17;
                return v12;
            }
            v10 = 0;
            v11 = 0;
            v12 = v17;
        }
    }
    for (;;) {
    L_b14:
        if (v10 >= (int32_t)a1->f0x28_32) {
            return v12;
        }
        v18 = *(ptr_u *)(v11 + a1->f0x20_64);
        if (v18 != NULL && v18->f0x78_64 != 0) {
            v19 = (struct s_140829c10_33 *)v18->f0x70_64;
            if (v19 == NULL) {
                v20 = (void *)v18->f0x0_64;
                v19 = v18;
            } else {
                v20 = (void *)v19->f0x0_64;
            }
            if ((uint32_t)((fn_t)*(uint64_u *)(v20 + 112))(v19) /* likely */ == 0) {
                v21 = *(uint64_u *)&g_1424fc220;
                local_54 = a5;
                v22 = a7;
                local_48 = 0;
                local_4c = v22 != 0;
                v23 = (void *)v18->f0x0_64;
                local_50 = v2;
                local_60 = a3;
                local_5c = a4;
                VTCALL(v23, 69)(v18, v21, (void *)v18 + 112, &local_60, 0) /* likely */;
                v12 = local_48;
            }
        }
        if (v12 != 0) break;
        if ((uint32_t)VCALL(v18, 80)(v18, a3, a4, a5, v2, a7) /* likely */ != 0) break;
        v10 = v10 + 1;
        v11 = v11 + 8;
    }
    v12 = 1;
    return v12;
}
