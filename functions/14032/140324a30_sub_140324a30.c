/* sub_140324a30 @ 0x140324a30
 * 449 bytes, 16 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140324a72 GetCurrentProcess (import)
 *   0x140324a7b sub_140324850
 *   0x140324aa6 SymGetSymFromAddr64 (import)
 *   0x140324ade sub_140324c60
 *   0x140324af0 strcat_s (import)
 *   0x140324afd GetLastError (import)
 *   0x140324b21 SymGetLineFromAddr64 (import)
 *   0x140324b53 sub_140324c60
 *   0x140324b61 sub_140324c60
 *   0x140324b73 strcat_s (import)
 *   0x140324b92 SymGetModuleInfo64 (import)
 *   0x140324bae sub_140324c60
 *   0x140324bc0 strcat_s (import)
 *   0x140324bc8 GetLastError (import)
 *   0x140324bda __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b546d0 "%s() "
 *   0x141b546d8 "0x%-8x + %d bytes [File=%s:%d] "
 *   0x141b546f8 "Address = 0x%-8x (filename not found) "
 *   0x141b54720 "[in %s]"
 * interface:
 *   signature: i32@rax sub_140324a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324a30 sub_140324a30 (449 bytes)
// likely: the result (heuristic)
int32_t sub_140324a30(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    int32_t v4;
    uint32_t local_d38;
    uint64_t local_d30;
    uint32_t local_d28;
    uint32_t local_d18;
    uint64_t local_d10;
    uint32_t local_cf8;
    uint8_t local_cb4[1612];
    uint32_t local_668;
    uint32_t local_650;
    uint8_t local_64c[516];
    uint8_t local_448[1024];

    local_d38 = 0;
    local_d30 = 0;
    v1 = GetCurrentProcess() /* likely */;
    sub_140324850();
    local_668 = 544;
    local_650 = 512;
    if ((uint32_t)SymGetSymFromAddr64(v1, a1, &local_d30, &local_668) /* likely */ == 0) {
        GetLastError() /* likely */;
        v2 = 0;
    } else {
        v3 = (uint64_t)local_64c;
        for (v4 = 0; *(int8_t *)v3 <= 31; v3 = v3 + 1, v4 = v4 + 1) {
        }
        sub_140324c60(local_448, "%s() ", local_64c + v4) /* likely */;
        strcat_s(a2, a3, local_448) /* likely */;
        v2 = 1;
    }
    if ((a4 & 1) != 0) {
        local_d28 = 40;
        v5 = SymGetLineFromAddr64(v1, a1, &local_d38, &local_d28) /* likely */;
        v6 = (uint32_t)a1;
        if ((uint32_t)v5 == 0) {
            sub_140324c60(local_448, "Address = 0x%-8x (filename not found) ", v6) /* likely */;
        } else {
            sub_140324c60(local_448, "0x%-8x + %d bytes [File=%s:%d] ", v6, local_d38, local_d10, local_d18) /* likely */;
        }
        strcat_s(a2, a3, local_448) /* likely */;
    }
    if ((a4 & 2) != 0) {
        local_cf8 = 1680;
        if ((uint32_t)SymGetModuleInfo64(v1, a1, &local_cf8) /* likely */ == 0) {
            GetLastError() /* likely */;
        } else {
            sub_140324c60(local_448, "[in %s]", local_cb4) /* likely */;
            strcat_s(a2, a3, local_448) /* likely */;
        }
    }
    return v2;
}
