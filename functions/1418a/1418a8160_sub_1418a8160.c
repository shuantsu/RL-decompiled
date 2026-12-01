/* sub_1418a8160 @ 0x1418a8160
 * 672 bytes, 23 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a819f (indirect)
 *   0x1418a81ec (indirect)
 *   0x1418a81fb (indirect)
 *   0x1418a8210 sub_141862520
 *   0x1418a82c9 sub_1418f5ff0
 *   0x1418a8389 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a8160(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7530_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a8160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a8160_32 * */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[1];
    uint8_t f0x89_8;
    uint8_t _pad_0x8a[2];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1440];
    uint8_t f0x630_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8160_0) == 1585, "");

struct s_1418a8160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1376];
    uint8_t f0x560_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8160_32) == 1377, "");

struct s_1418a8160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418a8160_34 * */
    uint8_t _pad_0x180[40];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8160_33) == 428, "");

struct s_1418a8160_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[432];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8160_34) == 441, "");

// 0x1418a8160 sub_1418a8160 (672 bytes)
// likely: that there is no result (heuristic)
void sub_1418a8160(struct s_1418a8160_0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v12;
    void *v8, *v9, *v10, *v11, *v21;
    uint32_t v13, v17;
    uint8_t v14;
    struct s_1418a8160_33 *v15;
    struct s_1418a8160_34 *v16;
    float v18, v19, v20;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((*(uint8_t *)(a1->f0x78_64 + 1376) & 1) == 0) {
        return;
    }
    if ((a1->f0x630_8 & 4) == 0) {
        return;
    }
    if (((uint8_t)VCALL(&a1->f0x80_64, 50)((void *)a1 + 128) /* likely */ & 2) == 0) {
        return;
    }
    v1 = VCALL(&a1->f0x80_64, 65)((void *)a1 + 128) /* likely */;
    v2 = VCALL(&a1->f0x80_64, 82)((void *)a1 + 128) /* likely */;
    v3 = sub_141862520(a1->f0x8c_32, &local_c8) /* likely */;
    v4 = local_70;
    v5 = local_6c;
    v6 = local_88;
    v7 = local_74;
    v8 = (void *)(local_c8 - v6);
    v9 = (void *)(local_a0 - v7);
    v10 = (void *)(local_98 - v4);
    v11 = (void *)(local_90 - v5);
    shadow_2 = v4;
    shadow_0 = v5;
    if ((uint32_t)v3 == 0) {
        return;
    }
    v12 = (uint32_t)v3;
    do {
        v11 = v11 + v5;
        v10 = v10 + v4;
        v8 = v8 + v6;
        v9 = v9 + v7;
        v13 = *(uint32_u *)v11;
        if (v13 == 0) goto continue_b17;
        v14 = *(uint16_u *)v9;
        if ((v14 & 4) != 0 || (v14 & 2) == 0) goto continue_b17;
        shadow_1 = 0;
        sub_1418f5ff0(v13, 24, &shadow_1, 8);
        v15 = (struct s_1418a8160_33 *)shadow_1;
        if ((v15->f0x1a8_32 & 0x800) != 0) {
            v16 = (struct s_1418a8160_34 *)v15->f0x178_64;
            if (v16 != NULL && (a1->f0x89_8 != 0 || (int8_t)v16->f0x1b8_8 >= 0)) {
                v17 = *(uint32_u *)(v8 + 4);
                v18 = *(float_u *)v10;
                local_e8 = *(uint32_u *)v8;
                local_e0 = *(uint32_u *)(v8 + 8);
                v19 = *(float_u *)(v10 + 8);
                local_e4 = v17;
                v20 = *(float_u *)(v10 + 4);
                if (f32_lessgreater(v18, 0.0f) || f32_lessgreater(v20, 0.0f) || f32_lessgreater(v19, 0.0f)) {
                    v21 = (void *)v16->f0x0_64;
                    local_d8 = as_u32(v18 * as_f32((uint32_t)v1) * as_f32((uint32_t)v2));
                    local_d4 = as_u32(v20 * as_f32((uint32_t)v1) * as_f32((uint32_t)v2));
                    local_d0 = as_u32(v19 * as_f32((uint32_t)v1) * as_f32((uint32_t)v2));
                    VTCALL(v21, 10)(v16, &local_d8, &local_e8, 1) /* likely */;
                }
            }
        }
        v5 = shadow_0;
    continue_b17:
        v4 = shadow_2;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}
