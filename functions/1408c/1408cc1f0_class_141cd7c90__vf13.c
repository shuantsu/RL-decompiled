/* class_141cd7c90::vf13 @ 0x1408cc1f0
 * name: class_141cd7c90::vf13 (vtable); C name class_141cd7c90__vf13
 * 816 bytes, 36 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cc214 sub_1403b6a50
 *   0x1408cc242 sub_1403f5890
 *   0x1408cc270 sub_1408a9640
 *   0x1408cc287 sub_1403f5890
 *   0x1408cc290 sub_1403f5890
 *   0x1408cc29a sub_1403f5890
 *   0x1408cc2a7 sub_1408aa2e0
 *   0x1408cc2df (indirect)
 *   0x1408cc2fc (indirect)
 *   0x1408cc328 sub_140324c10
 *   0x1408cc34e sub_1402d7bd0
 *   0x1408cc36e sub_140324c10
 *   0x1408cc389 (indirect)
 *   0x1408cc422 sub_1403ee360
 *   0x1408cc43c (indirect)
 *   0x1408cc46e sub_1403ee360
 *   0x1408cc488 (indirect)
 *   0x1408cc4af (indirect)
 *   0x1408cc4cc (indirect)
 *   0x1408cc4dd (indirect)
 *   0x1408cc4ed (indirect)
 *   0x1408cc4fe sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141cd7c90 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141cd7c90 vtable_141cd7c90 [code]
 * interface:
 *   signature: void class_141cd7c90__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cc1f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc1f0_1) == 116, "");

struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_32, f0x130_64 */

// 0x1408cc1f0 class_141cd7c90__vf13 (816 bytes)
// likely: that there is no result (heuristic)
void class_141cd7c90__vf13(struct class_141cd7c90 *this, struct s_1408cc1f0_1 *a2)
{
    int32_t v1, v2, v4, v6, v7, v10, v11, v14, v15, v16, v21, v22;
    uint32_t v3, v17, v18;
    uint64_t v5, v9, v12, v13, v20, v24;
    void *v8, *v23;
    int64_t v19;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_ac;
    uint64_t local_a4;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 > 576) {
        sub_1408aa2e0(a2, (void *)this + 184);
    } else if ((void *)&this->f0xb8_64 == &this->f0xa8_64) {
        sub_1403f5890((void *)this + 168, 0);
    } else {
        v1 = this->f0xb0_32;
        if (v1 < 1) {
            sub_1403f5890((void *)this + 184, 0);
            sub_1403f5890((void *)this + 168, 0);
        } else {
            sub_1403f5890((void *)this + 184, (uint32_t)v1);
            v2 = this->f0xb0_32;
            if (v2 < 1) {
                v3 = v2;
            } else {
                v4 = 0;
                do {
                    v5 = (int64_t)v4 << 5;
                    sub_1408a9640(v5 + this->f0xb8_64, this->f0xa8_64 + v5);
                    v6 = v4 + 1;
                    v7 = this->f0xb0_32;
                    v4 = v6;
                } while (v4 < v7);
                v3 = v7;
            }
            this->f0xc0_32 = v3;
            sub_1403f5890((void *)this + 168, 0);
        }
    }
    if (a2->f0x18_32 == 0) {
        if (a2->f0x1c_32 == 0 && a2->f0x70_32 == 0) {
            return;
        }
        local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        sub_1403ee360(this);
        v8 = (void *)this->f0x130_64;
        VCALL(v8, 1)(v8, this, &local_d8, a2->f0x50_32) /* likely */;
        *(uint32_u *)shadow_1 = *(uint32_u *)local_d0;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v9 = (uint64_t)&shadow_1[3];
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        VCALL(a2, 1)(a2, local_d8, *(uint32_u *)local_d0) /* likely */;
        v12 = *(int32_u *)local_d0;
        VCALL(a2, 6)(a2, v12) /* likely */;
        *(uint64_u *)local_d0 = 0;
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v13 = (uint64_t)&shadow_1[3];
            v14 = 3;
            do {
                VCALL(a2, 1)(a2, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        local_d8 = 0;
        *(uint32_u *)&local_d0[4] = 0;
        v16 = *(uint32_u *)shadow_1;
        *(uint32_u *)local_d0 = 0;
        if (v16 == 0) {
            v17 = 0;
            v18 = v16;
            v19 = 0;
            v20 = 0;
        } else {
            *(uint32_u *)&local_d0[4] = v16;
            if (v16 < 1) {
                v17 = 0;
                v18 = v16;
                v19 = (uint32_t)v16;
                v20 = 0;
            } else {
                v20 = sub_140324c10(0, (uint32_t)v16, 8) /* likely */;
                local_d8 = v20;
                v17 = *(uint32_u *)local_d0;
                v18 = *(uint32_u *)shadow_1;
                v19 = *(uint32_u *)&local_d0[4];
            }
        }
        v21 = v17 + v18;
        *(uint32_u *)local_d0 = v21;
        if (v21 > (int32_t)v19) {
            v22 = (uint32_t)sub_1402d7bd0((uint32_t)v21, v19, 1);
            *(uint32_u *)&local_d0[4] = v22;
            v20 = local_d8;
            if (v20 != 0 || v22 >= 1) {
                v20 = sub_140324c10(v20, (uint32_t)v22, 8) /* likely */;
                local_d8 = v20;
            }
            v18 = *(uint32_u *)shadow_1;
        }
        VCALL(a2, 1)(a2, v20, v18) /* likely */;
        local_c0 = *(uint32_u *)&g_1422b5170;
        local_bc = 0;
        local_b8 = *(uint32_u *)&g_1422b5178;
        local_b4 = *(uint32_u *)&g_1424f20d8;
        local_ac = 0;
        local_a4 = 0;
        local_8c = 0;
        local_98 = 1;
        local_94 = 1;
        local_90 = 1;
        local_84 = 0;
        local_7c = 0;
        local_74 = 0;
        local_6c = 0;
        local_64 = 1;
        local_5c = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_38 = 0;
        local_30 = (uint64_t)&local_d8;
        local_c8 = (uint64_t)&g_141b559f0;
        local_b0 = 1;
        local_9c = 1;
        local_78 = a2->f0x50_32;
        sub_1403ee360(this);
        v23 = (void *)this->f0x130_64;
        VCALL(v23, 0)(v23, this, &local_c8, a2->f0x8_32) /* likely */;
        local_c8 = (uint64_t)&g_141a681c8;
        *(uint64_u *)local_d0 = 0;
    }
    v24 = local_d8;
    if (v24 == 0) {
        return;
    }
    sub_140324820(v24) /* likely */;
    return;
}
