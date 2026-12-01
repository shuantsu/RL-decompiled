/* class_1420561b0::vf15 @ 0x141688010
 * name: class_1420561b0::vf15 (vtable); C name class_1420561b0__vf15
 * 731 bytes, 24 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168807c (indirect)
 *   0x141688096 memcpy (import)
 *   0x1416880ad strtok_s (import)
 *   0x1416880fc (indirect)
 *   0x14168814a (indirect)
 *   0x141688191 (indirect)
 *   0x1416881d2 (indirect)
 *   0x141688203 (indirect)
 *   0x141688214 strtok_s (import)
 *   0x141688277 (indirect)
 *   0x141688288 (indirect)
 *   0x1416882b4 (indirect)
 *   0x1416882d7 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d38 g_142010d38 arg
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420561b0 (slot 15, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 15 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: i8@rax class_1420561b0__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xe8_64, f0xf0_32, f0xf8_64, f0x100_64 */

// 0x141688010 class_1420561b0__vf15 (731 bytes)
// likely: the result (heuristic)
int8_t class_1420561b0__vf15(struct class_1420561b0 *this, void *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v6, v8, v9, v13, v14, v17, v20;
    void *v3, *v4, *v10, *v11, *v15, *v16, *v23, *v24, *v26;
    uint32_t v7, v12, v18, v19, v21, v22;
    uint16_t v25;
    uint8_t local_88[16];
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x20_64 == 0) {
        return 0;
    }
    if ((this->f0xf0_32 & 0x8f) < 2) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)(a2 + v2) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (void *)VCALL(v3, 10)(v3, (int64_t)(int32_t)(v1 + 2), 0) /* likely */;
    v5 = (int32_t)v2;
    shadow_0 = 0;
    memcpy(v4, a2, v5) /* likely */;
    *(uint8_t *)(v4 + v5) = 0;
    v6 = strtok_s(v4, &g_142010d38, &shadow_0) /* likely */;
    v7 = this->f0xf0_32;
    v8 = this->f0xf8_64;
    local_60 = this->f0x100_64;
    local_78 = 0;
    local_70 = v7;
    local_68 = v8;
    if (((uint8_t)(v7 >> 6) & 1) == 0) {
        v9 = v7;
        v10 = NULL;
    } else {
        v11 = (void *)this->f0xe8_64;
        local_78 = (uint64_t)v11;
        VCALL(v11, 1)(v11, local_88, v8, v7) /* likely */;
        v9 = local_70;
        v10 = (void *)local_78;
    }
    v12 = this->f0xf0_32;
    v13 = this->f0xf8_64;
    v14 = this->f0x100_64;
    local_40 = v12;
    local_48 = 0;
    local_38 = v13;
    local_30 = v14;
    if (((uint8_t)(v12 >> 6) & 1) == 0) {
        v15 = NULL;
    } else {
        v16 = (void *)this->f0xe8_64;
        local_48 = (uint64_t)v16;
        VCALL(v16, 1)(v16, local_58, v13, v9) /* likely */;
        v9 = local_70;
        v10 = (void *)local_78;
        v13 = local_38;
        v15 = (void *)local_48;
    }
    if (((uint8_t)v9 & 0x8f) == 1) {
        v17 = 0;
    } else {
        v17 = 0;
        while (v6 != 0) {
            if (((uint8_t)(v9 >> 6) & 1) != 0) {
                VCALL(v10, 2)(v10, local_88, local_68, (uint32_t)v9 >> 6) /* likely */;
                v13 = local_38;
                v15 = (void *)local_48;
                local_78 = 0;
                v10 = NULL;
            }
            v18 = local_40;
            local_60 = local_30;
            local_70 = v18;
            local_68 = v13;
            if (((uint8_t)(v18 >> 6) & 1) == 0) {
                v19 = v18;
            } else {
                local_78 = (uint64_t)v15;
                VCALL(v15, 1)(v15, local_88, v13) /* likely */;
                v10 = (void *)local_78;
                v19 = local_70;
                v13 = local_68;
            }
            VCALL(v10, 4)(v10, v13, v6, local_58, (uint8_t)(v19 & 0x8f) == 10) /* likely */;
            v20 = strtok_s(0, &g_142010d38, &shadow_0) /* likely */;
            v21 = local_70;
            v10 = (void *)local_78;
            if (((uint8_t)v21 & 0x8f) == 1) {
                v9 = v21;
                v17 = v6;
                break;
            }
            v9 = v21;
            v13 = local_38;
            v15 = (void *)local_48;
            v17 = v6;
            v6 = v20;
        }
    }
    v22 = (uint32_t)v9 & 0x8f;
    if (v22 != 1) {
        VCALL(v10, 6)(v10, local_68, a3, v17, a4, a5, v22 == 10) /* likely */;
    }
    v23 = *(ptr_u *)&g_14251f348;
    VCALL(v23, 12)(v23, v4) /* likely */;
    if (((uint8_t)(local_40 >> 6) & 1) != 0) {
        v24 = (void *)local_48;
        VCALL(v24, 2)(v24, local_58, local_38) /* likely */;
        local_48 = 0;
    }
    v25 = local_70;
    local_40 = 0;
    if (((uint8_t)(v25 >> 6) & 1) != 0) {
        v26 = (void *)local_78;
        VCALL(v26, 2)(v26, local_88, local_68) /* likely */;
    }
    return 0;
}
