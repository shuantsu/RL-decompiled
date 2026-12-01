/* sub_140f71150 @ 0x140f71150
 * 393 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71164 sub_140709e70
 *   0x140f7117a sub_1408c1100
 *   0x140f7119a sub_1408d9cb0
 *   0x140f711be sub_1408c09b0
 *   0x140f711ca sub_1408c4400
 *   0x140f71231 sub_14036f8c0
 *   0x140f71264 sub_14036f8c0
 *   0x140f71297 sub_14036f8c0
 *   0x140f712b7 sub_1408e45e0
 *   0x140f712bf sub_1405d8640
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff580 g_1424ff580 read|write 8
 * interface:
 *   signature: void sub_140f71150(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec3990; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_8 */

struct s_140709e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c1100_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d8640_0; /* likely: accessed elsewhere (types.h) */

struct s_140f71150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f71150_33 * */
    uint8_t _pad_0x58[196];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71150_32) == 296, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f71150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f71150_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71150_33) == 136, "");

// 0x140f71150 sub_140f71150 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140f71150(struct class_141ec3990 *a1, uint128_t a2, struct s_140709e70_0 *a3)
{
    struct s_1408c1100_0 *v1;
    struct s_1405d8640_0 *v2;
    struct s_140f71150_32 *v3;
    void *v4;
    struct s_140f71150_33 *v5;
    uint8_t v6;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1408c1100_0 *)sub_140709e70(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405d8640_0 *)sub_1408c1100(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f71150_32 *)sub_1408d9cb0(v2, a1->f0xe8_64);
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_1424ff580;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424ff580 = sub_1408c09b0(u"Engine");
            sub_1408c4400();
            v4 = *(ptr_u *)&g_1424ff580;
            if (v4 == NULL) goto L_b9;
        }
        v5 = (struct s_140f71150_33 *)v3->f0x50_64;
        if (v5 == NULL) goto L_b15;
        while (v5 != v4) {
            v5 = (struct s_140f71150_33 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b15;
        }
    L_b9:
        v6 = a1->f0xf0_8;
        if (v6 == 0) {
            shadow_3 = 0;
            v3->f0x120_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_14036f8c0((void *)a1 + 200, a2, &shadow_3, 0)) * 182.04167f);
        } else if (v6 == 1) {
            shadow_3 = 0;
            v3->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_14036f8c0((void *)a1 + 200, a2, &shadow_3, 0)) * 182.04167f);
        } else if (v6 == 2) {
            shadow_3 = 0;
            v3->f0x124_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_14036f8c0((void *)a1 + 200, a2, &shadow_3, 0)) * 182.04167f);
        }
    }
L_b15:
    sub_1408e45e0(v2, 0.0, 0) /* likely */;
    sub_1405d8640(v2);
    return;
}
