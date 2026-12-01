/* class_141d6cc10::vf13 @ 0x140bbd680
 * name: class_141d6cc10::vf13 (vtable); C name class_141d6cc10__vf13
 * 620 bytes, 37 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd695 sub_1403b6a50
 *   0x140bbd6b1 (indirect)
 *   0x140bbd6ff (indirect)
 *   0x140bbd71d (indirect)
 *   0x140bbd732 sub_1402d7bd0
 *   0x140bbd748 sub_140324c10
 *   0x140bbd763 (indirect)
 *   0x140bbd78f (indirect)
 *   0x140bbd7ac (indirect)
 *   0x140bbd7c1 sub_1402d7bd0
 *   0x140bbd7d7 sub_140324c10
 *   0x140bbd7f2 (indirect)
 *   0x140bbd7fe sub_140324820
 *   0x140bbd80c sub_140324820
 *   0x140bbd85f (indirect)
 *   0x140bbd87c (indirect)
 *   0x140bbd890 (indirect)
 *   0x140bbd8b0 (indirect)
 *   0x140bbd8da (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d6a4d8 "NO_APEX"
 * class: class_141d6cc10 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d6cc10 vtable_141d6cc10 [code]
 * interface:
 *   signature: i64@rax class_141d6cc10__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bbd680_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbd680_1) == 84, "");

struct class_141d6cc10; /* likely: a class, its layout is in types.h */

// 0x140bbd680 class_141d6cc10__vf13 (620 bytes)
// likely: the result (heuristic)
uint64_t class_141d6cc10__vf13(struct class_141d6cc10 *this, struct s_140bbd680_1 *a2)
{
    uint64_t v1, v2, v7, v9, v14, v16, v17, v20, v22;
    int32_t v3, v4, v5, v8, v10, v11, v12, v15, v18, v19, v21, v23;
    uint32_t v6, v13;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1403b6a50(this, a2);
    shadow_3 = 1;
    v1 = VCALL(a2, 4)(a2, &shadow_3, 1) /* likely */;
    if (shadow_3 == 0) {
        return v1;
    }
    if (a2->f0x18_32 != 0) {
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_1[3];
            v3 = 3;
            do {
                VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        v5 = *(uint32_u *)shadow_1;
        *(uint32_u *)local_50 = v5;
        if (v5 < 1) {
            v6 = v5;
            v7 = 0;
        } else {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v5, 0, 1);
            *(uint32_u *)&local_50[4] = v8;
            if (v8 < 1) {
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)v8, 8) /* likely */;
                local_58 = v7;
            }
            v6 = *(uint32_u *)shadow_1;
        }
        VCALL(a2, 1)(a2, v7, v6) /* likely */;
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
        } else {
            v9 = (uint64_t)&shadow_2[3];
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        v12 = *(uint32_u *)shadow_2;
        *(uint32_u *)local_40 = v12;
        if (v12 < 1) {
            v13 = v12;
            v14 = 0;
        } else {
            v15 = (uint32_t)sub_1402d7bd0((uint32_t)v12, 0, 1);
            *(uint32_u *)&local_40[4] = v15;
            if (v15 < 1) {
                v14 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)v15, 8) /* likely */;
                local_48 = v14;
            }
            v13 = *(uint32_u *)shadow_2;
        }
        v16 = VCALL(a2, 1)(a2, v14, v13) /* likely */;
        if (v14 != 0) {
            v16 = sub_140324820(v14) /* likely */;
        }
        if (v7 != 0) {
            v16 = sub_140324820(v7) /* likely */;
        }
        return v16;
    }
    if (a2->f0x1c_32 == 0) {
        return v1;
    }
    *(uint32_u *)shadow_1 = 8;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v17 = (uint64_t)&shadow_1[3];
        v18 = 3;
        do {
            VCALL(a2, 1)(a2, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    VCALL(a2, 1)(a2, "NO_APEX", *(uint32_u *)shadow_1) /* likely */;
    *(uint32_u *)shadow_2 = 0;
    if (a2->f0x50_32 != 0) {
        v20 = (uint64_t)&shadow_2[3];
        v21 = 3;
        do {
            v22 = VCALL(a2, 1)(a2, v20, 1) /* likely */;
            v23 = v21 - 1;
            v20 = v20 - 1;
            v21 = v23;
        } while (v21 > -1);
        return v22;
    }
    v1 = VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
    return v1;
}
