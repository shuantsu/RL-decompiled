/* sub_1412c9c30 @ 0x1412c9c30
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_ossl.c:351
 * 216 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9c46 __chkstk
 *   0x1412c9c68 sub_14127a510
 *   0x1412c9c86 sub_14127b5d0
 *   0x1412c9c9a sub_14127c1d0
 *   0x1412c9cb0 memcmp (import)
 *   0x1412c9cc8 sub_14127caa0
 *   0x1412c9ce1 sub_1411e1720
 *   0x1412c9ceb sub_14127a4a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 * interface:
 *   signature: i32@rax sub_1412c9c30(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c9c30 sub_1412c9c30 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1412c9c30(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_10 = a4;
    local_18 = 0;
    v1 = sub_14127a510();
    shadow_3 = v1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    if (sub_14127b5d0(&shadow_3, &local_10, a5) == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_14127c1d0(shadow_3, &local_18);
        if ((uint32_t)v3 != a5) {
            v2 = 0xffffffff;
        } else if ((uint32_t)memcmp(a4, local_18, (int64_t)v3) /* likely */ != 0) {
            v2 = 0xffffffff;
        } else {
            v2 = (uint32_t)sub_14127caa0(a2, a3, shadow_3, a6);
        }
    }
    sub_1411e1720();
    sub_14127a4a0(shadow_3);
    return v2;
}
