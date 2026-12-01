/* sub_1407330a0 @ 0x1407330a0
 * 98 bytes, 6 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407330a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407330a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407330a0_0) == 137, "");

// 0x1407330a0 sub_1407330a0 (98 bytes)
// likely: the result (heuristic)
void *sub_1407330a0(struct s_1407330a0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1;

    v1 = a1->f0x88_8;
    if (v1 > 5) {
        return a2;
    }
    switch ((uint64_t)v1) {
    case 0: case 3:
        *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xffff0000 : 0xff200000;
        return a2;
    case 1: case 4:
        *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xff00ff00 : 0xff002000;
        return a2;
    case 2: case 5:
        *(uint32_u *)a2 = a4 == 0 ? (uint32_t)0xff0000ff : 0xff000020;
        break;
    default:
        __unreachable();
    }
    return a2;
}
