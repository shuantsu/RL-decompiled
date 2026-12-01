/* class_141e627b0::vf84 @ 0x140e65fe0
 * name: class_141e627b0::vf84 (vtable); C name class_141e627b0__vf84
 * 251 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65fec void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e65ffb (indirect)
 *   0x140e66027 sub_1406565a0
 *   0x140e6603e sub_14036c520
 *   0x140e660a7 sub_1406055a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e627b0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141e627b0 vtable_141e627b0 [code]
 * interface:
 *   signature: void class_141e627b0__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e627b0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xa0_64, f0xa8_32 */

struct s_1406565a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e65fe0 class_141e627b0__vf84 (251 bytes)
// likely: that there is no result (heuristic)
void class_141e627b0__vf84(struct class_141e627b0 *this)
{
    void *v1;
    struct s_1406565a0_0 *v2;
    struct s_14036c520_0 *v3;
    uint64_t v4;
    int32_t v5, v7;
    struct s_1406055a0_0 *v6;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x90_64;
    v2 = (struct s_1406565a0_0 *)VCALL(v1, 186)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    sub_1406565a0(v2, local_a8, local_98);
    v3 = (struct s_14036c520_0 *)sub_14036c520(local_48, local_98, local_a8);
    local_88 = *(uint128_u *)v3;
    local_78 = *(uint128_u *)((void *)v3 + 16);
    local_68 = *(uint128_u *)((void *)v3 + 32);
    local_58 = *(uint128_u *)((void *)v3 + 48);
    if ((int32_t)this->f0xa8_32 < 1) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + this->f0xa0_64);
        if (v6 != NULL) {
            sub_1406055a0(v6, this->f0x88_64, this->f0x90_64, &local_88, 0) /* likely */;
        }
        v7 = v5 + 1;
        v4 = v4 + 8;
        v5 = v7;
    } while (v5 < (int32_t)this->f0xa8_32);
    return;
}
