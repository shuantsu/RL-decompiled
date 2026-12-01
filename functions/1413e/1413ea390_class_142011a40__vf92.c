/* class_142011a40::vf92 @ 0x1413ea390
 * name: class_142011a40::vf92 (vtable); C name class_142011a40__vf92
 * 154 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea3bb (indirect)
 *   0x1413ea3c4 (indirect)
 *   0x1413ea419 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf92(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8 */

struct s_1413ea390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ea390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea390_32) == 24, "");

struct s_1413ea390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ea390_33) == 17220, "");

// 0x1413ea390 class_142011a40__vf92 (154 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf92(struct class_142011a40 *this, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2, *v3, *v5;
    uint32_t v4;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint8_t local_18;
    uint8_t local_17;
    uint16_t local_16;

    if (a3 != 2) {
        return;
    }
    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = (void *)this + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        if ((uint8_t)VCALL(v3, 12)(v3) /* likely */ != 0) {
            v4 = (*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x4340) >> 28) & 3;
            if ((v4 == 3 ? 0xffffffff : v4) != 1) {
                local_28 = 8192;
                local_20 = 0;
                local_1c = 0;
                local_18 = 0;
                local_16 = 0;
                v5 = (void *)(uint64_t)this->vt;
                local_17 = a2;
                ((struct class_142011a40_vtbl *)v5)->vf101(this, &local_28) /* likely */;
            }
        }
    }
    return;
}
