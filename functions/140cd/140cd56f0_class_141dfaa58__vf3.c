/* class_141dfaa58::vf3 @ 0x140cd56f0
 * name: class_141dfaa58::vf3 (vtable); C name class_141dfaa58__vf3
 * 121 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5714 (indirect)
 *   0x140cd5735 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaa58 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141dfaa58 vtable_141dfaa58 [code]
 * interface:
 *   signature: void class_141dfaa58__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaa58; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x58_64 */

struct s_140cd56f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* struct s_140cd56f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd56f0_32) == 104, "");

struct s_140cd56f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd56f0_33) == 16, "");

// 0x140cd56f0 class_141dfaa58__vf3 (121 bytes)
// likely: that there is no result (heuristic)
void class_141dfaa58__vf3(struct class_141dfaa58 *this)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6;
    struct s_140cd56f0_32 *v5;

    v1 = this->f0x50_64;
    this->f0x50_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    v3 = this->f0x58_64;
    this->f0x58_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v3) /* likely */;
    }
    v5 = (struct s_140cd56f0_32 *)this->f0x48_64;
    if (v5 != NULL && v5->f0x58_32 != 1) {
        v6 = *(ptr_u *)(v5->f0x60_64 + 8);
        if (v6 != NULL) {
            VCALL(v6, 3)(v6) /* likely */; return;
        }
    }
    return;
}
