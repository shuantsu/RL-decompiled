/* sub_14058efc0 @ 0x14058efc0
 * 268 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058eff9 lstrlenA (import)
 *   0x14058f02c sub_14038f5c0
 *   0x14058f04b MultiByteToWideChar (import)
 *   0x14058f05e sub_1403e2120
 *   0x14058f073 sub_140398300
 *   0x14058f09c sub_14038f780
 *   0x14058f0af __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c096d0 "D:\\build\\++Prime+Update60+1+Inc\\Sync\\Development\\Src\\Engine\\..."
 *   0x141c09720 u"%s..\\..\\Development\\Src\\Engine\\%s"
 * interface:
 *   signature: i64@rax sub_14058efc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x14058efc0 sub_14058efc0 (268 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_14058efc0(uint64_t a1, struct s_140398300_0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t local_38;

    local_140 = (uint64_t)a2;
    v1 = (uint32_t)lstrlenA("D:\\build\\++Prime+Update60+1+Inc\\Sync\\Development\\Src\\Engine\\Src\\Texture2D.cpp") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_138;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "D:\\build\\++Prime+Update60+1+Inc\\Sync\\Development\\Src\\Engine\\Src\\Texture2D.cpp", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_38 = v3;
    sub_140398300(a2, u"%s..\\..\\Development\\Src\\Engine\\%s", sub_1403e2120(), v3) /* likely */;
    v4 = (void *)local_38;
    if (v4 != NULL) {
        *(uint16_u *)v4 = 0;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    return a2;
}
