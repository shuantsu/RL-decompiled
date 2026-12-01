/* sub_14121d970 @ 0x14121d970
 * 105 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121d97b __chkstk
 *   0x14121d98a sub_141214820
 *   0x14121d99e sub_1411ec540
 *   0x14121d9ab sub_14126e950
 *   0x14121d9c6 sub_14121dc50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121d970(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121d970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d970_0) == 144, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x14121d970 sub_14121d970 (105 bytes)
// likely: the result (heuristic)
int32_t sub_14121d970(struct s_14121d970_0 *a1)
{
    uint64_t v1;
    int32_t v2;
    uint16_t v3;

    __chkstk();
    v1 = sub_141214820(a1->f0x28_64);
    if (a1->f0x10_32 == 1) {
        v2 = (uint32_t)sub_1411ec540(a1->f0x88_64);
        if (v2 >= 1) {
            if (v2 + 2 <= (int32_t)sub_14126e950((uint32_t)v1)) {
                v3 = (uint16_t)sub_14121dc50((uint32_t)v1);
                return v3;
            }
        }
        return 0;
    }
    v3 = (uint16_t)sub_14121dc50((uint32_t)v1);
    return v3;
}
