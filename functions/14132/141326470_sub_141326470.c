/* sub_141326470 @ 0x141326470
 * source (likely, from 1 reporter call): providers\implementations\signature\ecdsa_sig.c:138
 * contains code of (likely; no name: none is this function's alone): ecdsa_signverify_init (providers\implementations\signature\ecdsa_sig.c:138)
 * 507 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132647a __chkstk
 *   0x1413264a0 sub_14028edf0
 *   0x1413264b9 sub_1411f1920
 *   0x1413264d1 sub_1411f1a40
 *   0x1413264df sub_1411f1b40
 *   0x1413264f1 __security_check_cookie
 *   0x141326512 sub_14028edf0
 *   0x14132651e sub_141227870
 *   0x14132652b sub_1412270e0
 *   0x141326556 sub_141215d50
 *   0x1413265a3 memset (import)
 *   0x1413265bc sub_141215d50
 *   0x1413265d2 sub_141215c30
 *   0x1413265f2 sub_141215c30
 *   0x14132660c ecdsa_setup_md
 *   0x141326623 sub_141215d50
 *   0x141326635 sub_141215960
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 *   0x141ff44d0 "digest-size"
 *   0x141ff44e0 "providers\\implementations\\signature\\ecdsa_sig.c"
 *   0x141ff4520 "ecdsa_signverify_init"
 * interface:
 *   signature: i32@rax sub_141326470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141325e80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141326470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x18[52];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[275];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326470_0) == 364, "");

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x141326470 sub_141326470 (507 bytes)
// likely: the result (heuristic)
int32_t sub_141326470(struct s_141326470_0 *a1, struct s_1412270e0_0 *a2, void *a3, uint32_t a4)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    struct s_141215ab0_0 *v3;
    uint64_t v4;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint16_t local_140;
    uint8_t local_138[256];

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        if ((uint32_t)sub_14028edf0() == 0) {
            return 0;
        }
        if ((uint32_t)sub_141227870(a2) == 0) {
            return 0;
        }
        sub_1412270e0(a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)a2;
    } else if (a1->f0x10_64 == (uint64_t)a2) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\ecdsa_sig.c", 138, "ecdsa_signverify_init");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 57), (uint32_t)((uint64_t)a2 + 114), 0) /* likely */;
        return 0;
    }
    a1->f0x168_32 = a4;
    local_188 = 0;
    if (a3 == NULL) {
        return 1;
    }
    v1 = (struct s_141215c30_0 *)sub_141215d50(a3, "digest");
    if (v1 != NULL) {
        local_170 = 0;
        local_168 = 0;
        local_160 = 0;
        local_158 = 0;
        local_150 = 0;
        local_148 = 0;
        local_140 = 0;
        local_180 = (uint64_t)&local_170;
        memset(local_138, 0, 256) /* likely */;
        local_178 = (uint64_t)local_138;
        v2 = (struct s_141215c30_0 *)sub_141215d50(a3, "properties");
        if ((uint32_t)sub_141215c30(v1, &local_180, 50) == 0) {
            return 0;
        }
        if (v2 != NULL) {
            if ((uint32_t)sub_141215c30(v2, &local_178, 256) == 0) {
                return 0;
            }
        }
        if ((uint32_t)ecdsa_setup_md(a1, &local_170, local_138) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141215ab0_0 *)sub_141215d50(a3, "digest-size");
    if (v3 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215960(v3, &local_188) == 0) {
        return 0;
    }
    v4 = local_188;
    if ((a1->f0x4c_8 & 1) != 0 || v4 == a1->f0x160_64) {
        a1->f0x160_64 = v4;
        return 1;
    }
    return 0;
}
