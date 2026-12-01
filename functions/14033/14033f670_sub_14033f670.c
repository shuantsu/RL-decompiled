/* sub_14033f670 @ 0x14033f670
 * 733 bytes, 35 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033f6e8 sub_140324c10
 *   0x14033f709 memcpy (import)
 *   0x14033f717 sub_1403ab3f0
 *   0x14033f73a sub_1403ab3f0
 *   0x14033f777 sub_140396550
 *   0x14033f78a sub_140324820
 *   0x14033f7d1 (indirect)
 *   0x14033f86a memmove (import)
 *   0x14033f8b3 (indirect)
 *   0x14033f8d6 sub_1403ab3f0
 *   0x14033f916 sub_140396550
 *   0x14033f929 sub_140324820
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b5b050 u"(RemoveNetObject) Object %s with invalid NetIndex %i (max: %..."
 *   0x141b5b0d0 u"Objects %s and %s have duplicate NetIndex %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c17b4 g_1423c17b4 read 4
 *   0x1423de6b0 g_1423de6b0 read 8
 *   0x1423de6b8 g_1423de6b8 read|write 4
 *   0x1423de6c0 g_1423de6c0 read 8
 *   0x1423de6c8 g_1423de6c8 read 4
 * interface:
 *   signature: void sub_14033f670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033f670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f670_1) == 64, "");

struct s_14033f670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033f670_0) == 172, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14033f670 sub_14033f670 (733 bytes)
// likely: that there is no result (heuristic)
void sub_14033f670(struct s_14033f670_0 *a1, struct s_14033f670_1 *a2)
{
    int32_t v1, v6, v7, v9, v11, v12, v13, v15, v20, v23, v25, v28;
    uint32_t v2, v17, v19, v21, v26;
    uint64_t v3, v4, v8, v18, v22, v27, v29, v30;
    struct s_1403ab3f0_0 *v5;
    void *v10, *v14, *v24;
    int64_t v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x3c_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0xa0_32) {
        v2 = a1->f0xa0_32;
        sub_1403ab3f0(a2, &local_38, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, *(uint32_u *)&g_1423c17b4 != 0 ? (uint32_t)767 : 789, u"(RemoveNetObject) Object %s with invalid NetIndex %i (max: %i)", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v1, v2) /* likely */;
        *(uint64_u *)local_30 = 0;
        v3 = local_38;
    } else {
        v4 = a1->f0x98_64 + ((int64_t)v1 << 3);
        v5 = *(ptr_u *)v4;
        if ((void *)v5 == a2) {
            *(uint64_u *)v4 = 0;
            a1->f0xa8_32 = a1->f0xa8_32 - 1;
            v6 = *(uint32_u *)&g_1423de6c8;
            if (v6 < 1) {
                v7 = v6;
            } else {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + *(uint64_u *)&g_1423de6c0);
                    VCALL(v10, 3)(v10) /* likely */;
                    v11 = v9 + 1;
                    v12 = *(uint32_u *)&g_1423de6c8;
                    v8 = v8 + 8;
                    v9 = v11;
                } while (v9 < v12);
                v7 = v12;
            }
            if (a1->f0xa8_32 != 0) {
                return;
            }
            v13 = *(uint32_u *)&g_1423de6b8;
            if (v13 != 0) {
                shadow_1 = 0;
                v14 = *(ptr_u *)&g_1423de6b0;
                v15 = 0;
                v16 = 0;
                v17 = *(uint64_u *)v14 != (uint64_t)a1;
                v18 = 0;
                do {
                    v19 = v15 + 1;
                    v16 = v16 + 1;
                    if (v16 < v13) {
                        while (v17 == (*(uint64_u *)(v14 + (v16 << 3)) != (uint64_t)a1)) {
                            v19 = v19 + 1;
                            v16 = v16 + 1;
                            if (v16 >= v13) break;
                        }
                    }
                    v20 = v19 - v15;
                    if (v17 == 0) goto continue_b25;
                    if ((uint32_t)v18 != (uint32_t)v15) {
                        memmove(v14 + ((int64_t)(int32_t)v18 << 3), v14 + ((int64_t)v15 << 3), (int64_t)v20 << 3, v18) /* likely */;
                        v18 = shadow_1;
                        v14 = *(ptr_u *)&g_1423de6b0;
                    }
                    v21 = (uint32_t)v18 + v20;
                    shadow_1 = v21;
                    v18 = v21;
                continue_b25:
                    v15 = v19;
                    v17 = v17 ^ 1;
                } while (v16 < v13);
                *(uint32_u *)&g_1423de6b8 = v18;
                v7 = *(uint32_u *)&g_1423de6c8;
            }
            if (v7 < 1) {
                return;
            }
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(v22 + *(uint64_u *)&g_1423de6c0);
                VCALL(v24, 2)(v24, a1) /* likely */;
                v25 = v23 + 1;
                v22 = v22 + 8;
                v23 = v25;
            } while (v23 < *(int32_u *)&g_1423de6c8);
            return;
        }
        if (v5 != NULL) {
            sub_1403ab3f0(v5, &local_48, 0);
            v26 = *(uint32_u *)local_40;
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v27 = sub_140324c10(v5, 10, 8) /* likely */;
            local_48 = v27;
            v28 = *(uint32_u *)local_40;
            if (v28 == 0) {
                v26 = v28;
            } else {
                memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
                v26 = *(uint32_u *)local_40;
            }
        }
        v29 = v26 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        sub_1403ab3f0(a2, &local_38, 0);
        sub_140396550(*(uint64_u *)&g_1422b1420, *(uint32_u *)&g_1423c17b4 != 0 ? (uint32_t)767 : 789, u"Objects %s and %s have duplicate NetIndex %i", *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v29, v1) /* likely */;
        *(uint64_u *)local_30 = 0;
        v30 = local_38;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v3 = local_48;
    }
    if (v3 == 0) {
        return;
    }
    sub_140324820(v3) /* likely */;
    return;
}
