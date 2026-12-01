/* sub_14097f6c0 @ 0x14097f6c0
 * 344 bytes, 20 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1b30
 * calls:
 *   0x14097f732 sub_14097f330
 *   0x14097f777 sub_140324c10
 *   0x14097f79a memcpy (import)
 *   0x14097f7aa sub_1403c4d50
 *   0x14097f7e2 sub_1403963c0
 *   0x14097f7fd sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf0e90 u"None"
 *   0x141cf0ea0 u"UPhysicsAssetInstance::SetFullAnimWeightBonesFixed No Skelet..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14097f6c0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097f6c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[692];
    uint64_t f0x2f0_64; /* struct s_14097f6c0_32 * */
    uint64_t f0x2f8_64; /* struct s_14097f6c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f6c0_2) == 768, "");

struct s_14097f6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f6c0_32) == 116, "");

struct s_14097f6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f6c0_33) == 205, "");

struct s_14097f6c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f6c0_34) == 120, "");

struct s_14097f330_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14097f6c0 sub_14097f6c0 (344 bytes)
// likely: that there is no result (heuristic)
void sub_14097f6c0(uint64_t a1, uint32_t a2, struct s_14097f6c0_2 *a3)
{
    uint64_t v1, v4, v7, v10;
    uint8_t v2;
    struct s_14097f6c0_32 *v3;
    int32_t v5, v6, v8;
    uint32_t v9;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    if (a3 == NULL) {
        v1 = (uint64_t)u"None";
        v2 = 0;
    } else {
        v3 = (struct s_14097f6c0_32 *)a3->f0x2f0_64;
        if (v3 != NULL) {
            if (a3->f0x2f8_64 != 0) {
                if ((int32_t)v3->f0x70_32 < 1) {
                    return;
                }
                v4 = 0;
                v5 = 0;
                do {
                    if ((*(uint8_t *)(*(uint64_u *)(v3->f0x68_64 + v4) + 204) & 0x20) != 0) {
                        sub_14097f330(*(uint64_u *)(*(uint64_u *)(a3->f0x2f8_64 + 112) + v4), a2);
                    }
                    v6 = v5 + 1;
                    v3 = (struct s_14097f6c0_32 *)a3->f0x2f0_64;
                    v4 = v4 + 8;
                    v5 = v6;
                } while (v5 < (int32_t)v3->f0x70_32);
                return;
            }
        }
        if (a3->f0x38_32 != -1) {
            sub_1403c4d50((void *)a3 + 72, &local_18);
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v7;
            v8 = *(uint32_u *)local_10;
            if (v8 == 0) {
                v9 = v8;
                goto L_b14;
            }
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
        }
        v9 = *(uint32_u *)local_10;
    L_b14:
        shadow_2 = 7;
        v1 = v9 != 0 ? local_18 : (uint64_t)&g_141a682c0;
        v2 = 7;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::SetFullAnimWeightBonesFixed No SkeletalMesh or PhysicsAssetInstance for %s", v1) /* likely */;
    if ((v2 & 1) == 0) {
        return;
    }
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 == 0) {
        return;
    }
    sub_140324820(v10) /* likely */;
    return;
}
