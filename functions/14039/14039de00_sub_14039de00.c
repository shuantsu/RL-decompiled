/* sub_14039de00 @ 0x14039de00
 * 501 bytes, 17 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039de16 __chkstk
 *   0x14039de61 sub_1403e40e0
 *   0x14039de75 lstrlenA (import)
 *   0x14039dea8 sub_140324960
 *   0x14039dec3 MultiByteToWideChar (import)
 *   0x14039deed lstrlenA (import)
 *   0x14039df20 sub_140324960
 *   0x14039df3c MultiByteToWideChar (import)
 *   0x14039df78 sub_1403a3470
 *   0x14039dfa0 sub_140324820
 *   0x14039dfcb sub_140324820
 *   0x14039dfdc __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b693d0 u"%s(%i): Assertion failed: %s\n%s\n"
 * interface:
 *   signature: void sub_14039de00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), ...)  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14039de00 sub_14039de00 (501 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14039de00(uint64_t a1, uint64_t a2, uint32_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v4, v8, v10;
    uint32_t v2, v3, v5, v6;
    void *v7, *v9;
    uint8_t local_2278[256];
    uint64_t local_2178;
    uint8_t local_2168[256];
    uint64_t local_2068;
    uint8_t local_2058[8192];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = r9;
    __chkstk();
    sub_1403e40e0(local_2058, 4096, 4095, &shadow_3, stack_arg_0);
    if (a1 == 0) {
        local_2068 = 0;
        v1 = 0;
    } else {
        v2 = (uint32_t)lstrlenA(a1) /* likely */;
        v3 = v2 + 1;
        if (v3 < 129) {
            v1 = (uint64_t)local_2168;
        } else {
            v1 = sub_140324960((uint32_t)(mulhi_u64((uint64_t)v3 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v3 << 2), 8) /* likely */;
        }
        MultiByteToWideChar(0, 0, a1, v2, v1, v3) /* likely */;
        *(uint16_u *)(v1 + ((uint64_t)v2 << 1)) = 0;
        local_2068 = v1;
    }
    if (a2 == 0) {
        local_2178 = 0;
        v4 = 0;
    } else {
        v5 = (uint32_t)lstrlenA(a2) /* likely */;
        v6 = v5 + 1;
        if (v6 < 129) {
            v4 = (uint64_t)local_2278;
        } else {
            v4 = sub_140324960((uint32_t)(mulhi_u64((uint64_t)v6 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v6 << 2), 8) /* likely */;
        }
        MultiByteToWideChar(0, 0, a2, v5, v4, v6) /* likely */;
        *(uint16_u *)(v4 + ((uint64_t)v5 << 1)) = 0;
        local_2178 = v4;
    }
    sub_1403a3470(u"%s(%i): Assertion failed: %s\n%s\n", v4, a3, v1, local_2058) /* likely */;
    v7 = (void *)local_2178;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        v8 = local_2178;
        if (v8 != (uint64_t)local_2278) {
            sub_140324820(v8) /* likely */;
        }
    }
    v9 = (void *)local_2068;
    if (v9 != NULL) {
        *(uint16_u *)v9 = 0;
        v10 = local_2068;
        if (v10 != (uint64_t)local_2168) {
            sub_140324820(v10) /* likely */;
        }
    }
    return;
}
