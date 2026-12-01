/* sub_14134d290 @ 0x14134d290
 * 188 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d29d __chkstk
 *   0x14134d2da sub_1412dc0a0
 *   0x14134d2e1 sub_1412dbec0
 *   0x14134d301 sub_1412dc950
 *   0x14134d31b sub_14000b770
 *   0x14134d32c sub_14000b700
 *   0x14134d33b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14134d290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d290_0) == 144, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x14134d290 sub_14134d290 (188 bytes)
// likely: the result (heuristic)
int32_t sub_14134d290(struct s_14134d290_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    void *v2;
    struct s_14000b770_1 *v3;
    uint32_t v5;
    uint8_t local_48[16];

    __chkstk();
    v1 = a1->f0x88_64;
    v2 = (void *)a1 + 80;
    v3 = (struct s_14000b770_1 *)a5;
    if (v1 == 0) {
        v4 = sub_1412dbec0(v2, a2, a3, a4);
    } else {
        v4 = sub_1412dc0a0(v2, a2, a3, a4, v1);
    }
    v5 = (uint32_t)v4 == 0;
    if ((uint32_t)v4 == 0) {
        if (sub_1412dc950(v2, local_48, a6) != 0) {
            if ((uint32_t)sub_14000b770(local_48, v3, a6) == 0) {
                return v5;
            }
        }
        v5 = 0;
    }
    sub_14000b700(a3, a4);
    return v5;
}
