/* sub_140396190 @ 0x140396190
 * 294 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403961d2 lstrlenA (import)
 *   0x14039620b sub_140324960
 *   0x140396226 MultiByteToWideChar (import)
 *   0x140396260 sub_140395780
 *   0x140396289 sub_140324820
 *   0x14039629d __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b66510 u"UnrealEd"
 * interface:
 *   signature: i64@rax sub_140396190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

// 0x140396190 sub_140396190 (294 bytes)
// likely: the result (heuristic)
struct s_140395780_0 *sub_140396190(struct s_140395780_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    void *v4;
    uint64_t local_170;
    uint8_t local_168[256];
    uint64_t local_68;

    local_170 = (uint64_t)a1;
    if (a2 == 0) {
        local_68 = 0;
        v1 = 0;
    } else {
        v2 = (uint32_t)lstrlenA(a2) /* likely */;
        v3 = v2 + 1;
        if (v3 < 129) {
            v1 = (uint64_t)local_168;
        } else {
            v1 = sub_140324960((uint32_t)(mulhi_u64((uint64_t)v3 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v3 << 2), 8) /* likely */;
        }
        MultiByteToWideChar(0, 0, a2, v2, v1, v3) /* likely */;
        *(uint16_u *)(v1 + ((uint64_t)v2 << 1)) = 0;
        local_68 = v1;
    }
    sub_140395780(a1, u"UnrealEd", v1, a3, a4, 0);
    v4 = (void *)local_68;
    if (v4 != NULL) {
        *(uint16_u *)v4 = 0;
        v5 = local_68;
        if (v5 != (uint64_t)local_168) {
            sub_140324820(v5) /* likely */;
        }
    }
    return a1;
}
