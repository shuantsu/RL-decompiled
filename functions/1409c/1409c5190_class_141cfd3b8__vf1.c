/* class_141cfd3b8::vf1 @ 0x1409c5190
 * name: class_141cfd3b8::vf1 (vtable); C name class_141cfd3b8__vf1
 * 460 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c51d1 lstrlenA (import)
 *   0x1409c5202 sub_14038f5c0
 *   0x1409c521d MultiByteToWideChar (import)
 *   0x1409c5248 lstrlenA (import)
 *   0x1409c5278 sub_14038f5c0
 *   0x1409c5294 MultiByteToWideChar (import)
 *   0x1409c52d4 sub_140396550
 *   0x1409c52fc sub_14038f780
 *   0x1409c5327 sub_14038f780
 *   0x1409c533c __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141cfd498 u"Assert in file %s, line %d: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cfd3b8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cfd3b8 vtable_141cfd3b8 [code]
 * interface:
 *   signature: i32@rax class_141cfd3b8__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c5190 class_141cfd3b8__vf1 (460 bytes)
// likely: the result (heuristic)
int32_t class_141cfd3b8__vf1(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5, v6;
    void *v7, *v8;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    if (a2 == 0) {
        local_58 = 0;
        v1 = 0;
    } else {
        v2 = (uint32_t)lstrlenA(a2) /* likely */;
        v3 = v2 + 1;
        if (v3 < 129) {
            v1 = (uint64_t)local_158;
        } else {
            v1 = sub_14038f5c0(mulhi_u64((uint64_t)v3 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v3 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a2, v2, v1, v3) /* likely */;
        *(uint16_u *)(v1 + ((uint64_t)v2 << 1)) = 0;
        local_58 = v1;
    }
    if (a3 == 0) {
        local_168 = 0;
        v4 = 0;
    } else {
        v5 = (uint32_t)lstrlenA(a3) /* likely */;
        v6 = v5 + 1;
        if (v6 < 129) {
            v4 = (uint64_t)local_268;
        } else {
            v4 = sub_14038f5c0(mulhi_u64((uint64_t)v6 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v6 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a3, v5, v4, v6) /* likely */;
        *(uint16_u *)(v4 + ((uint64_t)v5 << 1)) = 0;
        local_168 = v4;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"Assert in file %s, line %d: %s", v4, a4, v1) /* likely */;
    v7 = (void *)local_168;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    }
    v8 = (void *)local_58;
    if (v8 != NULL) {
        *(uint16_u *)v8 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    return 2;
}
