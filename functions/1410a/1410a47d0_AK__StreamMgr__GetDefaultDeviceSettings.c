/* void AK::StreamMgr::GetDefaultDeviceSettings(struct AkDeviceSettings&) @ 0x1410a47d0
 * name: ?GetDefaultDeviceSettings@StreamMgr@AK@@YAXAEAUAkDeviceSettings@@@Z (symbol); C name AK__StreamMgr__GetDefaultDeviceSettings
 * 67 bytes, 1 blocks, 12 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__StreamMgr__GetDefaultDeviceSettings(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a47d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410a47d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a47d0_0) == 52, "");

// 0x1410a47d0 AK__StreamMgr__GetDefaultDeviceSettings (67 bytes)
// likely: the result (heuristic)
int32_t AK__StreamMgr__GetDefaultDeviceSettings(struct s_1410a47d0_0 *a1)
{
    a1->f0x8_32 = 0x200000;
    a1->f0x0_64 = 0;
    a1->f0x2c_8 = 0;
    a1->f0xc_64 = 4096;
    a1->f0x14_32 = 0x4000;
    a1->f0x20_32 = 0x20000;
    a1->f0x18_64 = 1;
    a1->f0x24_32 = 0x43be0000;
    a1->f0x28_32 = 8;
    a1->f0x30_32 = 0xffffffff;
    return 0;
}
