/* class_141d8c390::vf81 @ 0x140c431f0
 * name: class_141d8c390::vf81 (vtable); C name class_141d8c390__vf81
 * 444 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140c43221 QueryPerformanceCounter (import)
 *   0x140c43250 sub_140c413b0
 *   0x140c4325a QueryPerformanceCounter (import)
 *   0x140c4329d (indirect)
 *   0x140c432cd sub_140324c10
 *   0x140c432e9 (indirect)
 *   0x140c43305 sub_140bdced0
 *   0x140c43312 sub_1417096b8
 *   0x140c43323 sub_140bdced0
 *   0x140c43330 sub_1417096b8
 *   0x140c4335e sub_140395de0
 *   0x140c43378 (indirect)
 *   0x140c4338a sub_140324820
 *   0x140c43396 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140c431f0: likely: the text leaves out a computation its likely facts hide: fmul at 0x140c43231 from sitof at 0x140c4322a (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140c43250
 * strings:
 *   0x141d7cd60 u"Engine"
 *   0x141d7cd70 u"ConnectionFailed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141d8c390 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141d8c390 vtable_141d8c390 [code]
 * interface:
 *   signature: void class_141d8c390__vf81(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c390; /* likely: a class, its layout is in types.h; fields used here: f0xad0_64, f0xb38_64, f0xb40_64, f0xbe0_64, f0xbe8_32, f0xbec_32 */

struct s_140c431f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c431f0_32) == 48, "");

struct s_140c431f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c431f0_33) == 12, "");

// 0x140c431f0 class_141d8c390__vf81 (444 bytes)
// likely: that there is no result (heuristic)
void class_141d8c390__vf81(struct class_141d8c390 *this)
{
    struct s_140c431f0_32 *v1, *v9;
    uint64_t v2, v4, v5, v8;
    struct s_140c431f0_33 *v3;
    int32_t v6, v7;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140c431f0_32 *)this->f0xb38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x2c_32 == 0) {
        sub_140bdced0(v1);
        sub_14038f780();
        this->f0xb38_64 = 0;
        v2 = (uint64_t)this->vt->vf82_wcscpy_s;
        v3 = (struct s_140c431f0_33 *)sub_140395de0(&local_18, u"ConnectionFailed", u"Engine", 0);
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        ((fn_t)v2)(this, v4) /* likely */;
        local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
    } else {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        sub_140c413b0(v1, v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - this->f0xad0_f64)));
        QueryPerformanceCounter(&shadow_0) /* likely */;
        this->f0xad0_f64 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        v6 = this->f0xbe8_32;
        if (v6 >= 1) {
            this->vt->vf80(this, this->f0xbe0_64, (uint32_t)v6) /* likely */;
            v7 = this->f0xbec_32;
            this->f0xbe8_32 = 0;
            if (v7 <= -1) {
                this->f0xbec_32 = 0;
                v8 = this->f0xbe0_64;
                if (v8 != 0) {
                    this->f0xbe0_64 = sub_140324c10(v8, 0, 8) /* likely */;
                }
            }
            VCALL(&this->f0xb40_64, 14)((void *)this + 2880, 0) /* likely */;
        }
        v9 = (struct s_140c431f0_32 *)this->f0xb38_64;
        if (v9->f0x2c_32 != 9) {
            return;
        }
        if (v9 != NULL) {
            sub_140bdced0(v9);
            sub_14038f780();
        }
        this->f0xb38_64 = 0;
    }
    this->vt->vf83(this) /* likely */;
    return;
}
