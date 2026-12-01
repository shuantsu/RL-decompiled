/* class_141cfd3b8::vf2 @ 0x1409c4ff0
 * name: class_141cfd3b8::vf2 (vtable); C name class_141cfd3b8__vf2
 * 272 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c5024 lstrlenA (import)
 *   0x1409c5057 sub_14038f5c0
 *   0x1409c5072 MultiByteToWideChar (import)
 *   0x1409c50aa sub_140396550
 *   0x1409c50d2 sub_14038f780
 *   0x1409c50e2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b78d38 u"%s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cfd3b8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141cfd3b8 vtable_141cfd3b8 [code]
 * interface:
 *   signature: void class_141cfd3b8__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c4ff0 class_141cfd3b8__vf2 (272 bytes)
// likely: that there is no result (heuristic)
void class_141cfd3b8__vf2(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    uint8_t local_128[256];
    uint64_t local_28;

    if (a2 == 0) {
        local_28 = 0;
        v1 = 0;
    } else {
        v2 = (uint32_t)lstrlenA(a2) /* likely */;
        v3 = v2 + 1;
        if (v3 < 129) {
            v1 = (uint64_t)local_128;
        } else {
            v1 = sub_14038f5c0(mulhi_u64((uint64_t)v3 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v3 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, a2, v2, v1, v3) /* likely */;
        *(uint16_u *)(v1 + ((uint64_t)v2 << 1)) = 0;
        local_28 = v1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 796, u"%s", v1) /* likely */;
    v4 = (void *)local_28;
    if (v4 != NULL) {
        *(uint16_u *)v4 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    return;
}
