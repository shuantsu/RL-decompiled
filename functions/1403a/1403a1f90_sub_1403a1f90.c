/* sub_1403a1f90 @ 0x1403a1f90
 * 321 bytes, 13 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a1fe3 lstrlenW (import)
 *   0x1403a2007 sub_140324960
 *   0x1403a2017 memset (import)
 *   0x1403a203c WideCharToMultiByte (import)
 *   0x1403a2057 lstrlenA (import)
 *   0x1403a207a memcpy (import)
 *   0x1403a2099 sub_140324820
 *   0x1403a20af __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1403a1f90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a1f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a1f90_0) == 12, "");

// 0x1403a1f90 sub_1403a1f90 (321 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a1f90(struct s_1403a1f90_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7;
    uint32_t v4, v5;
    uint64_t local_c8;
    uint32_t local_b8;
    uint8_t local_b4[132];
    uint64_t local_30;

    local_b8 = 0;
    if (a1->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            goto L_b7;
        }
    }
    v3 = lstrlenW(v1) /* likely */;
    v4 = (v3 << 1) + 2;
    if (v4 < 129) {
        v2 = (uint64_t)local_b4;
    } else {
        v2 = sub_140324960(v4, 8) /* likely */;
    }
    memset(v2, 0, v4) /* likely */;
    WideCharToMultiByte(local_b8, 0, v1, (uint32_t)v3, v2, v4, 0, 0) /* likely */;
L_b7:
    local_30 = v2;
    local_c8 = 0;
    if (v2 == 0) {
        v5 = 0;
    } else {
        lstrlenA(v2, /*out rax*/ &v6) /* likely */;
        v5 = v6;
        v2 = local_30;
    }
    memcpy(&local_c8, v2, v5 < 9 ? (uint64_t)v5 : 8) /* likely */;
    if (v2 != 0) {
        *(uint8_t *)v2 = 0;
        v7 = local_30;
        if (v7 != (uint64_t)local_b4) {
            sub_140324820(v7) /* likely */;
        }
    }
    return local_c8;
}
