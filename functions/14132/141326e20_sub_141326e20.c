/* sub_141326e20 @ 0x141326e20
 * source (likely, from 4 reporter calls): providers\implementations\signature\sm2_sig.c:143-470
 * contains code of (likely; no name: none is this function's alone): sm2sig_signature_init (providers\implementations\signature\sm2_sig.c:143)
 * 471 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326e30 __chkstk
 *   0x141326e41 sub_14028edf0
 *   0x141326e5a sub_1411f1920
 *   0x141326e72 sub_1411f1a40
 *   0x141326e80 sub_1411f1b40
 *   0x141326e9a sub_141227870
 *   0x141326ea7 sub_1412270e0
 *   0x141326ec3 sub_141215d50
 *   0x141326ef9 sub_1412158d0
 *   0x141326f1a sub_1411e1720
 *   0x141326f41 sub_141215d50
 *   0x141326f53 sub_141215960
 *   0x141326f78 sub_141215d50
 *   0x141326f92 sub_141215c30
 *   0x141326fa3 sub_141327a90
 *   0x141326fbe sub_1411e1720
 *   0x141326fdb sub_1411e1720
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f847c4 "distid"
 *   0x141ff44d0 "digest-size"
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 *   0x141ff4ae8 "sm2sig_signature_init"
 * interface:
 *   signature: i32@rax sub_141326e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141326e20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141326e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412270e0_0 * */
    uint8_t f0x18_8;
    uint8_t _pad_0x19[343];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326e20_0) == 392, "");

struct s_141326e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326e20_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

// 0x141326e20 sub_141326e20 (471 bytes)
// likely: the result (heuristic)
int32_t sub_141326e20(struct s_141326e20_0 *a1, struct s_1412270e0_0 *a2, void *a3)
{
    struct s_141326e20_32 *v1;
    uint8_t v2;
    struct s_141215ab0_0 *v3;
    struct s_141215c30_0 *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        if ((uint32_t)sub_141227870(a2) == 0) {
            return 0;
        }
        sub_1412270e0(a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)a2;
    } else if (a1->f0x10_64 == (uint64_t)a2) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\sm2_sig.c", 143, "sm2sig_signature_init");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 57), (uint32_t)((uint64_t)a2 + 114), 0) /* likely */;
        return 0;
    }
    if (a3 == NULL) {
        return 1;
    }
    v1 = (struct s_141326e20_32 *)sub_141215d50(a3, "distid");
    if (v1 != NULL) {
        v2 = a1->f0x18_8 & 1;
        shadow_3 = 0;
        local_18 = 0;
        if (v2 == 0) {
            return 0;
        }
        if (v1->f0x18_64 != 0) {
            if ((uint32_t)sub_1412158d0(v1, &shadow_3, 0, &local_18) == 0) {
                return 0;
            }
        }
        sub_1411e1720();
        a1->f0x178_64 = shadow_3;
        a1->f0x180_64 = local_18;
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a3, "digest-size");
    if (v3 != NULL) {
        if ((uint32_t)sub_141215960(v3, &local_10) == 0 || local_10 != a1->f0x170_64) {
            return 0;
        }
    }
    v4 = (struct s_141215c30_0 *)sub_141215d50(a3, "digest");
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
