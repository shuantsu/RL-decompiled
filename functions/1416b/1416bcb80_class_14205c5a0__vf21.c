/* class_14205c5a0::vf21 @ 0x1416bcb80
 * name: class_14205c5a0::vf21 (vtable); C name class_14205c5a0__vf21
 * 764 bytes, 33 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bcbc1 GetKeyboardState (import)
 *   0x1416bcbc9 GetKeyboardLayout (import)
 *   0x1416bcbe2 ImmGetVirtualKey (import)
 *   0x1416bcc08 ImmGetContext (import)
 *   0x1416bcc1d ImmNotifyIME (import)
 *   0x1416bcc34 ImmNotifyIME (import)
 *   0x1416bcc40 ImmReleaseContext (import)
 *   0x1416bcc5f ImmGetContext (import)
 *   0x1416bcc74 ImmNotifyIME (import)
 *   0x1416bcc8b ImmNotifyIME (import)
 *   0x1416bcc97 ImmReleaseContext (import)
 *   0x1416bccc8 ToUnicodeEx (import)
 *   0x1416bcd08 ImmIsUIMessageW (import)
 *   0x1416bcd43 sub_1416b98a0
 *   0x1416bcd5d ImmGetVirtualKey (import)
 *   0x1416bcd91 ToUnicodeEx (import)
 *   0x1416bcdd2 tolower (import)
 *   0x1416bce1d tolower (import)
 *   0x1416bce55 class_14205c3f8::vf34
 *   0x1416bce6c __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14205c5ac g_14205c5ac read|addr|indexed 2
 * class: class_14205c5a0 (slot 21, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 21 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416bcb80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[26];
            uint8_t f0x1a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416bcb80_1) == 32, "");

struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_32, f0x64_32, f0x70_32, f0x98_32, f0xa0_8, f0xa0_16, f0xa1_8, f0xd0_32, f0xd8_16, f0x5b0_64, f0x5c4_8 */

// 0x1416bcb80 class_14205c5a0__vf21 (764 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf21(struct class_14205c5a0 *this, struct s_1416bcb80_1 *a2)
{
    uint64_t v1, v2, v4, v6, v7, v13;
    uint8_t v3, v8, v9, v11;
    uint32_t v5;
    uint16_t v10;
    void *v12;
    uint8_t local_158;
    uint8_t local_128[256];

    if (a2->f0xc_32 - 256 <= 1) {
        GetKeyboardState(local_128) /* likely */;
        v1 = GetKeyboardLayout(0) /* likely */;
        v2 = this->f0x28_64;
        this->f0x58_64 = v1;
        this->f0x5b0_64 = v1;
        v3 = a2->f0x1a_8;
        v4 = ImmGetVirtualKey(v2) /* likely */;
        v5 = this->f0x98_32;
        this->f0xd8_16 = v4;
        if (v5 == 0x70000) {
            if ((uint16_t)v4 == 34) {
                v6 = ImmGetContext(this->f0x28_64) /* likely */;
                ImmNotifyIME(v6, 16, 0, 0) /* likely */;
                ImmNotifyIME(v6, 22, 0, this->f0x70_32 + 9) /* likely */;
                ImmReleaseContext(this->f0x28_64, v6) /* likely */;
            }
            if (this->f0x98_32 == 0x70000 && this->f0xd8_16 == 33) {
                v7 = ImmGetContext(this->f0x28_64) /* likely */;
                ImmNotifyIME(v7, 16, 0, 0) /* likely */;
                ImmNotifyIME(v7, 22, 0, this->f0x70_32 - 9) /* likely */;
                ImmReleaseContext(this->f0x28_64, v7) /* likely */;
            }
        }
        ToUnicodeEx(this->f0xd8_16, v3, local_128, &local_158, 20, 0, this->f0x58_64) /* likely */;
    }
    if (a2->f0xc_32 == 256 && a2->f0x10_64 != 229) {
        this->f0xa0_16 = 1;
    }
    if (this->f0xa0_8 != 0) {
        if ((uint32_t)ImmIsUIMessageW(0, a2->f0xc_32, a2->f0x10_64, a2->f0x18_64) /* likely */ != 0) {
            this->f0xa1_8 = 1;
        }
    }
    if (a2->f0xc_32 == 257 && this->f0xa0_8 != 0) {
        v8 = this->f0xa1_8;
        this->f0xa0_8 = 0;
        if (v8 == 0 && this->f0x60_32 == 0) {
            sub_1416b98a0(this);
        }
    }
    if (a2->f0xc_32 == 256) {
        v9 = a2->f0x1a_8;
        v10 = (uint16_t)ImmGetVirtualKey(this->f0x28_64) /* likely */;
        this->f0xd8_16 = v10;
        ToUnicodeEx(v10, v9, local_128, &local_158, 20, 0, this->f0x58_64) /* likely */;
        v11 = local_158;
        this->f0xd8_16 = (int8_t)v11;
        if (v11 <= 32) {
            if (((uint64_t)0x108002100 >> ((uint64_t)(uint32_t)(int8_t)v11 & 0x3f)) & 1) {
                return;
            }
        }
        if (this->f0x98_32 == 2) {
            if ((uint16_t)((int32_t)(int8_t)v11 - 32) <= 90) {
                v12 = (void *)this + (int64_t)(int32_t)((uint32_t)tolower((uint16_t)(int8_t)v11) /* likely */ - 32) * 12;
                this->f0xd8_16 = *(uint16_u *)(v12 + 228);
                this->f0xd0_32 = *(uint32_u *)(v12 + 232);
            }
        }
        if (this->f0x98_32 == 4) {
            v13 = this->f0xd8_16;
            if ((uint16_t)(v13 - 32) <= 90) {
                this->f0xd8_16 = *(uint16_u *)(g_14205c5ac + ((int64_t)(int32_t)tolower(v13) /* likely */ << 3));
            }
        }
    }
    if (a2->f0xc_32 != 257) {
        return;
    }
    if (this->f0x5c4_8 == 0) {
        return;
    }
    class_14205c3f8__vf34((struct class_14205c3f8 *)this, -this->f0x64_32);
    this->f0x5c4_8 = 0;
    return;
}
