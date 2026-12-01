/* class_142072d70::vf7 @ 0x141770880
 * name: class_142072d70::vf7 (vtable); C name class_142072d70__vf7
 * 303 bytes, 14 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141770898 sub_1417709c0
 *   0x1417708a3 (indirect)
 *   0x1417708af (indirect)
 *   0x1417708bd (indirect)
 *   0x1417708ca (indirect)
 *   0x1417708f5 (indirect)
 *   0x141770931 (indirect)
 *   0x14177097f sub_141770a30
 *   0x141770995 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072d70 (slot 7, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 7 of 0x142072d70 vtable_142072d70 [code]
 *   slot 7 of 0x142073f90 vtable_142073f90 [code]
 * interface:
 *   signature: i64@rax class_142072d70__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142073f90::vf1 at 0x14177d2f8, through class_142073f90::vf7
 */
struct class_142072d70; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x20_64 */

// 0x141770880 class_142072d70__vf7 (303 bytes)
// likely: the result (heuristic)
void *class_142072d70__vf7(struct class_142072d70 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v9, v12, v14;
    bool v6;
    uint8_t v7, v8, v10, v11;
    void *v13;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    sub_1417709c0(this);
    v1 = VCALL(a2, 1)(a2) /* likely */;
    v2 = VCALL(a2, 1)(a2) /* likely */;
    v3 = VCALL(a2, 1)(a2) /* likely */;
    v4 = VCALL(a2, 1)(a2) /* likely */;
    if ((uint8_t)v1 != 79 || (uint8_t)v2 != 80 || (uint8_t)v3 != 67) {
        return (void *)((v4 & 0xffffffffffffff00) | 0);
    }
    v5 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_1 = v5;
    v6 = (uint8_t)v4 == 1;
    if (!v6) {
        *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
        v7 = *(uint8_t *)&shadow_1[2];
        *(uint8_t *)&shadow_1[3] = v5;
        v8 = *(uint8_t *)&shadow_1[1];
        *(uint8_t *)&shadow_1[1] = v7;
        *(uint8_t *)&shadow_1[2] = v8;
        v5 = *(uint32_u *)shadow_1;
    }
    if ((uint32_t)v5 == 0) {
        v4 = v5;
        return (void *)((v4 & 0xffffffffffffff00) | 0);
    }
    v9 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_1 = v9;
    if (!v6) {
        *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
        v10 = *(uint8_t *)&shadow_1[2];
        *(uint8_t *)&shadow_1[3] = v9;
        v11 = *(uint8_t *)&shadow_1[1];
        *(uint8_t *)&shadow_1[1] = v10;
        *(uint8_t *)&shadow_1[2] = v11;
        v9 = *(uint32_u *)shadow_1;
    }
    this->f0x10_32 = v9;
    if (((uint8_t)v9 & 4) != 0) {
        return (void *)((v9 & 0xffffffffffffff00) | 1);
    }
    v12 = sub_141770a30(this, (uint8_t)(v9 >> 1) & 1, (uint8_t)v9 & 1, __noarg) /* likely */;
    if ((uint8_t)v12 != 0) {
        v13 = (void *)this->f0x20_64;
        v14 = VCALL(v13, 6)(v13, (uint8_t)v4 != 1, a2) /* likely */;
        return (void *)v14;
    }
    v4 = v12;
    return (void *)((v4 & 0xffffffffffffff00) | 0);
}
