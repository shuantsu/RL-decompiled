/* sub_14125d0e0 @ 0x14125d0e0
 * source (likely, from 1 reporter call): crypto\ec\ec_ameth.c:122
 * contains code of (likely; no name: none is this function's alone): eckey_pub_decode (crypto\ec\ec_ameth.c:122)
 * 256 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d0eb __chkstk
 *   0x14125d117 sub_1411e7a70
 *   0x14125d13a sub_1411e6560
 *   0x14125d152 sub_1412549d0
 *   0x14125d170 o2i_ECPublicKey
 *   0x14125d17a sub_1411f1920
 *   0x14125d192 sub_1411f1a40
 *   0x14125d1a2 sub_1411f1b40
 *   0x14125d1ac sub_1412270e0
 *   0x14125d1cb sub_1411f9cb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8fa70 "eckey_pub_decode"
 * interface:
 *   signature: i32@rax sub_14125d0e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411e7a70_2; /* likely: accessed elsewhere (types.h) */

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_14127c810_16; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d0e0 sub_14125d0e0 (256 bytes)
// likely: the result (heuristic)
int32_t sub_14125d0e0(struct s_1411f9cb0_0 *a1, struct s_1411e7a70_2 *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_18 = 0;
    local_20 = 0;
    local_28 = 0;
    if ((uint32_t)sub_1411e7a70(&local_20, &local_28, a2) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411e6560(0, &local_18, &shadow_2, &local_10, a2) == 0) {
        return 0;
    }
    v1 = sub_1412549d0(local_10, local_20, local_28);
    shadow_3 = v1;
    if (v1 != 0) {
        if (o2i_ECPublicKey(&shadow_3, &local_18, shadow_2) != 0) {
            sub_1411f9cb0(a1, 408, shadow_3);
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_ameth.c", 122, "eckey_pub_decode");
        sub_1411f1b40(16, 142, 0) /* likely */;
        sub_1412270e0(shadow_3);
    }
    return 0;
}
