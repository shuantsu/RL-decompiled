/* sub_140bbf2c0 @ 0x140bbf2c0
 * 701 bytes, 27 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf399 sub_1402d7bd0
 *   0x140bbf3ba sub_140324c10
 *   0x140bbf3f4 memmove (import)
 *   0x140bbf46e sub_1402d7bd0
 *   0x140bbf48e sub_140324c10
 *   0x140bbf4f3 sub_1402d7bd0
 *   0x140bbf514 sub_140324c10
 *   0x140bbf554 memmove (import)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bbf2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbf2c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf2c0_2) == 72, "");

struct s_140bbf2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf2c0_1) == 12, "");

struct s_140bbf2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf2c0_0) == 32, "");

// 0x140bbf2c0 sub_140bbf2c0 (701 bytes)
// likely: that there is no result (heuristic)
void sub_140bbf2c0(struct s_140bbf2c0_0 *a1, struct s_140bbf2c0_1 *a2, struct s_140bbf2c0_2 *a3, int32_t a4)
{
    void *v1, *v2, *v6;
    uint64_t v3, v7, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v30, v31, v32;
    uint32_t v4, v9, v11, v19;
    int32_t v5, v8, v10, v12, v18, v20, v21, v27, v28, v29;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (void *)a2->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    local_58 = (uint64_t)v2;
    while (v1 != v2) {
        v3 = *(uint64_u *)v1;
        v4 = a1->f0x8_32;
        v5 = a1->f0x18_32 - 1;
        local_50 = v3;
        if (v5 >= a4) {
            v6 = (void *)(a1->f0x10_64 + (int64_t)v5 * 12);
            v7 = (uint32_t)v5;
            do {
                v8 = *(uint32_u *)(v6 + 4);
                if ((int32_t)(uint32_t)(v3 >> 32) <= v8 && ((uint32_t)(v3 >> 32) != (uint32_t)v8 || (int32_t)v3 <= *(int32_u *)v6)) goto continue_140bbf374;
                v9 = a1->f0x18_32;
                v10 = a1->f0x1c_32;
                v11 = v7 + 1;
                v12 = v9 + 1;
                a1->f0x18_32 = v12;
                if (v12 > v10) {
                    v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v10, 12);
                    a1->f0x1c_32 = v13;
                    v14 = a1->f0x10_64;
                    if (v14 != 0 || (int32_t)v13 >= 1) {
                        a1->f0x10_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
                    }
                }
                v15 = a1->f0x10_64;
                v16 = (int64_t)(int32_t)v7 * 12;
                memmove(v15 + (int64_t)(int32_t)(v11 + 1) * 12, v15 + 12 + v16, (int64_t)(int32_t)(v9 - v11) * 12, v15) /* likely */;
                v17 = v16 + a1->f0x10_64;
                *(uint64_u *)(v17 + 12) = v3;
                *(uint32_u *)(v17 + 20) = v4;
                goto continue_b13;
            continue_140bbf374:
                v18 = (uint32_t)v7 - 1;
                v6 = v6 - 12;
                v7 = (uint32_t)v18;
            } while (v18 >= a4);
        }
        v19 = a1->f0x18_32;
        v20 = a1->f0x1c_32;
        v21 = v19 + 1;
        a1->f0x18_32 = v21;
        if (v21 > v20) {
            v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 12);
            a1->f0x1c_32 = v22;
            v23 = a1->f0x10_64;
            if (v23 != 0 || (int32_t)v22 >= 1) {
                a1->f0x10_64 = sub_140324c10(v23, (uint32_t)(v22 * 3) << 2, 8) /* likely */;
            }
        }
        v24 = a1->f0x10_64;
        v25 = (int64_t)a4 * 12;
        memmove(v24 + (int64_t)(a4 + 1) * 12, v25 + v24, (int64_t)(int32_t)(v19 - a4) * 12, v24) /* likely */;
        v26 = v25 + a1->f0x10_64;
        *(uint64_u *)v26 = v3;
        *(uint32_u *)(v26 + 8) = v4;
    continue_b13:
        v1 = v1 + 8;
    }
    v27 = a1->f0x8_32;
    v28 = a1->f0xc_32;
    v29 = v27 + 1;
    a1->f0x8_32 = v29;
    if (v29 > v28) {
        v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 72);
        a1->f0xc_32 = v30;
        v31 = a1->f0x0_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            a1->f0x0_64 = sub_140324c10(v31, (uint32_t)(v30 * 9) << 3, 8) /* likely */;
        }
    }
    v32 = a1->f0x0_64 + (int64_t)v27 * 72;
    *(uint128_u *)v32 = *(uint128_u *)a3;
    *(uint128_u *)(v32 + 16) = *(uint128_u *)((void *)a3 + 16);
    *(uint128_u *)(v32 + 32) = *(uint128_u *)((void *)a3 + 32);
    *(uint128_u *)(v32 + 48) = *(uint128_u *)((void *)a3 + 48);
    *(uint64_u *)(v32 + 64) = a3->f0x40_64;
    return;
}
