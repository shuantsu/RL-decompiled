/* sub_14079bb40 @ 0x14079bb40
 * 895 bytes, 33 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079bb96 memset (import)
 *   0x14079beb2 __security_check_cookie
 * structure: 19 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14079bb40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037c390_2 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14079bb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079bb40_32) == 28, "");

struct s_14079bb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[24];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[24];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079bb40_33) == 112, "");

// 0x14079bb40 sub_14079bb40 (895 bytes)
// likely: that there is no result (heuristic)
void sub_14079bb40(void *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v6, v11, v13, v19, v24, v27, v36;
    struct s_14079bb40_32 *v2, *v37;
    struct s_14079bb40_33 *v3, *v12, *v14, *v28, *v29, *v30, *v31, *v32, *v33;
    uint128_t v7, v16, v17, v23, v34;
    void *v8, *v10, *v15, *v20, *v21, *v25, *v26;
    uint32_t v9, v18, v22, v35;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = (uint64_t)a1;
    local_210 = (int64_t)a2 * 28 + ((uint64_t)a1 - 28);
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(ptr_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = (int64_t)mulhi_s64((uint64_t)v2 - (uint64_t)v3, 0x4924924924924925) >> 3;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (v5 >> 1) * 28 + (uint64_t)v3;
                v7 = *(uint128_u *)v6;
                v8 = (void *)(v6 + 24);
                v9 = *(uint32_u *)v8;
                v10 = (void *)(v6 + 16);
                v11 = *(uint64_u *)v10;
                *(uint128_u *)v6 = *(uint128_u *)v3;
                *(uint64_u *)v10 = v3->f0x10_64;
                *(uint32_u *)v8 = v3->f0x18_32;
                *(uint128_u *)v3 = v7;
                v3->f0x10_64 = v11;
                v3->f0x18_32 = v9;
                v12 = v3;
                v13 = (uint64_t)v2 + 28;
                for (;;) {
                    v14 = (void *)v12 + 28;
                    if ((uint64_t)v14 <= (uint64_t)v2 && !(v12->f0x34_f32 > v3->f0x18_f32)) {
                        v12 = v14;
                        continue;
                    }
                    v15 = (void *)v13;
                    for (;;) {
                        v13 = (uint64_t)v15 - 28;
                        if (v13 > (uint64_t)v3) {
                            v15 = (void *)v13;
                        } else {
                            break;
                        }
                    }
                    v16 = *(uint128_u *)v13;
                    if ((uint64_t)v14 > v13) break;
                    v17 = *(uint128_u *)v14;
                    v18 = v12->f0x34_32;
                    v19 = v12->f0x2c_64;
                    *(uint128_u *)v14 = v16;
                    v20 = v15 - 12;
                    v12->f0x2c_64 = *(uint64_u *)v20;
                    v21 = v15 - 4;
                    v12->f0x34_32 = *(uint32_u *)v21;
                    *(uint128_u *)v13 = v17;
                    *(uint64_u *)v20 = v19;
                    *(uint32_u *)v21 = v18;
                    v12 = v14;
                }
                v22 = v3->f0x18_32;
                v23 = *(uint128_u *)v3;
                v24 = v3->f0x10_64;
                *(uint128_u *)v3 = v16;
                v25 = v15 - 12;
                v3->f0x10_64 = *(uint64_u *)v25;
                v26 = v15 - 4;
                v3->f0x18_32 = *(uint32_u *)v26;
                *(uint128_u *)v13 = v23;
                *(uint64_u *)v25 = v24;
                *(uint32_u *)v26 = v22;
                if ((int64_t)(v13 - (uint64_t)v3 - 28) / 28 < (int64_t)((uint64_t)v2 - (uint64_t)v14) / 28) {
                    if ((uint64_t)v2 > (uint64_t)v14) {
                        *(ptr_u *)v1 = v14;
                        *(ptr_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v3 + 28 >= v13) goto continue_b29;
                    v2 = v15 - 56;
                } else {
                    if ((uint64_t)v3 + 28 < v13) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v15 - 56;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v2 <= (uint64_t)v14) goto continue_b29;
                    v3 = v14;
                }
                v27 = (int64_t)mulhi_s64((uint64_t)v2 - (uint64_t)v3, 0x4924924924924925) >> 3;
                v5 = (v27 >> 63) + 1 + v27;
            } while ((int64_t)v5 > 8);
        }
        if ((uint64_t)v2 <= (uint64_t)v3) goto continue_b29;
        v28 = (void *)v3 + 28;
        do {
            if ((uint64_t)v28 > (uint64_t)v2) {
                v29 = v3;
                goto continue_b28;
            }
            if ((uint64_t)v2 - (uint64_t)v28 + 28 < 112) {
                v30 = v28;
                v29 = v3;
            } else {
                v30 = v28;
                v29 = v3;
                do {
                    v31 = !(v30->f0x18_f32 > v29->f0x18_f32) ? v29 : v30;
                    v32 = (struct s_14079bb40_33 *)(!(v30->f0x34_f32 > v31->f0x18_f32) ? (uint64_t)v31 : (uint64_t)v30 + 28);
                    v33 = (struct s_14079bb40_33 *)(!(v30->f0x50_f32 > v32->f0x18_f32) ? (uint64_t)v32 : (uint64_t)v30 + 56);
                    v29 = (struct s_14079bb40_33 *)(!(v30->f0x6c_f32 > v33->f0x18_f32) ? (uint64_t)v33 : (uint64_t)v30 + 84);
                    v30 = (void *)v30 + 112;
                } while ((uint64_t)v30 <= (uint64_t)v2 - 84);
            }
            while ((uint64_t)v30 <= (uint64_t)v2) {
                v29 = !(v30->f0x18_f32 > v29->f0x18_f32) ? v29 : v30;
                v30 = (void *)v30 + 28;
            }
        continue_b28:
            v34 = *(uint128_u *)v29;
            v35 = v29->f0x18_32;
            v36 = v29->f0x10_64;
            v37 = (void *)v2 - 28;
            *(uint128_u *)v29 = *(uint128_u *)v2;
            v29->f0x10_64 = v2->f0x10_64;
            v29->f0x18_32 = v2->f0x18_32;
            *(uint128_u *)v2 = v34;
            v2->f0x10_64 = v36;
            v2->f0x18_32 = v35;
            v2 = v37;
        } while ((uint64_t)v2 > (uint64_t)v3);
    continue_b29:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
