/* class_141b55360::vf84 @ 0x14031eba0
 * name: class_141b55360::vf84 (vtable); C name class_141b55360__vf84
 * 882 bytes, 69 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031ebe2 wcsstr (import)
 *   0x14031ec5f sub_140ddc960
 *   0x14031ec7a (indirect)
 *   0x14031ec97 wcsncpy_s (import)
 *   0x14031eca6 sub_1402d3f90
 *   0x14031ecc2 sub_140ddc960
 *   0x14031ecd4 (indirect)
 *   0x14031ed1e wcslen (import)
 *   0x14031ed4a sub_140ddc960
 *   0x14031ed65 (indirect)
 *   0x14031ed7d memcpy (import)
 *   0x14031ed8b sub_1402d3f90
 *   0x14031eda7 sub_140ddc960
 *   0x14031edb9 (indirect)
 *   0x14031ee05 sub_140ddc960
 *   0x14031ee20 (indirect)
 *   0x14031ee3e wcsncpy_s (import)
 *   0x14031ee4d sub_1402d3f90
 *   0x14031ee69 sub_140ddc960
 *   0x14031ee7b (indirect)
 *   0x14031eea5 sub_140ddc960
 *   0x14031eec0 (indirect)
 *   0x14031eedd memcpy (import)
 *   0x14031eee8 sub_1402d3fe0
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b53ef8 g_141b53ef8 arg
 *   0x141b53efc g_141b53efc addr|arg
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55360 (slot 84, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 84 of 0x141b55360 vtable_141b55360 [code]
 *   slot 84 of 0x141b5f168 vtable_141b5f168 [code]
 * interface:
 *   signature: i32@rax class_141b55360__vf84(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031eba0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031eba0_3) == 12, "");

struct s_14031eba0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031eba0_2) == 16, "");

struct s_14031eba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031eba0_1) == 12, "");

// 0x14031eba0 class_141b55360__vf84 (882 bytes)
// likely: the result (heuristic)
int32_t class_141b55360__vf84(uint64_t a1, struct s_14031eba0_1 *a2, struct s_14031eba0_2 *a3, struct s_14031eba0_3 *a4)
{
    uint64_t v1, v2, v5, v7, v9, v11, v13, v22, v23, v25, v31, v32, v34, v36, v38, v39;
    uint32_t v3, v15, v27;
    bool v4, v16, v28;
    int32_t v6, v8, v10, v17, v18, v20, v29, v30, v33, v41;
    void *v12, *v14, *v19, *v21, *v24, *v26, *v35, *v37, *v40;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = wcsstr(v1, &g_141b53ef8) /* likely */;
    if (v2 != 0) {
        v3 = a2->f0x8_32;
        v4 = v3 == 0;
        if (v4) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        v6 = (uint32_t)((v2 - v5) >> 1);
        if (v6 != -1) {
            if (v4) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            v8 = v4 ? 0 : v3 - 1;
            if (v6 > -1) {
                v9 = (uint32_t)(v6 < v8 ? v6 : v8);
            } else {
                v9 = 0;
            }
            v10 = (uint32_t)v9 == 0 ? 0 : (uint32_t)(v9 + 1);
            local_40 = 0;
            local_38 = v10;
            local_34 = v10;
            if (v10 < 1) {
                v11 = 0;
            } else {
                v12 = *(ptr_u *)&g_1423b8e90;
                if (v12 == NULL) {
                    sub_140ddc960();
                    v12 = *(ptr_u *)&g_1423b8e90;
                }
                v11 = VCALL(v12, 3)(v12, 0, (uint32_t)(v10 << 1), 8) /* likely */;
                local_40 = v11;
            }
            if (v10 != 0) {
                wcsncpy_s(v11, (int64_t)v10, v7, (int64_t)(v10 - 1)) /* likely */;
            }
            sub_1402d3f90(a3, &local_40);
            v13 = local_40;
            if (v13 != 0) {
                v14 = *(ptr_u *)&g_1423b8e90;
                if (v14 == NULL) {
                    sub_140ddc960();
                    v14 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v14, 4)(v14, v13) /* likely */;
            }
            v15 = a2->f0x8_32;
            v16 = v15 == 0;
            v17 = v16 ? 0 : v15 - 1;
            v18 = v17 - v6 - 1;
            if (v16) {
                v19 = (void *)&g_141a682c0;
            } else {
                v19 = (void *)a2->f0x0_64;
            }
            if (v18 > -1) {
                v20 = v18 < v17 ? v18 : v17;
            } else {
                v20 = 0;
            }
            v21 = v19 + ((v17 - (int64_t)v20) << 1);
            if (v21 == NULL || *(uint16_u *)v21 == 0) {
                v22 = 0;
            } else {
                v22 = (uint32_t)(wcslen(v21, (uint32_t)v17, v19) /* likely */ + 1);
            }
            local_40 = 0;
            local_38 = v22;
            local_34 = v22;
            if ((int32_t)v22 < 1) {
                v23 = 0;
            } else {
                v24 = *(ptr_u *)&g_1423b8e90;
                if (v24 == NULL) {
                    sub_140ddc960();
                    v24 = *(ptr_u *)&g_1423b8e90;
                }
                v23 = VCALL(v24, 3)(v24, 0, (uint32_t)(v22 << 1), 8) /* likely */;
                local_40 = v23;
            }
            if ((uint32_t)v22 != 0) {
                memcpy(v23, v21, (int64_t)(int32_t)v22 << 1) /* likely */;
            }
            sub_1402d3f90(a4, &local_40);
            v25 = local_40;
            if (v25 != 0) {
                v26 = *(ptr_u *)&g_1423b8e90;
                if (v26 == NULL) {
                    sub_140ddc960();
                    v26 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v26, 4)(v26, v25) /* likely */;
            }
            v27 = a4->f0x8_32;
            v28 = v27 == 0;
            v29 = v28 ? 0 : v27 - 1;
            v30 = v29 - 1;
            if (v28) {
                v31 = (uint64_t)&g_141a682c0;
            } else {
                v31 = a4->f0x0_64;
            }
            if (v30 > -1) {
                v32 = (uint32_t)(v30 < v29 ? v30 : v29);
            } else {
                v32 = 0;
            }
            v33 = (uint32_t)v32 == 0 ? 0 : (uint32_t)(v32 + 1);
            local_40 = 0;
            local_38 = v33;
            local_34 = v33;
            if (v33 < 1) {
                v34 = 0;
            } else {
                v35 = *(ptr_u *)&g_1423b8e90;
                if (v35 == NULL) {
                    sub_140ddc960();
                    v35 = *(ptr_u *)&g_1423b8e90;
                }
                v34 = VCALL(v35, 3)(v35, 0, (uint32_t)(v33 << 1), 8) /* likely */;
                local_40 = v34;
            }
            if (v33 != 0) {
                wcsncpy_s(v34, (int64_t)v33, v31, (int64_t)(v33 - 1)) /* likely */;
            }
            sub_1402d3f90(a4, &local_40);
            v36 = local_40;
            if (v36 != 0) {
                v37 = *(ptr_u *)&g_1423b8e90;
                if (v37 == NULL) {
                    sub_140ddc960();
                    v37 = *(ptr_u *)&g_1423b8e90;
                }
                VCALL(v37, 4)(v37, v36) /* likely */;
            }
            return 1;
        }
    }
    v38 = a3->f0x0_64;
    if (v38 == (uint64_t)&g_141b53efc) {
        sub_1402d3fe0(a4, a2);
        return 1;
    }
    a3->f0x8_64 = 0;
    if (v38 == 0) {
        v39 = 0;
    } else {
        v40 = *(ptr_u *)&g_1423b8e90;
        if (v40 == NULL) {
            sub_140ddc960();
            v40 = *(ptr_u *)&g_1423b8e90;
        }
        v39 = VCALL(v40, 3)(v40, v38, 0, 8) /* likely */;
        a3->f0x0_64 = v39;
    }
    v41 = a3->f0x8_32;
    if (v41 != 0) {
        memcpy(v39, &g_141b53efc, (int64_t)v41 << 1) /* likely */;
    }
    sub_1402d3fe0(a4, a2);
    return 1;
}
