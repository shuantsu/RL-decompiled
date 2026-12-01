/* class_141d2e9e0::vf43 @ 0x140ab8610
 * name: class_141d2e9e0::vf43 (vtable); C name class_141d2e9e0__vf43
 * 165 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab8641 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ab867a (indirect)
 *   0x140ab8689 sub_140b29970
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d2e9e0 (slot 43, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 43 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: i32@rax class_141d2e9e0__vf43(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x120_32, f0x124_32 */

struct s_140b29970_0; /* likely: accessed elsewhere (types.h) */

struct s_140ab8610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab8610_32) == 101, "");

// 0x140ab8610 class_141d2e9e0__vf43 (165 bytes)
// likely: the result (heuristic)
int32_t class_141d2e9e0__vf43(struct class_141d2e9e0 *this, struct s_140b29970_0 *a2, uint32_t a3)
{
    struct s_140ab8610_32 *v1;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140ab8610_32 *)this->f0x20_64;
    if (v1 != NULL && (v1->f0x64_8 & 1) != 0 && this->f0x124_32 <= 2048 && this->f0x120_32 <= 0x2f00) {
        if ((uint32_t)this->vt->vf55(this, (void *)a2 + 184) /* likely */ != 0) {
            sub_140b29970(a2, a3);
            return 1;
        }
    }
    return 0;
}
