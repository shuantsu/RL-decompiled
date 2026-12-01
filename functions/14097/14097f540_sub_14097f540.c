/* sub_14097f540 @ 0x14097f540
 * 382 bytes, 20 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097f5b2 sub_14097e9b0
 *   0x14097f5f7 sub_140324c10
 *   0x14097f61c sub_1403c4d50
 *   0x14097f645 sub_140324c10
 *   0x14097f668 memcpy (import)
 *   0x14097f68e sub_1403963c0
 *   0x14097f6a3 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf0dc0 u"UPhysicsAssetInstance::SetFullAnimWeightBlockRigidBody No Sk..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14097f540(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097f540_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[692];
    uint64_t f0x2f0_64; /* struct s_14097f540_32 * */
    uint64_t f0x2f8_64; /* struct s_14097f540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f540_2) == 768, "");

struct s_14097f540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f540_32) == 116, "");

struct s_14097f540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f540_33) == 205, "");

struct s_14097f540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f540_34) == 120, "");

struct s_14097e9b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097f540 sub_14097f540 (382 bytes)
// likely: that there is no result (heuristic)
void sub_14097f540(uint64_t a1, uint32_t a2, struct s_14097f540_2 *a3)
{
    uint64_t v1, v4, v5, v7, v10, v12, v13, v14;
    int32_t v2, v8, v9, v11;
    uint32_t v3;
    struct s_14097f540_32 *v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a3 == NULL) {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v1 = sub_140324c10(0, 10, 8) /* likely */;
        local_18 = v1;
        v2 = *(uint32_u *)local_10;
        if (v2 == 0) {
            v3 = v2;
        } else {
            v4 = v2;
            v5 = (uint64_t)u"None";
            memcpy(v1, v5, v4 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    } else {
        v6 = (struct s_14097f540_32 *)a3->f0x2f0_64;
        if (v6 != NULL) {
            if (a3->f0x2f8_64 != 0) {
                if ((int32_t)v6->f0x70_32 < 1) {
                    return;
                }
                v7 = 0;
                v8 = 0;
                do {
                    if ((*(uint8_t *)(*(uint64_u *)(v6->f0x68_64 + v7) + 204) & 0x20) != 0) {
                        sub_14097e9b0(*(uint64_u *)(*(uint64_u *)(a3->f0x2f8_64 + 112) + v7), a2);
                    }
                    v9 = v8 + 1;
                    v6 = (struct s_14097f540_32 *)a3->f0x2f0_64;
                    v7 = v7 + 8;
                    v8 = v9;
                } while (v8 < (int32_t)v6->f0x70_32);
                return;
            }
        }
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_18);
            v3 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v10 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v10;
            v11 = *(uint32_u *)local_10;
            if (v11 == 0) {
                v3 = v11;
            } else {
                v12 = v11;
                v13 = (uint64_t)u"<uninitialized>";
                memcpy(v10, v13, v12 << 1) /* likely */;
                v3 = *(uint32_u *)local_10;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::SetFullAnimWeightBlockRigidBody No SkeletalMesh or PhysicsAssetInstance for %s", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v14 = local_18;
    if (v14 == 0) {
        return;
    }
    sub_140324820(v14) /* likely */;
    return;
}
