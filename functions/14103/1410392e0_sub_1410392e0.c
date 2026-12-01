/* sub_1410392e0 @ 0x1410392e0
 * 145 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103932d sub_1410883e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1d4c8 "CAkBusFX::Object::AllocateTempAudioBuffer"
 * interface:
 *   signature: i32@rax sub_1410392e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410392e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410392e0_0) == 20, "");

// 0x1410392e0 sub_1410392e0 (145 bytes)
// likely: the result (heuristic)
int32_t sub_1410392e0(struct s_1410392e0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;
    uint64_t local_18;

    if (a1->f0x0_64 != 0) {
        return 1;
    }
    v1 = a1->f0x8_32;
    v2 = a1->f0x10_16;
    local_18 = (uint64_t)"CAkBusFX::Object::AllocateTempAudioBuffer";
    v3 = sub_1410883e0(0, 0, (uint64_t)((uint8_t)v1 * (uint32_t)v2) << 2, 16);
    if (v3 == 0) {
        return 52;
    }
    a1->f0x0_64 = v3;
    a1->f0x12_16 = 0;
    a1->f0x10_16 = v2;
    a1->f0x8_32 = v1;
    return 1;
}
