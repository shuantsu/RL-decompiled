/* sub_1402ec580 @ 0x1402ec580
 * 649 bytes, 33 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ec5c4 wcslen (import)
 *   0x1402ec5f0 sub_140324c10
 *   0x1402ec60d memcpy (import)
 *   0x1402ec61b sub_1402ec3d0
 *   0x1402ec62b sub_140324820
 *   0x1402ec656 (indirect)
 *   0x1402ec6a6 wcslen (import)
 *   0x1402ec6d2 sub_140324c10
 *   0x1402ec6ea memcpy (import)
 *   0x1402ec70d sub_1402e1be0
 *   0x1402ec723 sub_1402e4de0
 *   0x1402ec72d sub_1402e2410
 *   0x1402ec73f sub_140324820
 *   0x1402ec75f sub_140324820
 *   0x1402ec76f sub_1402ebb90
 *   0x1402ec77f sub_140324820
 *   0x1402ec798 sub_140324820
 *   0x1402ec7b8 sub_1402f5130
 *   0x1402ec7d4 sub_140396550
 *   0x1402ec7e9 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a691f0 u"GConfig::Find has loaded file:  %s"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i64@rax sub_1402ec580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec580_0) == 92, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1402ec580 sub_1402ec580 (649 bytes)
// likely: the result (heuristic)
void *sub_1402ec580(struct s_1402ec580_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v12;
    void *v4, *v5;
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[112];

    v1 = a2 == NULL;
    if (v1 || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_148 = 0;
    *(uint32_u *)local_140 = v2;
    *(uint32_u *)&local_140[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_148 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v4 = (void *)sub_1402ec3d0((void *)a1 + 8, &local_148);
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v4 != NULL || a1->f0x58_32 != (uint32_t)(uint64_t)v4) {
        return v4;
    }
    if (a3 == 0) {
        v5 = *(ptr_u *)&g_1423b8e88;
        if ((int64_t)VCALL(v5, 24)(v5, a2) /* likely */ < 0) {
            return v4;
        }
    }
    *(ptr_u *)local_138 = &local_128;
    local_128 = 0;
    local_120 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    if (v1 || *(uint16_u *)a2 == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_148 = 0;
    *(uint32_u *)local_140 = v6;
    *(uint32_u *)&local_140[4] = v6;
    if ((int32_t)v6 < 1) {
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
    }
    if ((uint32_t)v6 != 0) {
        memcpy(v7, a2, (int64_t)(int32_t)v6 << 1) /* likely */;
    }
    local_c8 = v7;
    local_148 = 0;
    *(uint32_u *)local_c0 = v6;
    *(uint32_u *)&local_c0[4] = v6;
    *(uint64_u *)local_140 = 0;
    sub_1402e1be0(local_b8, &local_128);
    sub_1402e4de0((void *)a1 + 8, local_138, &local_c8, 0);
    sub_1402e2410(local_b8);
    *(uint64_u *)local_c0 = 0;
    v8 = local_c8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = (int64_t)*(int32_u *)local_138 * 120 + a1->f0x8_64;
    local_e0 = 0;
    v10 = local_e8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_e8 = 0;
    }
    sub_1402ebb90(&local_128, 0);
    v11 = local_108;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_108 = 0;
    }
    local_120 = 0;
    v12 = local_128;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_128 = 0;
    }
    local_148 = 0;
    *(uint64_u *)local_140 = 0;
    v4 = (void *)(v9 + 16);
    sub_1402f5130(v4, a2, &local_148);
    sub_140396550(*(uint64_u *)&g_1422b1420, 203, u"GConfig::Find has loaded file:  %s", a2) /* likely */;
    return v4;
}
