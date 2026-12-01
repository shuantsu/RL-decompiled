/* sub_140c158d0 @ 0x140c158d0
 * 373 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c15905 lstrlenA (import)
 *   0x140c15938 sub_14038f5c0
 *   0x140c15953 MultiByteToWideChar (import)
 *   0x140c15981 wcslen (import)
 *   0x140c159ac sub_140324c10
 *   0x140c159ce memcpy (import)
 *   0x140c159f5 sub_14038f780
 *   0x140c15a02 sub_140c15a50
 *   0x140c15a13 sub_140324820
 *   0x140c15a28 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140c158d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c15a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c15a50_0; /* likely: accessed elsewhere (types.h) */

// 0x140c158d0 sub_140c158d0 (373 bytes)
// likely: the result (heuristic)
int32_t sub_140c158d0(struct s_140c15a50_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    uint32_t v4, v5;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[256];
    uint64_t local_38;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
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
        v1 = v2;
        v3 = 0;
    }
    local_38 = v2;
    if (v1 == 0 || *(uint16_u *)v1 == 0) {
        v6 = (uint32_t)v3;
    } else {
        v6 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_148 = v3;
    local_140 = v6;
    local_13c = v6;
    if ((int32_t)v6 < 1) {
        v7 = v3;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_148 = v7;
        v2 = local_38;
    }
    if ((uint32_t)v6 != 0) {
        memcpy(v7, v1, (int64_t)(int32_t)v6 << 1) /* likely */;
        v2 = local_38;
    }
    if (v2 != 0) {
        *(uint16_u *)v2 = v3;
        if (local_38 != (uint64_t)local_138) {
            sub_14038f780();
        }
    }
    v8 = sub_140c15a50(a1, &local_148);
    v9 = local_148;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        v8 = (uint32_t)v8;
    }
    return v8;
}
