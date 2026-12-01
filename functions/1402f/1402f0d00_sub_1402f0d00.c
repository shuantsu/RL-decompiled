/* sub_1402f0d00 @ 0x1402f0d00
 * 1010 bytes, 54 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f0d57 (indirect)
 *   0x1402f0d95 sub_140324c10
 *   0x1402f0db6 memcpy (import)
 *   0x1402f0dc4 sub_1403ab3f0
 *   0x1402f0de8 sub_1403963c0
 *   0x1402f0dfb sub_140324820
 *   0x1402f0e20 sub_140324c10
 *   0x1402f0e63 (indirect)
 *   0x1402f0e84 (indirect)
 *   0x1402f0e9a (indirect)
 *   0x1402f0ea8 (indirect)
 *   0x1402f0ebf (indirect)
 *   0x1402f0f3b (indirect)
 *   0x1402f0f68 sub_1402d7bd0
 *   0x1402f0f8a sub_140324c10
 *   0x1402f0fb8 sub_1402d7bd0
 *   0x1402f0fda sub_140324c10
 *   0x1402f101f (indirect)
 *   0x1402f1047 sub_1402d7bd0
 *   0x1402f1069 sub_140324c10
 *   0x1402f10ca __security_check_cookie
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a7cbe0 u"Somehow Distribution %s wasn't dirty, but its FRawDistributi..."
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1402f0d00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eda50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1402f0d00_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1402f0d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0d00_0) == 40, "");

struct s_1402f0d00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1402f0d00_32 * */
            uint8_t _pad_0x48[40];
            uint64_t f0x70_64; /* pointer */
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0d00_32) == 124, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f0d00 sub_1402f0d00 (1010 bytes)
// likely: the result (heuristic)
uint64_t sub_1402f0d00(struct s_1402f0d00_0 *a1)
{
    uint64_t v1, v5, v7, v8, v27, v28, v32, v33, v40, v41;
    struct s_1402f0d00_32 *v2, *v3, *v9, *v10, *v11, *v22, *v35;
    uint32_t v4, v16, v18, v20, v21, v34, v36, v42, v43;
    int32_t v6, v19, v24, v25, v26, v29, v30, v31, v37, v38, v39;
    void *v12, *v13, *v14, *v15;
    float v17;
    uint8_t v23, v44;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_28[8];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    v2 = (struct s_1402f0d00_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    if ((v2->f0x78_8 & 2) == 0) {
        if (a1->f0x10_32 != 0) {
            return v1;
        }
        v1 = VCALL(v2, 83)(v2) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    v3 = (struct s_1402f0d00_32 *)a1->f0x20_64;
    if ((v3->f0x78_8 & 2) == 0) {
        if (v3 != NULL) {
            sub_1403ab3f0(v3, &local_68, 0);
            v4 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v5 = sub_140324c10(v3, 10, 8) /* likely */;
            local_68 = v5;
            v6 = *(uint32_u *)local_60;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_60;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Somehow Distribution %s wasn't dirty, but its FRawDistribution wasn't ever initialized!", v4 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_60 = 0;
        v7 = local_68;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    }
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != 0) {
        a1->f0x14_32 = 0;
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            a1->f0x8_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    v9 = (struct s_1402f0d00_32 *)a1->f0x20_64;
    if (!((v9->f0x10_32 >> 25) & 1)) {
        if (v9 == NULL) {
            v9->f0x78_32 = v9->f0x78_32 & 0xfffffffd;
        } else {
            while (((uint64_t)v9->f0x10_32 & 0x600) == 0) {
                v9 = (struct s_1402f0d00_32 *)v9->f0x40_64;
                if (v9 == NULL) {
                    v10 = (struct s_1402f0d00_32 *)a1->f0x20_64;
                    v10->f0x78_32 = v10->f0x78_32 & 0xfffffffd;
                    break;
                }
            }
        }
    }
    v11 = (struct s_1402f0d00_32 *)a1->f0x20_64;
    v1 = VCALL(v11, 83)(v11) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v12 = (void *)(a1->f0x20_64 + 112);
    VCALL(v12, 11)(v12, &local_78, &local_74) /* likely */;
    v13 = (void *)(a1->f0x20_64 + 112);
    VCALL(v13, 12)(v13, &local_6c, &local_70) /* likely */;
    v14 = (void *)(a1->f0x20_64 + 112);
    if ((uint32_t)VCALL(v14, 0)(v14) /* likely */ == 2) {
        v15 = (void *)(a1->f0x20_64 + 112);
        if ((uint8_t)VCALL(v15, 7)(v15, 0) /* likely */ == 0) {
            v16 = 2;
            v17 = as_f32(local_74) - as_f32(local_78);
            goto L_b31;
        }
    }
    v17 = as_f32(local_74) - as_f32(local_78);
    if (!(0.05f > v17)) {
        v18 = f32_to_i64_trunc(v17 * 20.0f);
        v19 = 99 - v18;
        v20 = (v19 & (v19 >> 31)) + v18;
        v21 = v20 + 1;
        if (v21 < 2) {
            v16 = v21;
            v17 = 0.0f;
        } else {
            v16 = v21;
            v17 = v17 / (float)(int64_t)(uint64_t)v20;
        }
    } else {
        v16 = 2;
    }
L_b31:
    v22 = (struct s_1402f0d00_32 *)a1->f0x20_64;
    v23 = (uint8_t)VCALL(v22, 79)(v22) /* likely */;
    a1->f0x1_8 = v23;
    a1->f0x2_8 = (v23 != 1) + 1;
    a1->f0x0_8 = 0;
    v24 = a1->f0x10_32;
    v25 = v24 + 1;
    a1->f0x10_32 = v25;
    v26 = a1->f0x14_32;
    if (v25 > v26) {
        v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 4);
        a1->f0x14_32 = v27;
        v28 = a1->f0x8_64;
        if (v28 != 0 || (int32_t)v27 >= 1) {
            a1->f0x8_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x8_64 + ((int64_t)v24 << 2)) = local_6c;
    v29 = a1->f0x10_32;
    v30 = v29 + 1;
    a1->f0x10_32 = v30;
    v31 = a1->f0x14_32;
    if (v30 > v31) {
        v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 4);
        a1->f0x14_32 = v32;
        v33 = a1->f0x8_64;
        if (v33 != 0 || (int32_t)v32 >= 1) {
            a1->f0x8_64 = sub_140324c10(v33, (uint32_t)(v32 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a1->f0x8_64 + ((int64_t)v29 << 2)) = local_70;
    if (v16 != 0) {
        v34 = 0;
        do {
            v35 = (struct s_1402f0d00_32 *)a1->f0x20_64;
            VCALL(v35, 81)(v35, (float)(int64_t)(uint64_t)v34 * v17 + as_f32(local_78), &local_68) /* likely */;
            if (a1->f0x2_8 == 0) goto continue_b48;
            v36 = 0;
            do {
                v37 = a1->f0x10_32;
                v38 = v37 + 1;
                a1->f0x10_32 = v38;
                v39 = a1->f0x14_32;
                if (v38 <= v39) goto continue_b47;
                v40 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v39, 4);
                a1->f0x14_32 = v40;
                v41 = a1->f0x8_64;
                if (v41 != 0 || (int32_t)v40 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v41, (uint32_t)(v40 << 2), 8) /* likely */;
                }
            continue_b47:
                *(uint32_u *)(a1->f0x8_64 + ((int64_t)v37 << 2)) = *(uint32_u *)(local_28 + ((uint64_t)v36 << 2) - 64);
                v42 = v36 + 1;
                v36 = v42;
            } while (v36 < a1->f0x2_8);
        continue_b48:
            v43 = v34 + 1;
            v34 = v43;
        } while (v34 < v16);
    }
    v44 = a1->f0x2_8;
    a1->f0x3_8 = v44;
    a1->f0x18_f32 = v17;
    if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
        a1->f0x18_f32 = 1.0f / v17;
    }
    a1->f0x1c_32 = local_78;
    return v44;
}
