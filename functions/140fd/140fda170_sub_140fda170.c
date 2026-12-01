/* sub_140fda170 @ 0x140fda170
 * 332 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda19b sub_140fa2090
 *   0x140fda1af sub_140fa2090
 *   0x140fda1de __chkstk
 *   0x140fda201 sub_140fa1ea0
 *   0x140fda24d sub_140fa2520
 *   0x140fda279 sub_140fa2340
 *   0x140fda297 sub_140fa1fd0
 *   0x140fda2a0 sub_140fa1f20
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a568 "VoiceGraph"
 * globals:
 *   0x141f1a598 g_141f1a598 stored
 * interface:
 *   signature: i64@rax sub_140fda170(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1fd0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa1ea0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1a598; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140fda170 sub_140fda170 (332 bytes)
// likely: the result (heuristic)
struct s_140fa1fd0_1 *sub_140fda170(struct s_140fa1fd0_1 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12;
    uint32_t v2, v3, v9;
    struct class_141f1a598 *v13;
    uint8_t local_98[64];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_1 = rbx;
    v1 = sub_140fa2090(1);
    v2 = a5;
    if ((uint32_t)v1 >= v2) {
        v3 = v2;
    } else {
        v3 = (uint32_t)sub_140fa2090(1);
    }
    v4 = v3;
    v5 = v4 << 3;
    v6 = v5 + 15;
    if (v6 <= v5) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_98 - (v6 & 0xfffffffffffffff0);
    v8 = v7 + 32;
    *(uint32_u *)v8 = 1;
    sub_140fa1ea0(local_58, v7 + 64, v3, "VoiceGraph", 1);
    *(uint32_u *)a4 = v2;
    if (v3 != 0) {
        v9 = a6;
        v10 = 0;
        v11 = 0;
        do {
            v12 = local_50;
            *(uint32_u *)(v7 + 48) = 1;
            *(uint32_u *)(v7 + 40) = v9;
            *(uint64_u *)v8 = 0;
            sub_140fa2520(&shadow_3, v12 + v10, 24, 8, 0, v9, 1);
            v13 = (struct class_141f1a598 *)shadow_3;
            if (v13 != NULL) {
                v13->vt = (void *)&g_141f1a598;
                v13->f0x8_64 = (uint64_t)a4;
                v13->f0x10_64 = a3;
            }
            sub_140fa2350(local_58, *(uint64_u *)(v11 + local_50));
            v10 = v10 + 8;
            v11 = v11 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1 = (struct s_140fa1fd0_1 *)shadow_0;
    }
    sub_140fa1fd0(local_58, a1);
    sub_140fa1f20(local_58);
    return a1;
}
