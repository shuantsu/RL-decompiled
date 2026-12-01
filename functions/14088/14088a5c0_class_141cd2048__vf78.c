/* class_141cd2048::vf78 @ 0x14088a5c0
 * name: class_141cd2048::vf78 (vtable); C name class_141cd2048__vf78
 * 209 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088a5e1 sub_1406ce680
 *   0x14088a66b sub_1403378d0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd2048 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141cd2048 vtable_141cd2048 [code]
 * interface:
 *   signature: void class_141cd2048__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088a5c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14088a5c0_32 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a5c0_1) == 284, "");

struct class_141cd2048; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xe0_64 */

struct s_14088a5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14088a5c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a5c0_32) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14088a5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a5c0_33) == 172, "");

// 0x14088a5c0 class_141cd2048__vf78 (209 bytes)
// likely: that there is no result (heuristic)
void class_141cd2048__vf78(struct class_141cd2048 *this, struct s_14088a5c0_1 *a2, int32_t a3)
{
    uint64_t v1, v3, v4, v5;
    struct s_14088a5c0_32 *v2;
    struct s_1403378d0_0 *v6;
    struct s_14088a5c0_33 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1406ce680();
    if (v1 != 0) {
        v2 = (struct s_14088a5c0_32 *)a2->f0x50_64;
        if (v2 == NULL) {
            return;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_14088a5c0_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return;
            }
        }
    }
    if (a3 >= 0 && a3 < (int32_t)a2->f0x118_32) {
        v3 = (int64_t)a3 * 88 + a2->f0x110_64;
        v4 = *(uint64_u *)(v3 + 8);
        v5 = v4 + ((int64_t)*(int32_u *)(v3 + 16) << 3);
        if (v4 >= v5) {
            return;
        }
        while (*(uint64_u *)v4 != (uint64_t)this) {
            v4 = v4 + 8;
            if (v4 >= v5) {
                return;
            }
        }
        v6 = *(ptr_u *)v3;
        this->f0xe0_64 = (uint64_t)v6;
        v7 = (struct s_14088a5c0_33 *)sub_1403378d0(v6, 0);
        if (v7 != NULL) {
            this->f0xa8_32 = v7->f0xa8_32;
        }
    }
    return;
}
