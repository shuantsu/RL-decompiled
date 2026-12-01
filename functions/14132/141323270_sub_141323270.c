/* sub_141323270 @ 0x141323270
 * 175 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132327a __chkstk
 *   0x1413232a8 sub_14028edf0
 *   0x1413232d2 sub_1411f7bf0
 *   0x1413232fa rsa_sign
 *   0x14132330e __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141323270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141323270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1411f7bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323270_0) == 48, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141323270 sub_141323270 (175 bytes)
// likely: the result (heuristic)
int32_t sub_141323270(struct s_141323270_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1411f7bf0_0 *v1;
    uint64_t v2;
    uint32_t local_88;
    uint8_t local_78[64];

    __chkstk();
    local_88 = 0;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    a1->f0x1c_32 = a1->f0x1c_32 | 1;
    v1 = (struct s_1411f7bf0_0 *)a1->f0x28_64;
    if (v1 != NULL) {
        if (a2 != 0) {
            if ((uint32_t)sub_1411f7bf0(v1, local_78, &local_88) == 0) {
                return 0;
            }
        }
        v2 = rsa_sign(a1, a2, a3, a4, local_78, local_88);
        return v2;
    }
    return 0;
}
