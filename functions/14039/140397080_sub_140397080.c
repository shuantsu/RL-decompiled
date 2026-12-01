/* sub_140397080 @ 0x140397080
 * 247 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039708c __chkstk
 *   0x1403970c6 memset (import)
 *   0x1403970e0 sub_140397290
 *   0x140397102 wcslen (import)
 *   0x14039712a sub_140324c10
 *   0x14039714b memcpy (import)
 *   0x140397164 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140397080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140397080_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140397080_2) == 16, "");

// 0x140397080 sub_140397080 (247 bytes)
// likely: the result (heuristic)
int32_t sub_140397080(void *a1, void *a2, struct s_140397080_2 *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v5;
    uint64_t v4;
    uint16_t local_2038;
    uint8_t local_2036[8190];

    __chkstk();
    local_2038 = 0;
    memset(local_2036, 0, 8190) /* likely */;
    if ((uint32_t)sub_140397290(a1, a2, &local_2038, 4096, a4) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a3->f0x0_64;
        if ((void *)v2 == &local_2038) {
            return 1;
        }
        if (local_2038 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(&local_2038) /* likely */ + 1);
        }
        a3->f0xc_32 = v3;
        a3->f0x8_32 = v3;
        if (v2 != NULL || v3 >= 1) {
            v4 = sub_140324c10(v2, (uint32_t)(v3 << 1), 8) /* likely */;
            a3->f0x0_64 = v4;
        } else {
            v4 = 0;
        }
        v5 = a3->f0x8_32;
        if (v5 != 0) {
            memcpy(v4, &local_2038, (int64_t)v5 << 1) /* likely */;
        }
        v1 = 1;
    }
    return v1;
}
