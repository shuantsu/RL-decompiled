/* sub_1404be740 @ 0x1404be740
 * 267 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404be76c sub_14038eaa0
 *   0x1404be788 wcslen (import)
 *   0x1404be7b0 sub_140324c10
 *   0x1404be7ce memcpy (import)
 *   0x1404be7f6 sub_14038f780
 *   0x1404be806 (indirect)
 *   0x1404be81d sub_140324820
 *   0x1404be831 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1404be740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404be740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404be740_32) == 264, "");

// 0x1404be740 sub_1404be740 (267 bytes)
// likely: the result (heuristic)
int8_t sub_1404be740(void *a1, void *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v7;
    bool v6;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[256];
    uint64_t local_28;

    v1 = *(ptr_u *)(sub_14038eaa0(local_128, a2) + 256);
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)wcslen(v1) /* likely */ + 1;
    }
    local_138 = 0;
    *(uint32_u *)local_130 = v2;
    *(uint32_u *)&local_130[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_138 = v3;
        v2 = *(uint32_u *)local_130;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v4 = (void *)local_28;
    if (v4 != NULL) {
        *(uint16_u *)v4 = 0;
        if (local_28 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    v5 = *(ptr_u *)a1;
    v6 = (uint32_t)VCALL(v5, 5)(v5, &local_138) /* likely */ != 0;
    *(uint64_u *)local_130 = 0;
    v7 = local_138;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return v6;
}
