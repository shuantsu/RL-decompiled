/* class_141cdf598::vf113 @ 0x14098c270
 * name: class_141cdf598::vf113 (vtable); C name class_141cdf598__vf113
 * 621 bytes, 29 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098c2c4 class_141b842f8::vf113
 *   0x14098c300 sub_1402ee560
 *   0x14098c347 sub_140324c10
 *   0x14098c36a memcpy (import)
 *   0x14098c399 sub_140324c10
 *   0x14098c3bc memcpy (import)
 *   0x14098c3cc sub_1403c4d50
 *   0x14098c3f8 sub_140396550
 *   0x14098c40d sub_140324820
 *   0x14098c426 sub_140324820
 *   0x14098c458 sub_1402790b0
 *   0x14098c472 (indirect)
 *   0x14098c48a (indirect)
 *   0x14098c4a2 sub_14098c610
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf67a0 u"Can't call AddRadialForce() on (%s)->(%s) during async work!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 113, overrides class_141b842f8::vf113; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 113 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 113 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 113 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 113 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 113 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 113 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 113 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf113(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140983f60_1; /* likely: accessed elsewhere (types.h) */

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x190_32, f0x2f8_64, f0x4d4_32 */

struct s_14098c270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[4];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c270_32) == 492, "");

struct s_14098c270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c270_33) == 12, "");

struct s_14098c270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c270_34) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14098c270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098c270_35) == 124, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14098c270 class_141cdf598__vf113 (621 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf113(struct class_141cdf598 *this, struct s_140983f60_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    struct s_14098c270_32 *v1;
    struct s_14098c270_33 *v2;
    uint64_t v3, v6, v8, v10, v11, v14;
    struct s_14098c270_34 *v4;
    uint32_t v5;
    int32_t v7, v9, v15, v17;
    struct s_14098c270_35 *v12;
    uint8_t v13;
    void *v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;

    if ((this->f0x190_32 & 0x10000) != 0) {
        return;
    }
    if (this->f0x4d4_32 == 0) {
        if (this->f0x2f8_64 == 0) {
            return;
        }
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1->f0x1e0_32 != 0 && v1->f0x1e8_32 == 1) {
            v2 = (struct s_14098c270_33 *)sub_1402ee560(this, &local_48);
            if (v2->f0x8_32 == 0) {
                v3 = (uint64_t)&g_141a682c0;
            } else {
                v3 = v2->f0x0_64;
            }
            v4 = (struct s_14098c270_34 *)this->f0x90_64;
            if (v4 != NULL) {
                if (v4->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v4 + 72, &local_58);
                    v5 = *(uint32_u *)local_50;
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 16;
                    *(uint32_u *)&local_50[4] = 16;
                    v6 = sub_140324c10(0, 32, 8) /* likely */;
                    local_58 = v6;
                    v7 = *(uint32_u *)local_50;
                    if (v7 == 0) {
                        v5 = v7;
                    } else {
                        memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                        v5 = *(uint32_u *)local_50;
                    }
                }
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v8 = sub_140324c10(v4, 10, 8) /* likely */;
                local_58 = v8;
                v9 = *(uint32_u *)local_50;
                if (v9 == 0) {
                    v5 = v9;
                } else {
                    memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                    v5 = *(uint32_u *)local_50;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't call AddRadialForce() on (%s)->(%s) during async work!", v5 != 0 ? local_58 : (uint64_t)&g_141a682c0, v3) /* likely */;
            *(uint64_u *)local_50 = 0;
            v10 = local_58;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_58 = 0;
            }
            local_40 = 0;
            v11 = local_48;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        }
        v12 = (struct s_14098c270_35 *)this->f0x2f8_64;
        if ((int32_t)v12->f0x78_32 < 1) {
            return;
        }
        v13 = a5;
        v14 = 0;
        v15 = 0;
        do {
            v16 = (void *)sub_1402790b0(*(uint64_u *)(v12->f0x70_64 + v14));
            if (v16 == NULL) goto continue_b27;
            if ((uint8_t)VCALL(v16, 29)(v16) /* likely */ == 0) goto continue_b27;
            if ((uint8_t)VCALL(v16, 91)(v16, 128) /* likely */ == 0) {
                sub_14098c610(v16, a2, a3, a4, v13);
            }
        continue_b27:
            v17 = v15 + 1;
            v12 = (struct s_14098c270_35 *)this->f0x2f8_64;
            v14 = v14 + 8;
            v15 = v17;
        } while (v15 < (int32_t)v12->f0x78_32);
    } else {
        class_141b842f8__vf113((struct class_141b842f8 *)this, a2, a3, a4, a5);
    }
    return;
}
