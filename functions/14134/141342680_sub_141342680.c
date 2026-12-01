/* sub_141342680 @ 0x141342680
 * 99 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134268b __chkstk
 *   0x1413426a6 sub_1412e42a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[115];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342680_0) == 184, "");

// 0x141342680 sub_141342680 (99 bytes)
// likely: the result (heuristic)
int32_t sub_141342680(struct s_141342680_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    __chkstk();
    v1 = (void *)a1 + 192;
    sub_1412e42a0(a2, v1);
    v2 = a1->f0x3c_8 & 2;
    a1->f0xb0_64 = (uint64_t)v1;
    if (v2 == 0) {
        if (a1->f0x10_32 - 1 < 2) {
            v3 = (uint64_t)sub_1412e2760;
            a1->f0x0_64 = v3;
            return 1;
        }
    }
    v3 = (uint64_t)sub_1412e3500;
    a1->f0x0_64 = v3;
    return 1;
}
