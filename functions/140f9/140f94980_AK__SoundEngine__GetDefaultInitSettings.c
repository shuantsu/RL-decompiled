/* void AK::SoundEngine::GetDefaultInitSettings(struct AkInitSettings&) @ 0x140f94980
 * name: ?GetDefaultInitSettings@SoundEngine@AK@@YAXAEAUAkInitSettings@@@Z (symbol); C name AK__SoundEngine__GetDefaultInitSettings
 * 170 bytes, 1 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94a17 sub_140fda5b0
 * tail calls:
 *   sub_140fa2070
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__SoundEngine__GetDefaultInitSettings(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f94980_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f94980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
    uint16_t f0x64_16;
    uint8_t _pad_0x66[2];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f94980_0) == 176, "");

// 0x140f94980 AK__SoundEngine__GetDefaultInitSettings (170 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__GetDefaultInitSettings(struct s_140f94980_0 *a1)
{
    a1->f0x8_32 = 255;
    a1->f0x0_64 = 0;
    a1->f0x10_8 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x90_8 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xc_32 = 0x40000;
    a1->f0x14_32 = 1;
    a1->f0x18_32 = 512;
    a1->f0x1c_32 = 0x100000;
    a1->f0x20_32 = 0x800000;
    a1->f0x64_16 = 257;
    a1->f0x60_32 = 1000;
    a1->f0x84_32 = 0x3f800000;
    a1->f0x8c_32 = 0x41800000;
    a1->f0x88_32 = 0x8000;
    sub_140fd4ae0((void *)a1 + 36);
    sub_140fa2070((void *)a1 + 56); return;
}
