/* class_141e3f268::vf2 @ 0x140dbaf40
 * name: class_141e3f268::vf2 (vtable); C name class_141e3f268__vf2
 * 126 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbaf84 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425103dc g_1425103dc read 4
 * class: class_141e3f268 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_140dbaf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140dbaf40_33 * */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbaf40_32) == 144, "");

struct s_140dbaf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbaf40_33) == 176, "");

// 0x140dbaf40 class_141e3f268__vf2 (126 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf2(struct class_141e3f268 *this)
{
    struct s_140dbaf40_32 *v1;
    uint64_t v2;
    void *v3;
    int32_t v4, v5;

    if (this->f0x68_32 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1425103dc != 0) {
        v1 = (struct s_140dbaf40_32 *)this->f0x60_64;
        if (v1->f0x80_32 != 0) {
            v2 = (int32_t)v1->f0x64_32;
            v3 = *(ptr_u *)(v1->f0x58_64 + 168);
            VCALL(v3, 28)(v3, *(uint64_u *)(v1->f0x78_64 + (v2 << 3)), v2) /* likely */;
            v4 = v1->f0x60_32;
            v5 = v1->f0x68_32 + 1;
            v1->f0x80_32 = 0;
            v1->f0x68_32 = v5 <= v4 ? v5 : v4;
        }
    }
    this->f0x60_64 = *(uint64_u *)(this->f0x60_64 + 136);
    return;
}
