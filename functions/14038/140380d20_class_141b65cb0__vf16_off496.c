/* class_141b65cb0::vf16_off496 @ 0x140380d20
 * name: class_141b65cb0::vf16_off496 (vtable); C name class_141b65cb0__vf16_off496
 * 363 bytes, 19 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140380df3 memmove (import)
 *   0x140380e5e sub_1403963c0
 * tail calls:
 *   sub_140334590
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b650b0 u"Detachment inconsistency: %i (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b65cb0 (slot 16 of its table at +0x1f0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 16 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: void class_141b65cb0__vf16_off496(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

struct s_140334590_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140380d20 class_141b65cb0__vf16_off496 (363 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf16_off496(struct class_141a681c8 *this, struct s_140334590_0 *a2, uint32_t a3)
{
    void *v1, *v3, *v10;
    int32_t v2, v4, v11;
    int64_t v5;
    uint32_t v6, v8, v9, v13, v14;
    uint64_t v7, v12, v15;

    v1 = (void *)this + 1184;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = (void *)this + 1176;
        v4 = 0;
        v5 = 0;
        v6 = *(uint64_u *)*(uint64_u *)v3 != (uint64_t)a2;
        v7 = 0;
        v8 = 0;
        do {
            v5 = v5 + 1;
            v9 = v4 + 1;
            if (v5 < v2) {
                v10 = (void *)(*(uint64_u *)v3 + (v5 << 3));
                while (v6 == (*(uint64_u *)v10 != (uint64_t)a2)) {
                    v9 = v9 + 1;
                    v5 = v5 + 1;
                    if (v5 >= v2) break;
                    v10 = v10 + 8;
                }
            }
            v11 = v9 - v4;
            if (v6 == 0) goto continue_b11;
            if ((uint32_t)v7 != (uint32_t)v4) {
                v12 = *(uint64_u *)v3;
                memmove(v12 + ((int64_t)(int32_t)v7 << 3), v12 + ((int64_t)v4 << 3), (int64_t)v11 << 3, v7) /* likely */;
                v7 = v8;
            }
            v8 = (uint32_t)v7 + v11;
            v7 = v8;
        continue_b11:
            v4 = v9;
            v6 = v6 ^ 1;
        } while (v5 < v2);
        v13 = v2 - (uint32_t)v7;
        *(uint32_u *)v1 = v7;
        if (v13 == 1) {
            sub_140334590(a2, (uint64_t)this == 496 ? 0 : (uint64_t)this, a3); return;
        }
        v14 = v13;
    } else {
        v14 = 0;
    }
    if (*(uint32_u *)((void *)this - 24) == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = *(uint64_u *)((void *)this - 32);
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Detachment inconsistency: %i (%s)", v14, v15) /* likely */;
    sub_140334590(a2, (uint64_t)this == 496 ? 0 : (uint64_t)this, a3); return;
}
