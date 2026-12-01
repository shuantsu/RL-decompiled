/* sub_140f853e0 @ 0x140f853e0
 * 813 bytes, 27 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f854bb sub_140f813f0
 *   0x140f85501 sub_140f846a0
 *   0x140f8559a sub_140f813f0
 *   0x140f856f0 __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f853e0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f853e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f853e0_32) == 72, "");

struct s_140f853e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f853e0_33) == 12, "");

// 0x140f853e0 sub_140f853e0 (813 bytes)
// likely: that there is no result (heuristic)
void sub_140f853e0(uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140f853e0_32 *v1;
    struct s_140f853e0_33 *v2;
    uint64_t v3, v8, v9, v11, v13, v15, v17, v24, v25, v29, v30, v31, v33, v36;
    void *v4, *v32;
    uint32_t v5, v6, v12, v14, v16, v18, v19, v20, v21, v22, v26, v27;
    uint16_t v7, v10, v23;
    int32_t v28, v34, v35, v37, v38, v39;
    uint8_t local_a8[48];
    uint16_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint128_t local_60;
    uint128_t local_50;

    v1 = (struct s_140f853e0_32 *)a5;
    v2 = (struct s_140f853e0_33 *)a7;
    local_68 = a4;
    v3 = a3;
    v4 = (void *)v1->f0x40_64;
    local_74 = a1;
    local_70 = a2;
    local_6c = a3;
    v5 = *(uint32_u *)(v4 + (v3 << 3) + 4) & 0xffffff;
    local_78 = 0;
    v6 = (v5 >> ((uint8_t)(a4 * 6) & 0x1f)) & 0x3f;
    if (v6 == 63) {
        v7 = 0;
    } else {
        local_50 = u128(0xffffffff00000000, 0x100000000);
        local_60 = u128(0x1, 0xffffffff);
        v8 = (uint64_t)local_a8 + ((uint64_t)(a4 & 3) << 2);
        v9 = (*(uint32_u *)(v1->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)(v8 + 88) + a2) * v1->f0x0_32 + *(uint32_u *)(v8 + 72) + a1) << 2)) & 0xffffff) + v6;
        v10 = *(uint16_u *)(a6 + (v9 << 1));
        local_78 = v10;
        v7 = v10;
    }
    sub_140f813f0(v2, v2->f0x8_32 + 1);
    v11 = local_70;
    *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v7;
    v12 = a1;
    v13 = a4;
    v14 = 1;
    for (;;) {
        v15 = v1->f0x40_64 + ((int64_t)(int32_t)v3 << 3);
        if ((uint8_t)sub_140f846a0(v1, a6, v12, v11, (uint32_t)v3, (uint32_t)v13) == 0) {
            v16 = *(uint32_u *)(v15 + 4);
            local_60 = u128(0x1, 0xffffffff);
            v17 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v13 & 3) << 2) + 72;
            v18 = v12 + *(uint32_u *)v17;
            local_60 = u128(0xffffffff00000000, 0x100000000);
            v19 = (uint32_t)v11 + *(uint32_u *)v17;
            v20 = ((v16 & 0xffffff) >> ((uint8_t)((uint32_t)(v13 * 3) << 1) & 0x1f)) & 0x3f;
            local_74 = v18;
            local_70 = v19;
            if (v20 == 63) break;
            v21 = (uint32_t)v13 - 1;
            v3 = (*(uint32_u *)(v1->f0x38_64 + ((int64_t)(int32_t)(v1->f0x0_32 * v19 + v18) << 2)) & 0xffffff) + v20;
            v12 = v18;
            v11 = v19;
        } else {
            v22 = ((*(uint32_u *)(v15 + 4) & 0xffffff) >> ((uint8_t)((uint32_t)(v13 * 3) << 1) & 0x1f)) & 0x3f;
            if (v22 == 63) {
                v23 = 0;
            } else {
                local_60 = u128(0xffffffff00000000, 0x100000000);
                local_50 = u128(0x1, 0xffffffff);
                v24 = (uint64_t)local_a8 + ((uint64_t)((uint32_t)v13 & 3) << 2);
                v25 = (*(uint32_u *)(v1->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)(v24 + 72) + (uint32_t)v11) * v1->f0x0_32 + *(uint32_u *)(v24 + 88) + local_74) << 2)) & 0xffffff) + v22;
                v23 = *(uint16_u *)(a6 + (v25 << 1));
            }
            if (v23 != local_78) {
                v26 = v2->f0x8_32 + 1;
                local_78 = v23;
                sub_140f813f0(v2, v26);
                v11 = local_70;
                *(uint32_u *)(v2->f0x0_64 + ((int64_t)(int32_t)(v2->f0x8_32 - 1) << 2)) = v23;
            }
            v21 = (uint32_t)v13 + 1;
            v12 = local_74;
        }
        v27 = v21 & 3;
        if (local_6c != (uint32_t)v3 || local_68 != v27) goto continue_140f85653;
    L_140f85663:
        v28 = v2->f0x8_32;
        if (v28 < 2 || v28 < 1) break;
        v29 = 0;
        v30 = (uint32_t)v28;
        v31 = 0;
        for (;;) {
            v32 = (void *)v2->f0x0_64;
            if (*(uint32_u *)(v32 + v31) != *(uint32_u *)(v32 + ((int64_t)((int32_t)(v29 + 1) % (int32_t)v30) << 2))) {
                v29 = (uint32_t)v29 + 1;
                v31 = v31 + 4;
            } else {
                if ((int32_t)v29 < (int32_t)(v30 - 1)) {
                    v33 = v31;
                    v34 = v29;
                    do {
                        v33 = v33 + 4;
                        v35 = v34 + 1;
                        v36 = v2->f0x0_64 + v33;
                        *(uint32_u *)(v36 - 4) = *(uint32_u *)v36;
                        v34 = v35;
                    } while (v34 < (int32_t)(v2->f0x8_32 - 1));
                }
                v37 = v2->f0x8_32;
                if (v37 >= 1) {
                    v2->f0x8_32 = v37 - 1;
                }
            }
            v38 = v2->f0x8_32;
            if ((int32_t)v29 >= v38) {
                return;
            }
            v30 = (uint32_t)v38;
        }
    continue_140f85653:
        v39 = v14 + 1;
        if (v39 >= 40000) goto L_140f85663;
        v13 = v27;
        v14 = v39;
    }
    return;
}
