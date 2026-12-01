/* class_141f1f330::vf5 @ 0x1410580a0
 * name: class_141f1f330::vf5 (vtable); C name class_141f1f330__vf5
 * 521 bytes, 20 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410580df (indirect)
 *   0x14105811d (indirect)
 *   0x14105813b (indirect)
 *   0x141058159 (indirect)
 *   0x141058177 (indirect)
 *   0x141058195 (indirect)
 *   0x1410581b0 (indirect)
 *   0x1410581cb (indirect)
 *   0x141058215 sub_1410583d0
 *   0x14105823b (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f330 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1f330 vtable_141f1f330 [code]
 * interface:
 *   signature: i32@rax class_141f1f330__vf5(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140ff0290 at 0x140ff03e1, through class_141f1f330::vf5 (vf5__purecall)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_16, f0x12_16, f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0x30_64 */

// 0x1410580a0 class_141f1f330__vf5 (521 bytes)
// likely: the result (heuristic)
int32_t class_141f1f330__vf5(struct class_141f1f330 *this, void *a2, uint16_t a3)
{
    void *v1, *v2;
    uint64_t v3, v8;
    uint16_t v4, v5, v7;
    uint32_t v6, v9;
    int32_t v10;
    uint16_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    shadow_2 = 0;
    if ((uint8_t)VTCALL(v1, 0)(a2, &shadow_2, 2, local_38) /* likely */ == 0 || shadow_2 != a3) {
        return 2;
    }
    v2 = *(ptr_u *)a2;
    local_40 = 0;
    local_3c = 0;
    shadow_3 = 0;
    local_48 = 0;
    shadow_1 = 0;
    local_44 = 0;
    if ((uint8_t)VTCALL(v2, 0)(a2, &local_40, 4, local_38) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, &local_3c, 4, local_38) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, &shadow_3, 2, local_38) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, &local_48, 2, local_38) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, &shadow_1, 2, local_38) /* likely */ == 0) {
        return 2;
    }
    v3 = (uint32_t)((uint64_t)a3 + 7) >> 3;
    if ((uint8_t)VCALL(a2, 0)(a2, this->f0x28_64, v3, &local_44) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, this->f0x30_64, v3, &local_44) /* likely */ == 0) {
        return 2;
    }
    this->f0x8_32 = local_40;
    this->f0xc_32 = local_3c;
    this->f0x10_16 = shadow_3;
    this->f0x12_16 = local_48;
    v4 = shadow_1;
    if (v4 == 0) {
        return 1;
    }
    if (v4 < this->f0x20_32) {
        v5 = v4;
    } else {
        v6 = this->f0x24_32;
        if (v4 <= v6) {
            v5 = v4;
        } else {
            if ((uint8_t)sub_1410583d0((void *)this + 24, v4 - v6) == 0) goto L_b15;
            v5 = shadow_1;
        }
    }
    this->f0x20_32 = v4;
    if ((uint8_t)VCALL(a2, 0)(a2, this->f0x18_64, (uint32_t)v5 << 1, &local_44) /* likely */ != 0) {
        return 1;
    }
L_b15:
    this->f0xc_32 = local_40;
    v7 = shadow_2;
    this->f0x10_16 = v7;
    if (((uint32_t)((uint64_t)v7 + 7) & 0xfffffff8) == 0) {
        return 2;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        v8 = v8 + 1;
        v10 = v9 + 1;
        *(uint8_t *)(v8 + this->f0x30_64 - 1) = 0;
        if (v10 >= (int32_t)(((uint32_t)shadow_2 + 7) >> 3)) {
            return 2;
        }
        v9 = v10;
    }
}
