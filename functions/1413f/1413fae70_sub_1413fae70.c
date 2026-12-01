/* sub_1413fae70 @ 0x1413fae70
 * 372 bytes, 4 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fae91 (indirect)
 *   0x1413faea5 strncmp (import)
 *   0x1413faed0 (indirect)
 *   0x1413faef2 (indirect)
 *   0x1413faf10 (indirect)
 *   0x1413faf2c (indirect)
 *   0x1413faf4e (indirect)
 *   0x1413faf6e (indirect)
 *   0x1413faf8e (indirect)
 *   0x1413fafac (indirect)
 *   0x1413fafcb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012c78 "SIF "
 * interface:
 *   signature: i8@rax sub_1413fae70(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012c08; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x7c_32, f0x80_32, f0x84_32, f0x88_16, f0x8a_8, f0x8b_8 */

// 0x1413fae70 sub_1413fae70 (372 bytes)
// likely: the result (heuristic)
int8_t sub_1413fae70(struct class_142012c08 *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v9, *v10, *v11, *v14;
    uint32_t v4, v12, v13;
    uint8_t v8;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 10)(v1, shadow_1, 4) /* likely */;
    if ((uint32_t)strncmp(shadow_1, "SIF ", 4) /* likely */ == 0) {
        v2 = (void *)a1->f0x20_64;
        *(uint8_t *)shadow_0 = 0;
        VCALL(v2, 10)(v2, shadow_0, 1) /* likely */;
        if (*(uint8_t *)shadow_0 == 17) {
            v3 = (void *)a1->f0x20_64;
            *(uint32_u *)shadow_0 = 0;
            VCALL(v3, 10)(v3, shadow_0, 4) /* likely */;
            v4 = *(uint32_u *)shadow_0;
            v5 = (void *)a1->f0x20_64;
            a1->f0x10_32 = v4;
            a1->f0x7c_32 = v4;
            *(uint32_u *)shadow_0 = 0;
            VCALL(v5, 10)(v5, shadow_0, 4) /* likely */;
            v6 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = *(uint32_u *)shadow_0;
            *(uint8_t *)shadow_0 = 0;
            VCALL(v6, 10)(v6, shadow_0, 1) /* likely */;
            v7 = (void *)a1->f0x20_64;
            v8 = *(uint8_t *)shadow_0 & 0xfd;
            *(uint8_t *)shadow_0 = 0;
            a1->f0x8b_8 = v8;
            VCALL(v7, 10)(v7, shadow_0, 1) /* likely */;
            v9 = (void *)a1->f0x20_64;
            a1->f0x8a_8 = *(uint8_t *)shadow_0;
            *(uint16_u *)shadow_0 = 0;
            VCALL(v9, 10)(v9, shadow_0, 2) /* likely */;
            v10 = (void *)a1->f0x20_64;
            a1->f0x88_16 = *(uint16_u *)shadow_0;
            *(uint32_u *)shadow_0 = 0;
            VCALL(v10, 10)(v10, shadow_0, 4) /* likely */;
            v11 = (void *)a1->f0x20_64;
            a1->f0x84_32 = *(uint32_u *)shadow_0;
            *(uint32_u *)shadow_0 = 0;
            VCALL(v11, 10)(v11, shadow_0, 4) /* likely */;
            v12 = a1->f0x84_32;
            v13 = *(uint32_u *)shadow_0;
            a1->f0x80_32 = v13;
            a1->f0x14_32 = v12;
            a1->f0x18_32 = v13;
            v14 = (void *)a1->f0x20_64;
            a1->f0x28_64 = VCALL(v14, 5)(v14) /* likely */;
            return 1;
        }
    }
    return 0;
}
