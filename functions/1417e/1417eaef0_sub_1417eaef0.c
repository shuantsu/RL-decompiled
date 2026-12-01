/* sub_1417eaef0 @ 0x1417eaef0
 * 34 bytes, 4 blocks, 11 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417eaef0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eaef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaef0_0) == 36, "");

// 0x1417eaef0 sub_1417eaef0 (34 bytes)
// likely: the result (heuristic)
int8_t sub_1417eaef0(struct s_1417eaef0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (v1 <= 6) {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 1: case 2: case 4: case 5:
            return 1;
        case 3: case 6:
            break;
        default:
            __unreachable();
        }
    }
    return 0;
}
