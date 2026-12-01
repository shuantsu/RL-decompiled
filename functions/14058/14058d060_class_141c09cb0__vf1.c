/* class_141c09cb0::vf1 @ 0x14058d060
 * name: class_141c09cb0::vf1 (vtable); C name class_141c09cb0__vf1
 * 260 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058d089 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058d09e (indirect)
 *   0x14058d0b8 (indirect)
 *   0x14058d0c3 (indirect)
 *   0x14058d0cf (indirect)
 *   0x14058d104 (indirect)
 *   0x14058d13c (indirect)
 *   0x14058d142 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c09cc8 u"ClearTextureRTCommand"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c09cb0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c09cb0 vtable_141c09cb0 [code]
 * interface:
 *   signature: i32@rax class_141c09cb0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09cb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14058d060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d060_32) == 112, "");

// 0x14058d060 class_141c09cb0__vf1 (260 bytes)
// likely: the result (heuristic)
int32_t class_141c09cb0__vf1(struct class_141c09cb0 *this)
{
    void *v1, *v3, *v8, *v10;
    uint64_t v2, v5, v7, v9;
    struct s_14058d060_32 *v4, *v6;
    uint128_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint64_u *)shadow_0 = 0;
    v1 = (void *)(this->f0x8_64 + 104);
    v2 = VCALL(v1, 1)(v1, u"ClearTextureRTCommand") /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 153)(v3, *(uint64_u *)v2, 0) /* likely */;
    v4 = (struct s_14058d060_32 *)this->f0x8_64;
    v5 = VCALL(v4, 11)(v4) /* likely */;
    v6 = (struct s_14058d060_32 *)this->f0x8_64;
    v7 = VCALL(v6, 10)(v6) /* likely */;
    v8 = *(ptr_u *)&g_1424f43b0;
    v9 = *(uint64_u *)(*(uint64_u *)v8 + 744);
    ((fn_t)v9)(v8, 0, 0, v9, (uint32_t)v7, (uint32_t)v5, 0x3f800000) /* likely */;
    local_28 = *(uint128_u *)(this->f0x8_64 + 176);
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 176)(v10, 1, &local_28, 0, 0, 0, 0) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
