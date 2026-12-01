/* sub_1418a8c00 @ 0x1418a8c00
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\fluids\Fluid.cpp
 * 194 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a8c2b (indirect)
 *   0x1418a8c47 (indirect)
 *   0x1418a8c84 sub_141748260
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x14209a1e0 "NxParticleUpdateData::forceMode: mode not supported. Assumin..."
 *   0x14209a228 "..\\..\\Core\\Common\\src\\fluids\\Fluid.cpp"
 * interface:
 *   signature: v128@xmm0 sub_1418a8c00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a8c00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418a8c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a8c00_32 * */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8c00_0) == 136, "");

struct s_1418a8c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8c00_32) == 196, "");

// 0x1418a8c00 sub_1418a8c00 (194 bytes)
// likely: the result (heuristic)
uint128_t sub_1418a8c00(struct s_1418a8c00_0 *a1, uint32_t a2)
{
    struct s_1418a8c00_32 *v1;
    int64_t v2;
    uint128_t v3, v5;
    float v4;

    v1 = (struct s_1418a8c00_32 *)a1->f0x78_64;
    v2 = v1->f0xc0_32;
    v3 = VCALL(v1, 14)(v1) /* likely */;
    v4 = as_f32((uint32_t)v3) * (float)v2;
    v5 = VCALL(&a1->f0x80_64, 82)((void *)a1 + 128) /* likely */;
    if (a2 == 0) {
        return insert128(v3, as_u32(v4 / as_f32((uint32_t)v5)), 0, 32);
    }
    if (a2 == 1) {
        return insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v5)), 0, 32);
    }
    if (a2 == 2) {
        return 0x3f800000;
    }
    if (a2 == 5) {
        return insert128(v3, as_u32(v4), 0, 32);
    }
    sub_141748260(206, "..\\..\\Core\\Common\\src\\fluids\\Fluid.cpp", 842, 0, "NxParticleUpdateData::forceMode: mode not supported. Assuming NX_FORCE.");
    return insert128(v3, as_u32(v4 / as_f32((uint32_t)v5)), 0, 32);
}
