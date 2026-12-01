/* sub_1406b84e0 @ 0x1406b84e0
 * 187 bytes, 10 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406b84e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b84e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint16_t f0x1_16;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b84e0_0) == 4, "");

// 0x1406b84e0 sub_1406b84e0 (187 bytes)
// likely: the result (heuristic)
struct s_1406b84e0_0 *sub_1406b84e0(struct s_1406b84e0_0 *a1, uint32_t a2)
{
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    a1->f0x1_16 = 0xffff;
    a1->f0x0_8 = 255;
    a1->f0x3_8 = 255;
    if (a2 > 6) {
        return a1;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        *(uint16_u *)&shadow_1[1] = 255;
        *(uint8_t *)shadow_1 = 0;
        *(uint8_t *)&shadow_1[3] = 255;
        a1->f0x0_32 = *(uint32_u *)shadow_1;
        return a1;
    case 1:
        *(uint16_u *)&shadow_1[1] = 0;
        *(uint8_t *)shadow_1 = 255;
        *(uint8_t *)&shadow_1[3] = 255;
        a1->f0x0_32 = *(uint32_u *)shadow_1;
        return a1;
    case 2: case 6:
        *(uint8_t *)shadow_1 = 255;
        break;
    case 3:
        *(uint16_u *)&shadow_1[1] = 0xffff;
        *(uint8_t *)shadow_1 = 0;
        *(uint8_t *)&shadow_1[3] = 255;
        a1->f0x0_32 = *(uint32_u *)shadow_1;
        return a1;
    case 4:
        *(uint16_u *)&shadow_1[1] = 0xff80;
        *(uint8_t *)shadow_1 = 0;
        *(uint8_t *)&shadow_1[3] = 255;
        a1->f0x0_32 = *(uint32_u *)shadow_1;
        return a1;
    case 5:
        *(uint8_t *)shadow_1 = 0;
        break;
    default:
        __unreachable();
    }
    *(uint16_u *)&shadow_1[1] = 0xff00;
    *(uint8_t *)&shadow_1[3] = 255;
    a1->f0x0_32 = *(uint32_u *)shadow_1;
    return a1;
}
