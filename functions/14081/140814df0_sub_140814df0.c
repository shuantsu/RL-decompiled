/* sub_140814df0 @ 0x140814df0
 * 502 bytes, 33 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814e49 (indirect)
 *   0x140814e9c memcpy (import)
 *   0x140814ee7 sub_140324c10
 *   0x140814f25 sub_140324c10
 *   0x140814f48 memcpy (import)
 *   0x140814f58 sub_1403c4d50
 *   0x140814f7e sub_1403963c0
 *   0x140814f93 sub_140324820
 *   0x140814fba sub_140814df0
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca2b90 u"PrimitiveComponent (%s) in Octree, but Primitive->OctreeNode..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140814df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140800fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h */

struct s_140814df0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814df0_0) == 24, "");

struct s_140814df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[356];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814df0_32) == 420, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140814df0 sub_140814df0 (502 bytes)
// likely: that there is no result (heuristic)
void sub_140814df0(struct s_140814df0_0 *a1, struct class_141ca4ad8 *a2)
{
    uint32_t v1, v7, v10, v20, v24;
    int32_t v2, v5, v8, v9, v11, v12, v15, v16, v18, v19, v22;
    struct s_140814df0_32 *v3;
    uint64_t v4, v14, v17, v21, v23, v25, v26;
    void *v6;
    bool v13;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = a1->f0x8_32;
    v2 = v1;
    while (v2 != 0) {
        v3 = *(ptr_u *)a1->f0x0_64;
        if ((int32_t)v3->f0x1a0_32 < 1) {
            if (v2 >= 1) {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = (void *)a1->f0x0_64;
                    if (*(uint64_u *)(v6 + v4) != (uint64_t)v3) goto continue_b20;
                    v7 = v5 - 1;
                    v4 = v4 - 8;
                    v8 = v2 - v5 - 1;
                    v9 = v8 > 0 ? 1 : v8;
                    if (v9 != 0) {
                        memcpy(v6 + ((int64_t)v5 << 3), v6 + ((int64_t)(v2 - v9) << 3), (int64_t)v9 << 3, v6) /* likely */;
                    }
                    v10 = a1->f0x8_32;
                    v11 = v10 - 1;
                    a1->f0x8_32 = v11;
                    v12 = a1->f0xc_32;
                    if (v11 < v12) {
                        v13 = v11 < 0;
                    } else {
                        if (v11 <= 0) {
                            v14 = 0;
                            goto L_b16;
                        }
                        v13 = v11 < 0;
                    }
                    if (v13) {
                        v15 = v10 + 2;
                        v14 = (uint32_t)(((uint64_t)(uint32_t)(v15 >> 2) << 2) + 4);
                    } else {
                        v16 = v11;
                        v14 = (uint32_t)(((uint64_t)(uint32_t)(v16 >> 2) << 2) + 4);
                    }
                L_b16:
                    if ((uint32_t)v14 == (uint32_t)v12) {
                        v5 = v7;
                        goto continue_b20;
                    }
                    a1->f0xc_32 = v14;
                    v17 = a1->f0x0_64;
                    if (v17 != 0 || (int32_t)v14 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v17, (uint32_t)(v14 << 3), 8) /* likely */;
                        v5 = v7;
                    } else {
                        v5 = v7;
                    }
                continue_b20:
                    v18 = v5 + 1;
                    v19 = a1->f0x8_32;
                    v4 = v4 + 8;
                    v5 = v18;
                    v2 = v19;
                } while (v5 < v2);
            }
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_38);
                v20 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v21 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v21;
                v22 = *(uint32_u *)local_30;
                if (v22 == 0) {
                    v20 = v22;
                } else {
                    memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                    v20 = *(uint32_u *)local_30;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PrimitiveComponent (%s) in Octree, but Primitive->OctreeNodes empty.", v20 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v23 = local_38;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_38 = 0;
            }
        } else {
            a2->vt->vf3__purecall(a2, v3) /* likely */;
        }
        v24 = a1->f0x8_32;
        v2 = v24;
    }
    if (a1->f0x10_64 != 0) {
        v25 = 0;
        v26 = 8;
        do {
            sub_140814df0(a1->f0x10_64 + v25, a2) /* likely */;
            v25 = v25 + 24;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    return;
}
