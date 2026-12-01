/* sub_14097fa60 @ 0x14097fa60
 * 499 bytes, 29 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097fb2e sub_14097f330
 *   0x14097fb84 sub_140324c10
 *   0x14097fba9 sub_1403c4d50
 *   0x14097fbd2 sub_140324c10
 *   0x14097fbf5 memcpy (import)
 *   0x14097fc1b sub_1403963c0
 *   0x14097fc30 sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf0a80 u"UPhysicsAssetInstance::SetNamedBodiesFixed No SkeletalMesh o..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14097fa60(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097fa60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[692];
    uint64_t f0x2f0_64; /* struct s_14097fa60_32 * */
    uint64_t f0x2f8_64; /* struct s_14097fa60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fa60_3) == 768, "");

struct s_14097fa60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fa60_2) == 12, "");

struct s_14097fa60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fa60_32) == 116, "");

struct s_14097fa60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fa60_33) == 120, "");

struct s_14097f330_0; /* likely: accessed elsewhere (types.h) */

struct s_14097fa60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097fa60_34) == 205, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097fa60 sub_14097fa60 (499 bytes)
// likely: that there is no result (heuristic)
void sub_14097fa60(uint64_t a1, uint32_t a2, struct s_14097fa60_2 *a3, struct s_14097fa60_3 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v4, v5, v9, v13, v14, v15, v17, v18, v20, v22, v23, v24;
    int32_t v2, v10, v19, v21;
    uint32_t v3, v7, v8;
    struct s_14097fa60_32 *v6;
    struct s_14097f330_0 *v11;
    struct s_14097fa60_34 *v12;
    void *v16;
    uint64_t local_38;
    uint8_t local_30[8];

    if (a4 == NULL) {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v1 = sub_140324c10(0, 10, 8) /* likely */;
        local_38 = v1;
        v2 = *(uint32_u *)local_30;
        if (v2 == 0) {
            v3 = v2;
        } else {
            v4 = v2;
            v5 = (uint64_t)u"None";
            memcpy(v1, v5, v4 << 1) /* likely */;
            v3 = *(uint32_u *)local_30;
        }
    } else {
        v6 = (struct s_14097fa60_32 *)a4->f0x2f0_64;
        if (v6 != NULL) {
            if (a4->f0x2f8_64 != 0) {
                if ((int32_t)v6->f0x70_32 < 1) {
                    return;
                }
                v7 = a6;
                v8 = a5;
                v9 = 0;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(v9 + *(uint64_u *)(a4->f0x2f8_64 + 112));
                    v12 = *(ptr_u *)(v9 + v6->f0x68_64);
                    if (v7 != 0 && (v12->f0xcc_8 & 0x20) != 0) goto continue_b14;
                    v13 = a3->f0x0_64;
                    v14 = v13 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
                    v15 = v12->f0xc4_64;
                    v16 = (void *)v13;
                    while ((uint64_t)v16 < v14) {
                        if (*(uint64_u *)v16 != v15) goto continue_14097fb15;
                        if ((uint32_t)(((uint64_t)v16 - v13) >> 3) == -1) break;
                        v17 = a2;
                        sub_14097f330(v11, v17);
                        goto continue_b14;
                    continue_14097fb15:
                        v16 = v16 + 8;
                    }
                    if (v8 == 0) goto continue_b14;
                    v18 = a2 == 0;
                    sub_14097f330(v11, v18);
                continue_b14:
                    v19 = v10 + 1;
                    v6 = (struct s_14097fa60_32 *)a4->f0x2f0_64;
                    v9 = v9 + 8;
                    v10 = v19;
                } while (v10 < (int32_t)v6->f0x70_32);
                return;
            }
        }
        if (a4->f0x38_32 != -1) {
            sub_1403c4d50((void *)a4 + 72, &local_38);
            v3 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v20 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v20;
            v21 = *(uint32_u *)local_30;
            if (v21 == 0) {
                v3 = v21;
            } else {
                v22 = v21;
                v23 = (uint64_t)u"<uninitialized>";
                memcpy(v20, v23, v22 << 1) /* likely */;
                v3 = *(uint32_u *)local_30;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::SetNamedBodiesFixed No SkeletalMesh or PhysicsAssetInstance for %s", v3 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v24 = local_38;
    if (v24 == 0) {
        return;
    }
    sub_140324820(v24) /* likely */;
    return;
}
