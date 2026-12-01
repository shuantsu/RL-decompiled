/* class_141d308c0::vf43 @ 0x140ad3600
 * name: class_141d308c0::vf43 (vtable); C name class_141d308c0__vf43
 * 218 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad3655 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad3691 (indirect)
 *   0x140ad36b7 sub_140b299f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d308c0 (slot 43, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 43 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: i32@rax class_141d308c0__vf43(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x124_32, f0x1b8_64, f0x1c0_32 */

struct s_140b299f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad3600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3600_32) == 668, "");

struct s_140ad3600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3600_33) == 101, "");

// 0x140ad3600 class_141d308c0__vf43 (218 bytes)
// likely: the result (heuristic)
int32_t class_141d308c0__vf43(struct class_141d308c0 *this, struct s_140b299f0_0 *a2, uint32_t a3)
{
    int32_t v1;
    struct s_140ad3600_33 *v2;
    uint64_t v3;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    v1 = this->f0x1c0_32;
    if (v1 == -1) {
        return 0;
    }
    if (v1 >= *(int32_u *)(this->f0x10_64 + 664)) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = (struct s_140ad3600_33 *)this->f0x20_64;
    if (v2 != NULL && (v2->f0x64_8 & 1) != 0) {
        v3 = *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 656) + ((int64_t)(int32_t)this->f0x1c0_32 << 3));
        if (v3 != 0) {
            if ((uint32_t)this->vt->vf55(this, (void *)a2 + 184) /* likely */ != 0) {
                sub_140b299f0(a2, a3, this, this->f0x1b8_64, v3, 0) /* likely */;
                return 1;
            }
        }
    }
    return 0;
}
