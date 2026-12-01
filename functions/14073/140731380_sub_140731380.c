/* sub_140731380 @ 0x140731380
 * 198 bytes, 9 blocks, 49 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140731380(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140731380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140731380_0) == 137, "");

// 0x140731380 sub_140731380 (198 bytes)
// likely: the result (heuristic)
void *sub_140731380(struct s_140731380_0 *a1, void *a2)
{
    uint8_t v1;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x88_8;
    if (v1 > 5) {
        return a2;
    }
    switch ((uint64_t)v1) {
    case 0:
        *(uint16_u *)&shadow_0[1] = 0xff00;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        return a2;
    case 1:
        *(uint16_u *)&shadow_0[1] = 255;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        return a2;
    case 2:
        *(uint16_u *)&shadow_0[1] = 0;
        *(uint8_t *)shadow_0 = 255;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        return a2;
    case 3:
        *(uint16_u *)&shadow_0[1] = 0xff80;
        *(uint8_t *)shadow_0 = 128;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        return a2;
    case 4:
        *(uint16_u *)&shadow_0[1] = 0x80ff;
        *(uint8_t *)shadow_0 = 128;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        return a2;
    case 5:
        *(uint16_u *)&shadow_0[1] = 0x8080;
        *(uint8_t *)shadow_0 = 255;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)a2 = *(uint32_u *)shadow_0;
        break;
    default:
        __unreachable();
    }
    return a2;
}
