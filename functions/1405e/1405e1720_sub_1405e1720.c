/* sub_1405e1720 @ 0x1405e1720
 * 156 bytes, 15 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1405e1720(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e1720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1720_0) == 36, "");

// 0x1405e1720 sub_1405e1720 (156 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1405e1720(struct s_1405e1720_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 < 0) {
        return NULL;
    }
    if (a2 >= (int32_t)a1->f0x20_32) {
        return NULL;
    }
    v1 = (int64_t)a2 * 304 + a1->f0x18_64;
    if (a3 > 8) {
        return NULL;
    }
    switch ((int64_t)(int32_t)a3) {
    case 0:
        return (void *)(v1 + 32);
    case 1:
        return (void *)(v1 + 128);
    case 2:
        return (void *)(v1 + 224);
    case 3:
        return (void *)(v1 + 64);
    case 4:
        return (void *)(v1 + 160);
    case 5:
        return (void *)(v1 + 256);
    case 6:
        return (void *)(v1 + 96);
    case 7:
        return (void *)(v1 + 192);
    case 8:
        v2 = (void *)(v1 + 288);
        break;
    default:
        __unreachable();
    }
    return v2;
}
