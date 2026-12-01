/* class_141e42848::vf0 @ 0x140dc8470
 * name: class_141e42848::vf0 (vtable); C name class_141e42848__vf0
 * 630 bytes, 27 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc848f CoInitializeEx (import)
 *   0x140dc84af sub_140396550
 *   0x140dc84e7 CoInitializeSecurity (import)
 *   0x140dc8516 sub_140396550
 *   0x140dc852c (indirect)
 *   0x140dc8565 CoCreateInstance (import)
 *   0x140dc8589 sub_140396550
 *   0x140dc859d (indirect)
 *   0x140dc85b7 ordinal_2 (import)
 *   0x140dc85f3 (indirect)
 *   0x140dc85fa ordinal_6 (import)
 *   0x140dc861a sub_140396550
 *   0x140dc862e (indirect)
 *   0x140dc865c CoSetProxyBlanket (import)
 *   0x140dc867c sub_140396550
 *   0x140dc8690 (indirect)
 *   0x140dc86a2 (indirect)
 *   0x140dc86a6 CoUninitialize (import)
 *   0x140dc86b7 sub_1403963c0
 *   0x140dc86e0 sub_140dc5610
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42870 u"HardwareTest failed to init COM.  Error code: 0x%08x"
 *   0x141e428e0 u"HardwareTest failed to init Security.  Error code: 0x%08x"
 *   0x141e42960 u"HardwareTest failed to create IWbemLocator object.  Error co..."
 *   0x141e429f0 u"ROOT\\CIMV2"
 *   0x141e42a10 u"HardwareTest failed to connect.  Error code: 0x%08x"
 *   0x141e42a80 u"HardwareTest could not set proxy.  Error code: 0x%08x"
 *   0x141e42af0 u"Running hardware survey..."
 * globals:
 *   0x141e427b8 g_141e427b8 arg
 *   0x14206f168 g_14206f168 arg
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e42848 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141e42848 vtable_141e42848 [code]
 * interface:
 *   signature: i32@rax class_141e42848__vf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42848; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc8470 class_141e42848__vf0 (630 bytes)
// likely: the result (heuristic)
int32_t class_141e42848__vf0(struct class_141e42848 *this)
{
    int32_t v1, v5;
    uint64_t v2, v7, v8, v9, v10;
    void *v3, *v4, *v6, *v12, *v13, *v14, *v15;
    struct s_1403963c0_0 *v11;

    v1 = (uint32_t)CoInitializeEx(0, 0) /* likely */;
    if (v1 > -1) {
        v2 = CoInitializeSecurity(0, 0xffffffff, 0, 0, 0, 3, 0, 0, 0) /* likely */;
        if ((int32_t)(v2 + 0x80000000) >= 0) {
            if ((uint32_t)v2 != 0x80010119) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"HardwareTest failed to init Security.  Error code: 0x%08x", (uint32_t)v2) /* likely */;
                v3 = (void *)this->f0x40_64;
                if (v3 != NULL) {
                    this->f0x40_64 = 0;
                    VCALL(v3, 2)(v3) /* likely */;
                }
                v4 = (void *)this->f0x38_64;
                if (v4 == NULL) {
                    CoUninitialize() /* likely */;
                    return 0;
                }
                this->f0x38_64 = 0;
                VCALL(v4, 2)(v4) /* likely */;
                CoUninitialize() /* likely */;
                return 0;
            }
        }
        v5 = (uint32_t)CoCreateInstance(&g_14206f168, 0, 23, &g_141e427b8, (void *)this + 56) /* likely */;
        if (v5 > -1) {
            v6 = (void *)this->f0x38_64;
            v7 = *(uint64_u *)(*(uint64_u *)v6 + 24);
            v8 = ((fn_t)*(uint64_u *)&g_141a4b998)(u"ROOT\\CIMV2") /* likely */;
            if (v8 == 0) {
                sub_140dc5610(0x8007000e);
                __trap("bp");
            }
            v9 = ((fn_t)v7)(v6, v8, 0, 0, 0, 0, 0, 0, (void *)this + 64) /* likely */;
            ((fn_t)*(uint64_u *)&g_141a4b990)(v8) /* likely */;
            if ((int32_t)v9 > -1) {
                v10 = CoSetProxyBlanket(this->f0x40_64, 10, 0, 0, 3, 3, 0, 0) /* likely */;
                v11 = *(ptr_u *)&g_1422b1420;
                if ((int32_t)v10 > -1) {
                    sub_1403963c0(v11, u"Running hardware survey...") /* likely */;
                    return 1;
                }
                sub_140396550(v11, 789, u"HardwareTest could not set proxy.  Error code: 0x%08x", (uint32_t)v10) /* likely */;
                v12 = (void *)this->f0x40_64;
                if (v12 != NULL) {
                    this->f0x40_64 = 0;
                    VCALL(v12, 2)(v12) /* likely */;
                }
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"HardwareTest failed to connect.  Error code: 0x%08x", (uint32_t)v9) /* likely */;
                v13 = (void *)this->f0x40_64;
                if (v13 != NULL) {
                    this->f0x40_64 = 0;
                    VCALL(v13, 2)(v13) /* likely */;
                }
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"HardwareTest failed to create IWbemLocator object.  Error code: 0x%08x", (uint32_t)v5) /* likely */;
            v14 = (void *)this->f0x40_64;
            if (v14 != NULL) {
                this->f0x40_64 = 0;
                VCALL(v14, 2)(v14) /* likely */;
            }
        }
        v15 = (void *)this->f0x38_64;
        if (v15 == NULL) {
            CoUninitialize() /* likely */;
            return 0;
        }
        this->f0x38_64 = 0;
        VCALL(v15, 2)(v15) /* likely */;
        CoUninitialize() /* likely */;
        return 0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"HardwareTest failed to init COM.  Error code: 0x%08x", (uint32_t)v1) /* likely */;
    return 0;
}
