/* class_1420a2590::vf87 @ 0x141906650
 * name: class_1420a2590::vf87 (vtable); C name class_1420a2590__vf87
 * 1267 bytes, 26 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141906660 sub_1419061c0
 *   0x1419066b8 sub_141767780
 *   0x1419066e5 (indirect)
 *   0x141906708 (indirect)
 *   0x14190674d (indirect)
 *   0x141906795 (indirect)
 *   0x1419067ae (indirect)
 *   0x1419067d2 (indirect)
 *   0x1419067f5 (indirect)
 *   0x14190681b (indirect)
 *   0x141906846 (indirect)
 *   0x141906880 (indirect)
 *   0x1419068ba (indirect)
 *   0x1419068dd (indirect)
 *   0x141906900 (indirect)
 *   0x141906923 (indirect)
 *   0x14190695e (indirect)
 *   0x141906999 (indirect)
 *   0x1419069cd sub_1419225c0
 *   0x141906a16 (indirect)
 *   0x141906a20 (indirect)
 *   0x141906a5c (indirect)
 *   0x141906a65 (indirect)
 *   0x141906a7b (indirect)
 *   0x141906a8a (indirect)
 *   0x141906aa1 sub_141947cd0
 *   0x141906acf sub_14191b350
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x248_64, f0x250_64, f0x260_64, … (39 in all) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141906650 class_1420a2590__vf87 (1267 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf87(struct class_1420a2590 *this, void *a2)
{
    uint64_t v1, v3, v4, v9, v10, v11, v12, v14, v15, v16;
    int64_t v2, v5, v7;
    uint32_t v6, v8, v13, v20;
    struct class_14207d4d0 *v17;
    struct class_14207d4d0 *v18;
    void *v19;
    uint8_t local_58[12];
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_1419061c0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v2 >> 4) == 0) {
        return v2 >> 4;
    }
    shadow_2 = 0;
    v1 = sub_141767780(67, 76, 84, 83, shadow_3, &shadow_2, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = this->f0x250_64 - this->f0x248_64;
    v1 = VCALL(a2, 3)(a2) /* likely */;
    if ((uint32_t)v1 != (uint32_t)(v3 >> 4)) {
        return v1;
    }
    v4 = this->f0x2e0_64 - this->f0x2d8_64;
    v1 = VCALL(a2, 3)(a2) /* likely */;
    if ((uint32_t)v1 != (uint32_t)(v4 >> 3)) {
        return v1;
    }
    v5 = this->f0x328_64 - this->f0x320_64;
    v6 = v5 / 20;
    v1 = VCALL(a2, 3)(a2, mulhi_s64((uint64_t)v5, 0x6666666666666667)) /* likely */;
    if ((uint32_t)v1 != v6) {
        return v1;
    }
    v7 = this->f0x340_64 - this->f0x338_64;
    v8 = v7 / 48;
    v1 = VCALL(a2, 3)(a2, mulhi_s64((uint64_t)v7, 0x2aaaaaaaaaaaaaab)) /* likely */;
    if ((uint32_t)v1 != v8) {
        return v1;
    }
    v9 = VCALL(a2, 3)(a2) /* likely */;
    VCALL(a2, 6)(a2, this->f0x248_64, (uint32_t)(this->f0x250_64 - this->f0x248_64) & 0xfffffff0) /* likely */;
    VCALL(a2, 6)(a2, this->f0x260_64, (uint32_t)(this->f0x268_64 - this->f0x260_64) & 0xfffffff0) /* likely */;
    VCALL(a2, 6)(a2, this->f0x278_64, (uint32_t)((int64_t)(this->f0x280_64 - this->f0x278_64) >> 1 << 1)) /* likely */;
    VCALL(a2, 6)(a2, this->f0x290_64, (uint32_t)(((int64_t)(this->f0x250_64 - this->f0x248_64) >> 4) * 3) << 2) /* likely */;
    VCALL(a2, 6)(a2, this->f0x2a8_64, (uint32_t)((int64_t)(this->f0x2b0_64 - this->f0x2a8_64) / 12 * 3) << 2) /* likely */;
    VCALL(a2, 6)(a2, this->f0x2c0_64, (uint32_t)((int64_t)(this->f0x2c8_64 - this->f0x2c0_64) / 12 * 3) << 2) /* likely */;
    VCALL(a2, 6)(a2, this->f0x2d8_64, (uint32_t)(this->f0x2e0_64 - this->f0x2d8_64) & 0xfffffff8) /* likely */;
    VCALL(a2, 6)(a2, this->f0x2f0_64, (uint32_t)(this->f0x2f8_64 - this->f0x2f0_64) & 0xfffffffc) /* likely */;
    VCALL(a2, 6)(a2, this->f0x308_64, (uint32_t)(this->f0x310_64 - this->f0x308_64) & 0xfffffffc) /* likely */;
    VCALL(a2, 6)(a2, this->f0x320_64, (uint32_t)((int64_t)(this->f0x328_64 - this->f0x320_64) / 20 * 5) << 2) /* likely */;
    VCALL(a2, 6)(a2, this->f0x338_64, (uint32_t)((int64_t)(this->f0x340_64 - this->f0x338_64) / 48 * 3) << 4) /* likely */;
    local_4c = 0xffffffff;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    sub_1419225c0((void *)this + 872, (uint32_t)v9, local_58);
    this->f0x380_32 = 0;
    if ((uint32_t)v9 != 0) {
        v10 = 0;
        v11 = 0;
        v12 = (uint32_t)v9;
        do {
            VCALL(a2, 6)(a2, this->f0x368_64 + v10, 32) /* likely */;
            v13 = (uint32_t)VCALL(a2, 3)(a2) /* likely */;
            if (v13 >= (uint32_t)((this->f0x500_64 - this->f0x4f8_64) >> 4)) {
                v14 = 0;
                goto continue_b14;
            }
            v15 = (uint64_t)v13 << 4;
            v16 = this->f0x4f8_64 + v15 + 8;
            *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
            v14 = *(uint64_u *)(this->f0x4f8_64 + v15);
            v17 = (struct class_14207d4d0 *)this->vt->vf2(this) /* likely */;
            if (v17->vt->vf2(v17) /* likely */ != 0) {
                v18 = *(ptr_u *)(this->f0x3e8_64 + 8);
                v19 = (void *)v18->vt->vf8(v18) /* likely */;
                v14 = VCALL(v19, 4)(v19, this, v14) /* likely */;
            }
            if (this->f0x8_32 == 2) {
                sub_141947cd0((void *)this + 1328, v14);
            }
        continue_b14:
            *(uint64_u *)(this->f0x368_64 + v11 + 32) = v14;
            v10 = v10 + 40;
            v11 = v11 + 40;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    sub_14191b350(this, 0.0);
    this->f0xec_32 = this->f0xbc_32;
    this->f0xf0_32 = this->f0xc0_32;
    this->f0xf4_32 = this->f0xc4_32;
    this->f0xf8_32 = this->f0xc8_32;
    this->f0xfc_32 = this->f0xcc_32;
    v20 = this->f0xd0_32;
    this->f0x100_32 = v20;
    return v20;
}
