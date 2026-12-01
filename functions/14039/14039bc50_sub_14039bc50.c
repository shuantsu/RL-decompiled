/* sub_14039bc50 @ 0x14039bc50
 * 252 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039bc81 wcslen (import)
 *   0x14039bc91 sub_14038edb0
 *   0x14039bcaf wcslen (import)
 *   0x14039bcd5 sub_140324c10
 *   0x14039bcf9 memcpy (import)
 *   0x14039bd20 sub_140324820
 *   0x14039bd34 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14039bc50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039bc50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039bc50_1) == 16, "");

// 0x14039bc50 sub_14039bc50 (252 bytes)
// likely: the result (heuristic)
struct s_14039bc50_1 *sub_14039bc50(void *a1, struct s_14039bc50_1 *a2)
{
    void *v1, *v2, *v5, *v7;
    int32_t v3, v6;
    uint64_t v4;
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t local_38;

    local_140 = (uint64_t)a2;
    v1 = *(ptr_u *)a1;
    sub_14038edb0(local_138, v1, (uint32_t)wcslen(v1) /* likely */);
    v2 = (void *)local_38;
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v3;
    if (v3 < 1) {
        v4 = 0;
        v5 = v2;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x0_64 = v4;
        v5 = (void *)local_38;
    }
    v6 = a2->f0x8_32;
    if (v6 != 0) {
        memcpy(v4, v2, (int64_t)v6 << 1) /* likely */;
        v5 = (void *)local_38;
    }
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        v7 = (void *)local_38;
        if ((void *)v7 != local_138) {
            sub_140324820(v7) /* likely */;
        }
    }
    return a2;
}
