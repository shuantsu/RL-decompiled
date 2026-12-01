/* sub_141661650 @ 0x141661650
 * 413 bytes, 24 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166167f sub_141614700
 *   0x1416616e2 sub_141613380
 *   0x1416616f4 sub_14165ad40
 *   0x14166170c sub_1413c5580
 *   0x141661782 (indirect)
 *   0x14166179b sub_141613380
 *   0x1416617ad sub_14165ad40
 *   0x1416617bd sub_1413c5580
 *   0x1416617c7 sub_141618f80
 *   0x1416617d7 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: void sub_141661650(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141661650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661650_0) == 177, "");

struct s_141661650_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661650_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141661650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661650_33) == 28, "");

struct s_141661650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141661650_34) == 28, "");

// 0x141661650 sub_141661650 (413 bytes)
// likely: that there is no result (heuristic)
void sub_141661650(struct s_141661650_0 *a1, uint32_t a2)
{
    struct s_141661650_32 *v1;
    uint32_t v2, v3, v7, v8, v10, v13;
    uint8_t v4;
    struct s_141613380_2 *v5;
    struct s_141661650_33 *v6;
    uint64_t v9;
    void *v11;
    struct s_141661650_34 *v12;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_140[256];
    uint64_t local_40;
    uint64_t local_20;

    sub_141614700(&local_158, a1, a2);
    v1 = *(ptr_u *)local_150;
    local_20 = (uint64_t)v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && v1->f0x10_64 == 0)) {
        v3 = v2 - 12;
        if (v3 > 3) {
            v4 = 0;
        } else {
            v4 = v1->f0x10_64 == 0;
        }
        v5 = (struct s_141613380_2 *)local_158;
        sub_14165ad40(v5, sub_141613380(local_168, (uint32_t)((int32_t)-(int32_t)(v4 != 0) + 1010), v5), &g_142025580);
        v6 = (struct s_141661650_33 *)local_160;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        v1 = (struct s_141661650_32 *)local_20;
    }
    if (a1->f0xb0_8 != 0) {
        sub_141618f80(&local_158);
        return;
    }
    v8 = v1->f0x0_32 & 0x1f;
    if (v8 == 0) {
        v9 = 1009;
    } else {
        v10 = v8 - 12;
        if (v10 > 3 || v1->f0x10_64 != 0) {
            if (v8 == 7 || v8 == 17) {
                v9 = 1064;
            } else {
                if (v10 < 4) {
                    v11 = (void *)v1->f0x10_64;
                    VCALL(v11, 12)(v11, v1, a2, local_148 > 8 ? local_40 : (uint64_t)local_140, 0) /* likely */;
                    sub_141618f80(&local_158);
                    return;
                }
                v9 = 1115;
            }
        } else {
            v9 = 1009;
        }
    }
    sub_14165ad40(a1, sub_141613380(local_168, v9, a1), &g_142025580);
    v12 = (struct s_141661650_34 *)local_160;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    sub_141618f80(&local_158);
    return;
}
