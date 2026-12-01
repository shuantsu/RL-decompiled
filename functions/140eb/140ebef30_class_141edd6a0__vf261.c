/* class_141edd6a0::vf261 @ 0x140ebef30
 * name: class_141edd6a0::vf261 (vtable); C name class_141edd6a0__vf261
 * 105 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebef4c sub_140f47a30
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141edd6a0 (slot 261, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 261 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141edd6a0__vf261(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebef30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ebef30_32 * */
    uint8_t _pad_0x58[2036];
    uint32_t f0x84c_32;
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebef30_2) == 2132, "");

struct class_141edd6a0; /* likely: a class, its layout is in types.h */

struct s_140ebef30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebef30_1) == 128, "");

struct s_140ebef30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ebef30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ebef30_32) == 136, "");

// 0x140ebef30 class_141edd6a0__vf261 (105 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf261(struct class_141edd6a0 *this, struct s_140ebef30_1 *a2, struct s_140ebef30_2 *a3, struct s_140ebef30_2 *a4)
{
    struct s_140ebef30_2 *v1;
    uint64_t v2;
    struct s_140ebef30_32 *v3;

    v1 = (void *)a3 != this ? a3 : a4;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140f47a30();
    if (v2 != 0) {
        v3 = (struct s_140ebef30_32 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140ebef30_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    a2->f0x7c_32 = v1->f0x84c_32;
    a2->f0x74_32 = v1->f0x850_32;
    return;
}
