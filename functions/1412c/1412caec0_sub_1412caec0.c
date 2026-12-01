/* sub_1412caec0 @ 0x1412caec0
 * 153 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412caed0 __chkstk
 *   0x1412caef9 sub_14120d220
 *   0x1412caf09 sub_14120d580
 *   0x1412caf1f sub_1411f1750
 *   0x1412caf2a sub_14120d5e0
 *   0x1412caf44 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc4a20 g_141fc4a20 arg
 * interface:
 *   signature: i64@rax sub_1412caec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1412caec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412caec0_32) == 16, "");

// 0x1412caec0 sub_1412caec0 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_1412caec0(void *a1, void *a2)
{
    struct s_1411f1750_0 *v1;
    struct s_1412caec0_32 *v2;
    uint64_t local_28;

    __chkstk();
    v1 = (struct s_1411f1750_0 *)sub_14120d220(a1, 2, &g_141fc4a20);
    if (v1 != NULL) {
        if ((uint32_t)sub_14120d580(a1) != 0) {
            local_28 = (uint64_t)a2;
            v2 = (struct s_1412caec0_32 *)sub_1411f1750(v1, &local_28) /* likely */;
            sub_14120d5e0(a1);
            if (v2 != NULL) {
                return v2->f0x8_64;
            }
        }
    }
    return 0;
}
