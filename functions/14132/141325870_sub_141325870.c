/* sub_141325870 @ 0x141325870
 * 331 bytes, 18 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132587d __chkstk
 *   0x1413258a9 sub_14028edf0
 *   0x1413258de sub_1411f7bf0
 *   0x141325908 sub_14127a5f0
 *   0x141325910 sub_14028edf0
 *   0x141325971 sub_14127ca40
 *   0x1413259a7 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141325870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141325870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402790a0_0 * */
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x180_64;
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325870_0) == 400, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141325870 sub_141325870 (331 bytes)
// likely: the result (heuristic)
int32_t sub_141325870(struct s_141325870_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1411f7bf0_0 *v1;
    struct s_1402790a0_0 *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_88[64];

    __chkstk();
    local_98 = 0;
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1411f7bf0_0 *)a1->f0x178_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        if ((uint32_t)sub_1411f7bf0(v1, local_88, &local_98) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1402790a0_0 *)a1->f0x10_64;
    a1->f0x4c_32 = a1->f0x4c_32 | 1;
    v3 = local_98;
    v4 = (int32_t)sub_14127a5f0(v2);
    if ((uint32_t)sub_14028edf0() == 0) {
        v5 = 0;
        return v5;
    }
    if (a2 != 0) {
        if (a4 < v4) {
            v5 = 0;
            return v5;
        }
        v6 = a1->f0x160_64;
        if (v6 != 0 && v3 != v6) {
            v5 = 0;
            return v5;
        }
        if ((int32_t)sub_14127ca40(0, local_88, v3, a2, &local_94, a1->f0x180_64, a1->f0x188_64, a1->f0x10_64) < 1) {
            v5 = 0;
            return v5;
        }
        *(uint64_u *)a3 = local_94;
    } else {
        *(uint64_u *)a3 = v4;
    }
    v5 = 1;
    return v5;
}
