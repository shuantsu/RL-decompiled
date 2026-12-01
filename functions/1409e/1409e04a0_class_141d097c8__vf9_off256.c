/* class_141d097c8::vf9_off256 @ 0x1409e04a0
 * name: class_141d097c8::vf9_off256 (vtable); C name class_141d097c8__vf9_off256
 * 190 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e04d1 sub_140396550
 *   0x1409e04f3 sub_14094d1d0
 *   0x1409e051b sub_14094ec20
 *   0x1409e052f (indirect)
 *   0x1409e0543 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d06be0 u"Received map loaded notification.  Reinitializing widget inp..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142511828 g_142511828 read 8
 * class: class_141d097c8 (slot 9 of its table at +0x100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 9 of 0x141d09a90 vtable_141d09a90 [code]
 * interface:
 *   signature: void class_141d097c8__vf9_off256(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c518; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ec20_0; /* likely: accessed elsewhere (types.h) */

struct s_1409e04a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[384];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e04a0_32) == 396, "");

// 0x1409e04a0 class_141d097c8__vf9_off256 (190 bytes)
// likely: that there is no result (heuristic)
void class_141d097c8__vf9_off256(struct class_141a8c518 *this, uint32_t a2)
{
    void *v1, *v4;
    struct s_14094d1d0_0 *v2;
    struct s_14094ec20_0 *v3;
    struct s_1409e04a0_32 *v5;
    uint64_t v6;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 != 55) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 781, u"Received map loaded notification.  Reinitializing widget input aliases.") /* likely */;
    v1 = *(ptr_u *)&g_142511828;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424ffc98;
        if (v2 != NULL) {
            v3 = (struct s_14094ec20_0 *)sub_14094d1d0(v2, 0);
            if (v3 != NULL) {
                shadow_2 = (uint64_t)&local_18;
                local_18 = 0;
                local_10 = 0;
                sub_14094ec20(v3, &local_18);
            }
            v1 = *(ptr_u *)&g_142511828;
        }
        VCALL(v1, 14)(v1, 1) /* likely */;
    }
    v4 = (void *)this + 32;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 81)(v5, 0xffffffff) /* likely */ != 0) {
            v6 = *(uint64_u *)v4 + 392;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 2;
        }
    }
    return;
}
