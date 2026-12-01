/* sub_14106b460 @ 0x14106b460
 * 146 bytes, 11 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14106b460(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106b460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b460_1) == 4, "");

// 0x14106b460 sub_14106b460 (146 bytes)
// likely: the result (heuristic)
void *sub_14106b460(void *a1, struct s_14106b460_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = a2->f0x2_16;
    v2 = (uint64_t)v1 - 1;
    if (v2 > 7) {
        v3 = 0;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = 4;
            break;
        case 1:
            v3 = 3;
            break;
        case 2:
            v3 = 11;
            break;
        case 3:
            v3 = 1539;
            break;
        case 4:
            v3 = 1543;
            break;
        case 5:
            v3 = 1551;
            break;
        case 6:
            v3 = 1591;
            break;
        case 7:
            v3 = 1599;
            break;
        default:
            __unreachable();
        }
    }
    *(uint8_t *)a1 = v1;
    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xff;
    *(uint32_u *)a1 = ((((uint32_t)-(int32_t)(v3 != 0) & 0x100) | *(uint32_u *)a1) & 0xfff) | (v3 << 12);
    return a1;
}
