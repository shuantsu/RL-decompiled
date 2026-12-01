/* sub_141327850 @ 0x141327850
 * source (likely, from 3 reporter calls): providers\implementations\signature\sm2_sig.c:444-470
 * 356 bytes, 17 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132785b __chkstk
 *   0x141327885 sub_141215d50
 *   0x1413278c2 sub_1412158d0
 *   0x1413278e3 sub_1411e1720
 *   0x14132790a sub_141215d50
 *   0x14132791c sub_141215960
 *   0x14132793d sub_141215d50
 *   0x14132795b sub_141215c30
 *   0x14132796c sub_141327a90
 *   0x141327987 sub_1411e1720
 *   0x14132799f sub_1411e1720
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f847c4 "distid"
 *   0x141ff44d0 "digest-size"
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 * interface:
 *   signature: i32@rax sub_141327850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141326e20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141327850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[343];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327850_0) == 392, "");

struct s_141327850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327850_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

// 0x141327850 sub_141327850 (356 bytes)
// likely: the result (heuristic)
int32_t sub_141327850(struct s_141327850_0 *a1, void *a2)
{
    struct s_141327850_32 *v1;
    uint8_t v2;
    struct s_141215ab0_0 *v3;
    struct s_141215c30_0 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141327850_32 *)sub_141215d50(a2, "distid");
    if (v1 != NULL) {
        v2 = a1->f0x18_8 & 1;
        shadow_0 = 0;
        shadow_2 = 0;
        if (v2 == 0) {
            return 0;
        }
        if (v1->f0x18_64 != 0) {
            if ((uint32_t)sub_1412158d0(v1, &shadow_0, 0, &shadow_2) == 0) {
                return 0;
            }
        }
        sub_1411e1720();
        a1->f0x178_64 = shadow_0;
        a1->f0x180_64 = shadow_2;
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a2, "digest-size");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215960(v3, &shadow_3) == 0 || shadow_3 != a1->f0x170_64) {
            return 0;
        }
    }
    v4 = (struct s_141215c30_0 *)sub_141215d50(a2, "digest");
    if (v4 == NULL) {
        return 1;
    }
    shadow_0 = 0;
    if ((uint32_t)sub_141215c30(v4, &shadow_0, 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141327a90(a1, shadow_0) == 0) {
        sub_1411e1720();
        return 0;
    }
    sub_1411e1720();
    return 1;
}
