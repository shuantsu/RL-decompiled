/* sub_141246c00 @ 0x141246c00
 * 366 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246c07 __chkstk
 *   0x141246c38 GetModuleHandleW (import)
 *   0x141246c4d GetProcAddress (import)
 *   0x141246c65 (indirect)
 *   0x141246c77 GetProcessWindowStation (import)
 *   0x141246c9f GetUserObjectInformationW (import)
 *   0x141246cad GetLastError (import)
 *   0x141246cf4 __chkstk
 *   0x141246d18 GetUserObjectInformationW (import)
 *   0x141246d40 wcsstr (import)
 *   0x141246d5b __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f89d88 "_OPENSSL_isservice"
 *   0x141f89da0 u"Service-0x"
 * globals:
 *   0x14251a720 g_14251a720 read|write 8
 * interface:
 *   signature: i64@rax sub_141246c00()  [parameters at least these (an indirect call or code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141246c00 sub_141246c00 (366 bytes)
// likely: the result (heuristic)
uint64_t sub_141246c00(void)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v6, v7, v8, v10;
    uint32_t v4, v5, v9;
    uint8_t local_48[48];
    uint32_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    __chkstk();
    shadow_0 = rbx;
    shadow_1 = rdi;
    v1 = *(uint64_u *)&g_14251a720;
    if (v1 == 0) {
        v2 = GetModuleHandleW(0) /* likely */;
        if (v2 == 0) {
            *(uint64_u *)&g_14251a720 = 0xffffffffffffffff;
            v1 = 0xffffffffffffffff;
        } else {
            v1 = GetProcAddress(v2, "_OPENSSL_isservice") /* likely */;
            if (v1 == 0) {
                *(uint64_u *)&g_14251a720 = 0xffffffffffffffff;
                v1 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)&g_14251a720 = v1;
            }
        }
    }
    if (v1 == -1) {
        v3 = GetProcessWindowStation() /* likely */;
        if (v3 == 0) {
            return 0xffffffff;
        }
        if ((uint32_t)GetUserObjectInformationW(v3, 2, 0, 0, &local_18) /* likely */ != 0) {
            return 0xffffffff;
        }
        if ((uint32_t)GetLastError() /* likely */ != 122) {
            return 0xffffffff;
        }
        v4 = local_18;
        if (v4 > 512) {
            return 0xffffffff;
        }
        v5 = (v4 + 1) & 0xfffffffe;
        local_18 = v5;
        v6 = (uint64_t)v5 + 17;
        if (v6 <= (uint64_t)v5 + 2) {
            v6 = 0xffffffffffffff0;
        }
        __chkstk();
        v7 = (uint64_t)local_48 - (v6 & 0xfffffffffffffff0);
        v8 = v7 + 48;
        *(ptr_u *)(v7 + 32) = &local_18;
        if ((uint32_t)GetUserObjectInformationW(v3, 2, v8, v5, &local_18) /* likely */ != 0) {
            v9 = (local_18 + 1) & 0xfffffffe;
            local_18 = v9;
            *(uint16_u *)(v8 + v9) = 0;
            v10 = wcsstr(v8, u"Service-0x") /* likely */ != 0;
            return v10;
        }
        v10 = 0xffffffff;
    } else {
        v10 = ((fn_t)v1)() /* likely */;
    }
    return v10;
}
