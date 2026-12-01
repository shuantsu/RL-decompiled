/* sub_140ff4810 @ 0x140ff4810
 * 95 bytes, 6 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff482b class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142518918 g_142518918 read 8
 * interface:
 *   signature: v128@xmm0 sub_140ff4810(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff4810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[456];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    uint8_t _pad_0x1f4[52];
    uint64_t f0x228_64; /* struct s_140ff4810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4810_32) == 560, "");

// 0x140ff4810 sub_140ff4810 (95 bytes)
// likely: the result (heuristic)
uint128_t sub_140ff4810(uint64_t a1)
{
    uint64_t v1, v2;
    uint128_t v3;
    struct s_140ff4810_32 *v4;

    v1 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a1);
    if (v1 == 0) {
        return 0xbf800000;
    }
    v2 = (uint64_t)&g_142518918;
    v3 = 0xbf800000;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) break;
        if (v4->f0x20_64 == v1) {
            v3 = (uint128_t)as_u32(f32_max_x86(v4->f0x1f0_f32, as_f32((uint32_t)v3)));
        }
        v2 = (uint64_t)&v4->f0x228_64;
    }
    return v3;
}
