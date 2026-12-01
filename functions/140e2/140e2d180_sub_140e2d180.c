/* sub_140e2d180 @ 0x140e2d180
 * 392 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2d1b5 lstrlenA (import)
 *   0x140e2d1e8 sub_14038f5c0
 *   0x140e2d203 MultiByteToWideChar (import)
 *   0x140e2d238 wcslen (import)
 *   0x140e2d262 sub_140324c10
 *   0x140e2d288 memcpy (import)
 *   0x140e2d2af sub_14038f780
 *   0x140e2d2bc sub_140c14a90
 *   0x140e2d2d6 sub_140324820
 *   0x140e2d2eb __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140e2d180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140c14a90_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2d180 sub_140e2d180 (392 bytes)
// likely: the result (heuristic)
int32_t sub_140e2d180(struct s_140c14a90_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    uint32_t v4, v5;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[256];
    uint64_t local_38;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        local_38 = v1;
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (uint32_t)lstrlenA(v1) /* likely */;
        v5 = v4 + 1;
        if (v5 < 129) {
            v2 = (uint64_t)local_138;
        } else {
            v2 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
        }
        MultiByteToWideChar(0, 0, v1, v4, v2, v5) /* likely */;
        *(uint16_u *)(v2 + ((uint64_t)v4 << 1)) = 0;
        local_38 = v2;
        v1 = 0;
        v3 = v2;
    }
    if (v2 == 0 || *(uint16_u *)v2 == 0) {
        v6 = (uint32_t)v1;
    } else {
        v6 = (uint32_t)wcslen(v2) /* likely */ + 1;
    }
    local_148 = v1;
    *(uint32_u *)local_140 = v6;
    *(uint32_u *)&local_140[4] = v6;
    if ((int32_t)v6 < 1) {
        v7 = v1;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_148 = v7;
        v6 = *(uint32_u *)local_140;
        v3 = local_38;
    }
    if ((uint32_t)v6 != 0) {
        memcpy(v7, v2, (int64_t)(int32_t)v6 << 1) /* likely */;
        v3 = local_38;
    }
    if (v3 != 0) {
        *(uint16_u *)v3 = v1;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    v8 = sub_140c14a90(a1, &local_148);
    *(uint64_u *)local_140 = 0;
    v9 = local_148;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        v8 = (uint32_t)v8;
    }
    return v8;
}
