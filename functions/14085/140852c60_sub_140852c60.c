/* sub_140852c60 @ 0x140852c60
 * 480 bytes, 18 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140852ca2 lstrlenA (import)
 *   0x140852cd5 sub_14038f5c0
 *   0x140852cf0 MultiByteToWideChar (import)
 *   0x140852d21 sub_1403963c0
 *   0x140852d52 sub_14038f780
 *   0x140852d64 lstrlenA (import)
 *   0x140852d9a sub_14038f5c0
 *   0x140852db5 MultiByteToWideChar (import)
 *   0x140852de6 sub_1403963c0
 *   0x140852e12 sub_14038f780
 *   0x140852e23 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ca85d0 u"PNG Warning: %s"
 *   0x141ca8670 u"PNG Warning: %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140852c60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140852c60 sub_140852c60 (480 bytes)
// likely: that there is no result (heuristic)
void sub_140852c60(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v7;
    void *v4, *v8;
    uint8_t local_248[256];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    if (*(uint32_u *)&g_1423b8e18 == 0) {
        if (a2 == 0) {
            local_38 = 0;
            v1 = 0;
        } else {
            v2 = (uint32_t)lstrlenA(a2) /* likely */;
            v3 = v2 + 1;
            if (v3 < 129) {
                v1 = (uint64_t)local_138;
            } else {
                v1 = sub_14038f5c0(mulhi_u64((uint64_t)v3 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v3 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, a2, v2, v1, v3) /* likely */;
            *(uint16_u *)(v1 + ((uint64_t)v2 << 1)) = 0;
            local_38 = v1;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"PNG Warning: %s", v1) /* likely */;
        v4 = (void *)local_38;
        if (v4 != NULL) {
            *(uint16_u *)v4 = 0;
            if (local_38 != (uint64_t)local_138) {
                sub_14038f780();
            }
        }
    } else {
        if (a2 == 0) {
            local_148 = 0;
            v5 = 0;
        } else {
            v6 = (uint32_t)lstrlenA(a2) /* likely */;
            v7 = v6 + 1;
            if (v7 < 129) {
                v5 = (uint64_t)local_248;
            } else {
                v5 = sub_14038f5c0(mulhi_u64((uint64_t)v7 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v7 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, a2, v6, v5, v7) /* likely */;
            *(uint16_u *)(v5 + ((uint64_t)v6 << 1)) = 0;
            local_148 = v5;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PNG Warning: %s", v5) /* likely */;
        v8 = (void *)local_148;
        if (v8 != NULL) {
            *(uint16_u *)v8 = 0;
            if (local_148 != (uint64_t)local_248) {
                sub_14038f780();
            }
        }
    }
    return;
}
