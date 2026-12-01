/* class_1420a2590::vf86 @ 0x141906260
 * name: class_1420a2590::vf86 (vtable); C name class_1420a2590__vf86
 * 995 bytes, 18 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190626d sub_1419061c0
 *   0x1419062b3 sub_141767680
 *   0x14190631c (indirect)
 *   0x141906338 (indirect)
 *   0x141906364 (indirect)
 *   0x14190639a (indirect)
 *   0x1419063a6 (indirect)
 *   0x1419063c8 (indirect)
 *   0x1419063eb (indirect)
 *   0x141906411 (indirect)
 *   0x14190643c (indirect)
 *   0x141906476 (indirect)
 *   0x1419064b0 (indirect)
 *   0x1419064d3 (indirect)
 *   0x1419064f6 (indirect)
 *   0x141906519 (indirect)
 *   0x141906554 (indirect)
 *   0x14190658f (indirect)
 *   0x1419065c6 (indirect)
 *   0x14190661b (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a2590 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x248_64, f0x250_64, f0x260_64, f0x268_64, f0x278_64, f0x280_64, f0x290_64, f0x2a8_64, f0x2b0_64, f0x2c0_64, f0x2c8_64, f0x2d8_64, f0x2e0_64, f0x2f0_64, f0x2f8_64, f0x308_64, … (26 in all) */

// 0x141906260 class_1420a2590__vf86 (995 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf86(struct class_1420a2590 *this, void *a2)
{
    uint64_t v1, v5, v6, v7, v10, v12;
    int64_t v2, v8;
    uint32_t v3, v4, v9;
    void *v11;

    v1 = sub_1419061c0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x250_64 - this->f0x248_64;
    if ((uint32_t)((uint64_t)v2 >> 4) == 0) {
        return v2 >> 4;
    }
    v1 = sub_141767680(67, (__clobbered_rdx & 0xffffffffffffff00) | 76, 84, 83, 0, 0, a2) /* likely */;
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v3 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
    v4 = this->f0x380_32;
    v5 = v3 - v4;
    VCALL(a2, 9)(a2, (int64_t)(this->f0x250_64 - this->f0x248_64) >> 4) /* likely */;
    VCALL(a2, 9)(a2, (int64_t)(this->f0x2e0_64 - this->f0x2d8_64) >> 3) /* likely */;
    VCALL(a2, 9)(a2, (int64_t)(this->f0x328_64 - this->f0x320_64) / 20) /* likely */;
    VCALL(a2, 9)(a2, (int64_t)(this->f0x340_64 - this->f0x338_64) / 48) /* likely */;
    VCALL(a2, 9)(a2, v5) /* likely */;
    VCALL(a2, 12)(a2, this->f0x248_64, (uint32_t)(this->f0x250_64 - this->f0x248_64) & 0xfffffff0) /* likely */;
    VCALL(a2, 12)(a2, this->f0x260_64, (uint32_t)(this->f0x268_64 - this->f0x260_64) & 0xfffffff0) /* likely */;
    VCALL(a2, 12)(a2, this->f0x278_64, (uint32_t)((int64_t)(this->f0x280_64 - this->f0x278_64) >> 1 << 1)) /* likely */;
    VCALL(a2, 12)(a2, this->f0x290_64, (uint32_t)(((int64_t)(this->f0x250_64 - this->f0x248_64) >> 4) * 3) << 2) /* likely */;
    VCALL(a2, 12)(a2, this->f0x2a8_64, (uint32_t)((int64_t)(this->f0x2b0_64 - this->f0x2a8_64) / 12 * 3) << 2) /* likely */;
    VCALL(a2, 12)(a2, this->f0x2c0_64, (uint32_t)((int64_t)(this->f0x2c8_64 - this->f0x2c0_64) / 12 * 3) << 2) /* likely */;
    VCALL(a2, 12)(a2, this->f0x2d8_64, (uint32_t)(this->f0x2e0_64 - this->f0x2d8_64) & 0xfffffff8) /* likely */;
    VCALL(a2, 12)(a2, this->f0x2f0_64, (uint32_t)(this->f0x2f8_64 - this->f0x2f0_64) & 0xfffffffc) /* likely */;
    VCALL(a2, 12)(a2, this->f0x308_64, (uint32_t)(this->f0x310_64 - this->f0x308_64) & 0xfffffffc) /* likely */;
    VCALL(a2, 12)(a2, this->f0x320_64, (uint32_t)((int64_t)(this->f0x328_64 - this->f0x320_64) / 20 * 5) << 2) /* likely */;
    v1 = VCALL(a2, 12)(a2, this->f0x338_64, (uint32_t)((int64_t)(this->f0x340_64 - this->f0x338_64) / 48 * 3) << 4) /* likely */;
    if (v3 == v4) {
        return v1;
    }
    v6 = 0;
    v7 = 0;
    do {
        VCALL(a2, 12)(a2, this->f0x368_64 + v6, 32) /* likely */;
        v8 = this->f0x500_64 - this->f0x4f8_64;
        v9 = v8 >> 4;
        v10 = *(uint64_u *)(v7 + this->f0x368_64 + 32);
        if (v10 == 0 || (uint32_t)((uint64_t)v8 >> 4) == 0) goto continue_b11;
        v11 = (void *)this->f0x4f8_64;
        for (;;) {
            v12 = v9 - 1;
            if (*(uint64_u *)(v11 + (v12 << 4)) == v10) {
                v9 = v12;
                break;
            }
            if (v9 == 1) {
                v9 = v9 - 2;
                break;
            }
            v9 = v12;
        }
    continue_b11:
        v1 = VCALL(a2, 9)(a2, v9) /* likely */;
        v6 = v6 + 40;
        v7 = v7 + 40;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v1;
}
