/* sub_14097f8b0 @ 0x14097f8b0
 * 429 bytes, 25 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097f952 sub_14097e9b0
 *   0x14097f998 sub_140324c10
 *   0x14097f9bd sub_1403c4d50
 *   0x14097f9e6 sub_140324c10
 *   0x14097fa09 memcpy (import)
 *   0x14097fa2f sub_1403963c0
 *   0x14097fa44 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf0cd0 u"UPhysicsAssetInstance::SetNamedBodiesBlockRigidBody No Skele..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14097f8b0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097f8b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[692];
    uint64_t f0x2f0_64; /* struct s_14097f8b0_32 * */
    uint64_t f0x2f8_64; /* struct s_14097f8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f8b0_3) == 768, "");

struct s_14097f8b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f8b0_2) == 12, "");

struct s_14097f8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f8b0_32) == 116, "");

struct s_14097f8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f8b0_33) == 120, "");

struct s_14097e9b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14097f8b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f8b0_34) == 204, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097f8b0 sub_14097f8b0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_14097f8b0(uint64_t a1, uint32_t a2, struct s_14097f8b0_2 *a3, struct s_14097f8b0_3 *a4)
{
    uint64_t v1, v4, v5, v7, v10, v11, v12, v15, v17, v18, v19;
    int32_t v2, v8, v14, v16;
    uint32_t v3;
    struct s_14097f8b0_32 *v6;
    struct s_14097e9b0_0 *v9;
    void *v13;
    uint64_t local_28;
    uint8_t local_20[8];

    if (a4 == NULL) {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v1 = sub_140324c10(0, 10, 8) /* likely */;
        local_28 = v1;
        v2 = *(uint32_u *)local_20;
        if (v2 == 0) {
            v3 = v2;
        } else {
            v4 = v2;
            v5 = (uint64_t)u"None";
            memcpy(v1, v5, v4 << 1) /* likely */;
            v3 = *(uint32_u *)local_20;
        }
    } else {
        v6 = (struct s_14097f8b0_32 *)a4->f0x2f0_64;
        if (v6 != NULL) {
            if (a4->f0x2f8_64 != 0) {
                if ((int32_t)v6->f0x70_32 < 1) {
                    return;
                }
                v7 = 0;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(v7 + *(uint64_u *)(a4->f0x2f8_64 + 112));
                    v10 = a3->f0x0_64;
                    v11 = v10 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
                    if (v10 >= v11) goto continue_b12;
                    v12 = *(uint64_u *)(*(uint64_u *)(v6->f0x68_64 + v7) + 196);
                    v13 = (void *)v10;
                    while (*(uint64_u *)v13 != v12) {
                        v13 = v13 + 8;
                        if ((uint64_t)v13 >= v11) goto continue_b12;
                    }
                    if ((uint32_t)(((uint64_t)v13 - v10) >> 3) != -1) {
                        sub_14097e9b0(v9, a2);
                    }
                continue_b12:
                    v14 = v8 + 1;
                    v6 = (struct s_14097f8b0_32 *)a4->f0x2f0_64;
                    v7 = v7 + 8;
                    v8 = v14;
                } while (v8 < (int32_t)v6->f0x70_32);
                return;
            }
        }
        if (a4->f0x38_32 != -1) {
            sub_1403c4d50((void *)a4 + 72, &local_28);
            v3 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v15 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v15;
            v16 = *(uint32_u *)local_20;
            if (v16 == 0) {
                v3 = v16;
            } else {
                v17 = v16;
                v18 = (uint64_t)u"<uninitialized>";
                memcpy(v15, v18, v17 << 1) /* likely */;
                v3 = *(uint32_u *)local_20;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::SetNamedBodiesBlockRigidBody No SkeletalMesh or PhysicsAssetInstance for %s", v3 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v19 = local_28;
    if (v19 == 0) {
        return;
    }
    sub_140324820(v19) /* likely */;
    return;
}
