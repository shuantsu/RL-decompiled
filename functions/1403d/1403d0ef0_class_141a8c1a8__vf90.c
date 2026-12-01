/* class_141a8c1a8::vf90 @ 0x1403d0ef0
 * name: class_141a8c1a8::vf90 (vtable); C name class_141a8c1a8__vf90
 * 470 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d0f19 sub_1403ddde0
 *   0x1403d0f46 sub_1403d9be0
 *   0x1403d0f77 _wcsicmp (import)
 *   0x1403d0f95 _wcsicmp (import)
 *   0x1403d0fb3 _wcsicmp (import)
 *   0x1403d0fd1 _wcsicmp (import)
 *   0x1403d0fef _wcsicmp (import)
 *   0x1403d100d _wcsicmp (import)
 *   0x1403d1027 _wcsicmp (import)
 *   0x1403d1041 _wcsicmp (import)
 *   0x1403d105b _wcsicmp (import)
 *   0x1403d1075 _wcsicmp (import)
 *   0x1403d10a4 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73448 u"True"
 *   0x141b73458 u"Yes"
 *   0x141b73468 u"False"
 *   0x141b73474 u"No"
 *   0x1422b1190 u"True"
 *   0x1422b1210 u"False"
 *   0x1422b1290 u"Yes"
 *   0x1422b1310 u"No"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b73444 g_141b73444 arg
 *   0x141b73460 g_141b73460 arg
 * class: class_141a8c1a8 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: i64@rax class_141a8c1a8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d0ef0 class_141a8c1a8__vf90 (470 bytes)
// likely: the result (heuristic)
uint64_t class_141a8c1a8__vf90(struct class_141a8c1a8 *this, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint32_t)sub_1403ddde0(this, a4, a6) != 0) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        v1 = sub_1403d9be0(a2, &local_28, 0);
        v2 = local_28;
        if (v1 != 0) {
            v3 = *(uint32_u *)local_20 != 0 ? v2 : (uint64_t)&g_141a682c0;
            if ((uint32_t)_wcsicmp(v3, &g_141b73444) /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | this->f0xc8_32;
            } else if ((uint32_t)_wcsicmp(v3, u"True") /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | this->f0xc8_32;
            } else if ((uint32_t)_wcsicmp(v3, &g_1422b1190) /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | this->f0xc8_32;
            } else if ((uint32_t)_wcsicmp(v3, u"Yes") /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | this->f0xc8_32;
            } else if ((uint32_t)_wcsicmp(v3, &g_1422b1290) /* likely */ == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | this->f0xc8_32;
            } else {
                if ((uint32_t)_wcsicmp(v3, &g_141b73460) /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(v3, u"False") /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(v3, &g_1422b1210) /* likely */ != 0) {
                            if ((uint32_t)_wcsicmp(v3, u"No") /* likely */ != 0) {
                                if ((uint32_t)_wcsicmp(v3, &g_1422b1310) /* likely */ != 0) {
                                    v1 = 0;
                                    goto L_b16;
                                }
                            }
                        }
                    }
                }
                *(uint32_u *)a3 = *(uint32_u *)a3 & ~this->f0xc8_32;
            }
        }
    L_b16:
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
