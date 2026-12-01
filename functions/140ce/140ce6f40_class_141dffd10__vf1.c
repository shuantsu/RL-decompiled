/* class_141dffd10::vf1 @ 0x140ce6f40
 * name: class_141dffd10::vf1 (vtable); C name class_141dffd10__vf1
 * 181 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6f5d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6fce sub_14135f580
 *   0x140ce6fe2 (indirect)
 *   0x140ce6fe5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141dffd10 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffd10 vtable_141dffd10 [code]
 * interface:
 *   signature: i32@rax class_141dffd10__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffd10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140ce6f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14135f580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6f40_32) == 272, "");

struct s_14135f580_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce6f40 class_141dffd10__vf1 (181 bytes)
// likely: the result (heuristic)
int32_t class_141dffd10__vf1(struct class_141dffd10 *this)
{
    struct s_140ce6f40_32 *v1;
    struct s_14135f580_0 *v2;
    void *v3;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint128_t local_24;
    uint16_t local_14;
    uint8_t local_12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140ce6f40_32 *)this->f0x8_64;
    local_38 = 2;
    local_2c = 0x3f800000;
    v2 = (struct s_14135f580_0 *)v1->f0x108_64;
    local_28 = 500;
    local_24 = u128(0x3f8000003c23d70a, 0x3d3851ec3e800000);
    local_14 = 1;
    local_12 = 1;
    local_48 = 1024;
    local_44 = 1024;
    local_3c = 48;
    local_40 = 2;
    local_34 = 128;
    local_30 = 256;
    v3 = (void *)sub_14135f580(v2);
    VCALL(v3, 1)(v3, &local_48) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
