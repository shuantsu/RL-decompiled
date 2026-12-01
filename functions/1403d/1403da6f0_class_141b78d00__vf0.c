/* class_141b78d00::vf0 @ 0x1403da6f0
 * name: class_141b78d00::vf0 (vtable); C name class_141b78d00__vf0
 * 794 bytes, 25 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419bdb00
 * calls:
 *   0x1403da748 (indirect)
 *   0x1403da758 sub_140393c60
 *   0x1403da777 sub_1403adea0
 *   0x1403da78f SetConsoleTitleW (import)
 *   0x1403da7ad _wcsicmp (import)
 *   0x1403da7c0 SetConsoleTextAttribute (import)
 *   0x1403da7e8 sub_140324e20
 *   0x1403da8a7 SetConsoleTextAttribute (import)
 *   0x1403da8c6 memset (import)
 *   0x1403da8d7 sub_1402dce80
 *   0x1403da907 sub_140324cb0
 *   0x1403da927 sub_140324cb0
 *   0x1403da93a sub_1403da490
 *   0x1403da942 sub_1402dce80
 *   0x1403da977 sub_140324cb0
 *   0x1403da97e sub_1403da490
 *   0x1403da9a1 sub_140324cb0
 *   0x1403da9bb sub_140324e20
 *   0x1403da9c5 wcslen (import)
 *   0x1403da9e0 WriteConsoleW (import)
 *   0x1403da9f1 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b762bc u"\r\n"
 *   0x141b762c8 u"[%07.2f] %s%s"
 *   0x141b762e4 u"\r\n"
 *   0x141b762f0 u"%s%s"
 *   0x141b762fc u"\r\n"
 *   0x141b76308 u"[%07.2f] %s: %s%s"
 *   0x141b7632c u"\r\n"
 *   0x141b76338 u"%s: %s%s"
 *   0x141b7635c u"\r\n"
 * globals:
 *   0x141b762b4 g_141b762b4 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423c17a8 g_1423c17a8 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f282c g_1424f282c read|write 4
 * class: class_141b78d00 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b78d00 vtable_141b78d00 [code]
 * interface:
 *   signature: i64@rax class_141b78d00__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78d00::vf0 at 0x1403da748, through class_141b78d00::vf0
 */
struct class_141b78d00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1403da6f0 class_141b78d00__vf0 (794 bytes)
// likely: the result (heuristic)
uint64_t class_141b78d00__vf0(struct class_141b78d00 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v5, v9;
    uint128_t v3, v4;
    uint16_t v6, v7, v8, v10;
    uint8_t local_878[48];
    uint8_t local_848[8];
    uint8_t local_840[16];
    uint16_t local_830;
    uint16_t local_828;
    uint8_t local_826[2040];
    uint8_t local_2e[6];

    if (this->f0x18_64 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_878;
    }
    if (*(uint32_u *)&g_1423b8e34 != 0) {
        if (*(uint32_u *)&g_1424f282c == 0) {
            *(uint32_u *)&g_1424f282c = 1;
            v1 = this->vt->vf0(this, a2, (uint32_t)a3) /* likely */;
            *(uint32_u *)&g_1424f282c = 0;
            return v1;
        }
    }
    if (*(uint32_u *)sub_140393c60() != 0) {
        v1 = sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a3 << 3)), 0x100000000000);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
    }
    if (a3 != 788) {
        if (a3 != 90) {
            local_828 = 0;
            memset(local_826, 0, 2046) /* likely */;
            if (a3 != 0) {
                if (*(uint32_u *)&g_1423c17a8 == 0) {
                    sub_140324cb0(&local_828, u"%s: %s%s", sub_1403da490((uint32_t)a3, 0), a2, u"\r\n") /* likely */;
                } else {
                    v2 = sub_1403da490((uint32_t)a3, 0);
                    v3 = sub_1402dce80();
                    sub_140324cb0(&local_828, u"[%07.2f] %s: %s%s", as_f64((uint64_t)v3) - *(double_u *)&g_1423d18b0, v2, a2, u"\r\n") /* likely */;
                }
            } else if (*(uint32_u *)&g_1423c17a8 == 0) {
                sub_140324cb0(&local_828, u"%s%s", a2, u"\r\n") /* likely */;
            } else {
                v4 = sub_1402dce80();
                sub_140324cb0(&local_828, u"[%07.2f] %s%s", as_f64((uint64_t)v4) - *(double_u *)&g_1423d18b0, a2, u"\r\n") /* likely */;
            }
            sub_140324e20(local_2e, u"\r\n", 2) /* likely */;
            v5 = wcslen(&local_828) /* likely */;
            v1 = WriteConsoleW(this->f0x18_64, &local_828, (uint32_t)v5, local_848, 0) /* likely */;
        } else if ((uint32_t)_wcsicmp(a2, &g_141b762b4) /* likely */ != 0) {
            *(uint128_u *)local_840 = 0;
            local_830 = 0;
            sub_140324e20(local_840, a2, 9) /* likely */;
            v6 = *(uint16_u *)local_840;
            if (v6 == 0) {
                v7 = v6;
            } else {
                v8 = v6;
                v9 = (uint64_t)local_840;
                do {
                    *(uint16_u *)v9 = v8 - 48;
                    v9 = v9 + 2;
                    v10 = *(uint16_u *)v9;
                    v8 = v10;
                } while (v8 != 0);
                v7 = *(uint16_u *)local_840;
            }
            v1 = SetConsoleTextAttribute(this->f0x18_64, (-(int32_t)(*(uint16_u *)&local_840[14] != 0) & 0x80) | (*(uint16_u *)&local_840[4] != 0) | (-(int32_t)(*(uint16_u *)&local_840[2] != 0) & 2) | (-(int32_t)(*(uint16_u *)&local_840[8] != 0) & 0x40) | (-(int32_t)(*(uint16_u *)&local_840[6] != 0) & 8) | (-(int32_t)(*(uint16_u *)&local_840[10] != 0) & 0x20) | (-(int32_t)(*(uint16_u *)&local_840[12] != 0) & 0x10) | (-(int32_t)(v7 != 0) & 4), (uint16_t)-v7) /* likely */;
        } else {
            v1 = SetConsoleTextAttribute(this->f0x18_64, 7) /* likely */;
        }
    } else {
        v1 = SetConsoleTitleW(a2) /* likely */;
    }
    return v1;
}
