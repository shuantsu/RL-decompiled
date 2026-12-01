/* class_141ed5dc0::vf13 @ 0x140f3ecf0
 * name: class_141ed5dc0::vf13 (vtable); C name class_141ed5dc0__vf13
 * 583 bytes, 32 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3ed1e sub_1403b6a50
 *   0x140f3ed30 sub_14037a4e0
 *   0x140f3ed4f sub_140324c10
 *   0x140f3ed68 sub_1402e9ce0
 *   0x140f3ed7d sub_140379980
 *   0x140f3ed8f sub_140ea8330
 *   0x140f3edab sub_140324c10
 *   0x140f3edc4 sub_1402e98d0
 *   0x140f3ee09 sub_140ea8e90
 *   0x140f3ee25 sub_140324c10
 *   0x140f3ee3f sub_140333e90
 *   0x140f3ee52 sub_140324820
 *   0x140f3ee7a sub_140324c10
 *   0x140f3ee9b sub_1402dae00
 *   0x140f3eeaa sub_140324820
 *   0x140f3eec0 sub_140324820
 *   0x140f3eed9 sub_140ea9240
 *   0x140f3eef5 sub_140324c10
 *   0x140f3ef0e sub_1402e9ed0
 *   0x140f3ef1a __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ed5dc0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141ed5dc0 vtable_141ed5dc0 [code]
 * interface:
 *   signature: i64@rax class_141ed5dc0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3ecf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ecf0_1) == 28, "");

struct class_141ed5dc0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0x114_32, f0x120_64, f0x128_32, f0x138_32, f0x164_32, f0x170_64, f0x178_32, f0x228_32, f0x254_32, f0x260_64, f0x268_32 */

struct s_140ea8e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ea9240_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3ecf0 class_141ed5dc0__vf13 (583 bytes)
// likely: the result (heuristic)
uint64_t class_141ed5dc0__vf13(struct class_141ed5dc0 *this, struct s_140f3ecf0_1 *a2)
{
    void *v1, *v3, *v12;
    uint64_t v2, v4, v7, v8, v9, v10, v11, v13;
    int32_t v5;
    struct s_140ea8e90_0 *v6;
    uint64_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint64_t local_38;
    uint32_t local_30;

    sub_1403b6a50(this, a2);
    v1 = (void *)this + 304;
    sub_14037a4e0(a2, v1);
    if (a2->f0x18_32 != 0) {
        v2 = this->f0x170_64;
        if (v2 != 0) {
            this->f0x170_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
        this->f0x178_32 = 0;
        sub_1402e9ce0(v1, this->f0x138_32 - this->f0x164_32, 0);
    }
    if ((int32_t)a2->f0x10_32 >= 26) {
        sub_140379980(a2, (void *)this + 208);
        v3 = (void *)this + 224;
        sub_140ea8330(a2, v3);
        if (a2->f0x18_32 != 0) {
            v4 = this->f0x120_64;
            if (v4 != 0) {
                this->f0x120_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
            this->f0x128_32 = 0;
            sub_1402e98d0(v3, this->f0xe8_32 - this->f0x114_32, 0);
        }
    }
    v5 = a2->f0x10_32;
    if (v5 < 8 || v5 > 8) {
        v6 = (struct s_140ea8e90_0 *)(uint64_t)(uint32_t)v5;
    } else {
        local_88 = (uint64_t)&local_78;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        v6 = (struct s_140ea8e90_0 *)sub_140ea8e90(a2, &local_78);
        if (a2->f0x18_32 != 0) {
            v7 = local_38;
            if (v7 != 0) {
                local_38 = sub_140324c10(v7, 0, 8) /* likely */;
            }
            local_30 = 0;
            v6 = (struct s_140ea8e90_0 *)sub_140333e90(&local_78, *(uint32_u *)local_70 - *(uint32_u *)&local_48[4], 0);
        }
        local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            v6 = (struct s_140ea8e90_0 *)sub_140324820(v8) /* likely */;
            local_38 = 0;
        }
        *(uint32_u *)local_70 = 0;
        if (*(uint32_u *)&local_70[4] != 0) {
            *(uint32_u *)&local_70[4] = 0;
            v9 = local_78;
            if (v9 != 0) {
                v6 = (struct s_140ea8e90_0 *)sub_140324c10(v9, 0, 8) /* likely */;
                local_78 = (uint64_t)v6;
            }
        }
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)local_50 = 0;
        if (*(uint32_u *)&local_50[4] != 0) {
            *(uint32_u *)&local_50[4] = 0;
            v6 = (struct s_140ea8e90_0 *)sub_1402dae00(local_68, 0);
        }
        v10 = local_58;
        if (v10 != 0) {
            v6 = (struct s_140ea8e90_0 *)sub_140324820(v10) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v11 = local_78;
        if (v11 != 0) {
            v6 = (struct s_140ea8e90_0 *)sub_140324820(v11) /* likely */;
        }
    }
    if ((int32_t)a2->f0x10_32 < 28) {
        return (uint64_t)v6;
    }
    v12 = (void *)this + 544;
    v6 = (struct s_140ea8e90_0 *)sub_140ea9240(a2, v12);
    if (a2->f0x18_32 != 0) {
        v13 = this->f0x260_64;
        if (v13 != 0) {
            this->f0x260_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
        this->f0x268_32 = 0;
        v6 = (struct s_140ea8e90_0 *)sub_1402e9ed0(v12, this->f0x228_32 - this->f0x254_32, 0);
    }
    return (uint64_t)v6;
}
