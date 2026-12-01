/* class_141d051e0::vf168 @ 0x1409b0370
 * name: class_141d051e0::vf168 (vtable); C name class_141d051e0__vf168
 * 257 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b0391 sub_14096d970
 *   0x1409b0427 (indirect)
 *   0x1409b0435 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfd360 g_141cfd360 stored
 * class: class_141d051e0 (slot 168, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 168 of 0x141d051e0 vtable_141d051e0 [code]
 * interface:
 *   signature: void class_141d051e0__vf168(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d04710::vf169 at 0x1409b782b, through class_141d04710::vf168 (vf168_DumpTempAllocsToFile)
 */
struct class_141d051e0; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x370_64 */

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b0370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1748 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b0370_32) == 16, "");

struct class_141cfd360; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1409b0370 class_141d051e0__vf168 (257 bytes)
// likely: that there is no result (heuristic)
void class_141d051e0__vf168(struct class_141d051e0 *this)
{
    void *v1;
    struct s_1409b0370_32 *v2;
    struct class_141cfd360 *v3;
    uint32_t local_b8;
    uint64_t local_b4;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_2c;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_14096d970(this->f0x2c0_64);
    local_b4 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_78 = 0;
    local_68 = 0;
    local_b8 = 0;
    local_ac = 0;
    local_84 = 0;
    local_88 = 0;
    local_7c = 0;
    local_54 = 0;
    local_58 = 0;
    local_44 = 0;
    local_4c = 0x3f800000;
    local_38 = 0;
    local_3c = 0;
    local_2c = 0;
    local_30 = 0;
    local_20 = 0;
    v2 = (struct s_1409b0370_32 *)VCALL(v1, 18)(v1, &local_b8) /* likely */;
    v3 = (struct class_141cfd360 *)sub_14038f5c0(16) /* likely */;
    shadow_0 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141cfd360;
    }
    v3->f0x8_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v3;
    this->f0x370_64 = (uint64_t)v3;
    return;
}
