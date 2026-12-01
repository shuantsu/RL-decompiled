/* sub_1413259e0 @ 0x1413259e0
 * 216 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413259eb __chkstk
 *   0x141325a14 sub_14028edf0
 *   0x141325a38 sub_1411f7bf0
 *   0x141325a51 sub_14028edf0
 *   0x141325a86 sub_14127cb00
 *   0x141325aa6 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413259e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413259e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* struct s_1411f7bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413259e0_0) == 384, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413259e0 sub_1413259e0 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1413259e0(struct s_1413259e0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411f7bf0_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_88;
    uint8_t local_78[64];

    __chkstk();
    local_88 = 0;
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411f7bf0_0 *)a1->f0x178_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411f7bf0(v1, local_78, &local_88) == 0) {
        return 0;
    }
    a1->f0x4c_32 = a1->f0x4c_32 | 1;
    v2 = local_88;
    if ((uint32_t)sub_14028edf0() == 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x160_64;
        if (v4 == 0 || v2 == v4) {
            v3 = (uint32_t)sub_14127cb00(0, local_78, v2, a2, (uint32_t)a3, a1->f0x10_64);
        } else {
            v3 = 0;
        }
    }
    return v3;
}
