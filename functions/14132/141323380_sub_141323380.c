/* sub_141323380 @ 0x141323380
 * 157 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141323389 __chkstk
 *   0x1413233b4 sub_14028edf0
 *   0x1413233d9 sub_1411f7bf0
 *   0x1413233f9 rsa_verify
 *   0x14132340d __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141323380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141323380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1411f7bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323380_0) == 48, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141323380 sub_141323380 (157 bytes)
// likely: the result (heuristic)
int32_t sub_141323380(struct s_141323380_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411f7bf0_0 *v1;
    uint64_t v2;
    uint32_t local_78;
    uint8_t local_68[64];

    __chkstk();
    local_78 = 0;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 != NULL) {
        a1->f0x1c_32 = a1->f0x1c_32 | 1;
        v1 = (struct s_1411f7bf0_0 *)a1->f0x28_64;
        if (v1 != NULL) {
            if ((uint32_t)sub_1411f7bf0(v1, local_68, &local_78) != 0) {
                v2 = rsa_verify(a1, a2, a3, local_68, local_78);
                return v2;
            }
        }
    }
    return 0;
}
