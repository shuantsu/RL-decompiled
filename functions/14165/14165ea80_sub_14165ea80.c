/* sub_14165ea80 @ 0x14165ea80
 * 297 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165eab1 sub_141614700
 *   0x14165eb0c sub_141613380
 *   0x14165eb1e sub_14165ad40
 *   0x14165eb2e sub_1413c5580
 *   0x14165eb5e sub_141640f40
 *   0x14165eb79 (indirect)
 *   0x14165eb81 sub_141618f80
 *   0x14165eb91 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: void sub_14165ea80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ea80_0) == 177, "");

struct s_14165ea80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ea80_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ea80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ea80_33) == 28, "");

// 0x14165ea80 sub_14165ea80 (297 bytes)
// likely: that there is no result (heuristic)
void sub_14165ea80(struct s_14165ea80_0 *a1, uint32_t a2)
{
    struct s_14165ea80_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    struct s_141613380_2 *v5;
    struct s_14165ea80_33 *v6;
    void *v8, *v10;
    uint64_t v9, v11;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint8_t local_150[256];
    uint64_t local_50;
    uint64_t local_30;

    sub_141614700(&local_168, a1, a2);
    v1 = *(ptr_u *)local_160;
    local_30 = (uint64_t)v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && v1->f0x10_64 == 0)) {
        v3 = v2 - 12;
        if (v3 > 3) {
            v4 = 0;
        } else {
            v4 = v1->f0x10_64 == 0;
        }
        v5 = (struct s_141613380_2 *)local_168;
        sub_14165ad40(v5, sub_141613380(local_178, (uint32_t)((int32_t)-(int32_t)(v4 != 0) + 1010), v5), &g_142025580);
        v6 = (struct s_14165ea80_33 *)local_170;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        v1 = (struct s_14165ea80_32 *)local_30;
    }
    if (a1->f0xb0_8 == 0) {
        v8 = (void *)v1->f0x10_64;
        v9 = local_158 > 8 ? local_50 : (uint64_t)local_150;
        v10 = *(ptr_u *)v8;
        v11 = sub_141640f40();
        VTCALL(v10, 9)(v8, v11, local_30, a2, v9) /* likely */;
    }
    sub_141618f80(&local_168);
    return;
}
