/* sub_140fd6fe0 @ 0x140fd6fe0
 * 683 bytes, 27 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd704d __chkstk
 *   0x140fd7070 sub_140fa1ea0
 *   0x140fd70c4 sub_140fa2520
 *   0x140fd70e7 sub_140fa2340
 *   0x140fd7117 __chkstk
 *   0x140fd712c memset (import)
 *   0x140fd713c sub_14104c510
 *   0x140fd715b sub_14104c600
 *   0x140fd7180 sub_140fa1fb0
 *   0x140fd7190 sub_14104c470
 *   0x140fd71ae sub_140fa1f90
 *   0x140fd71c4 sub_140fa1fd0
 *   0x140fd720a sub_140fa2520
 *   0x140fd725c sub_140fa1b60
 *   0x140fd7265 sub_140fa1f20
 *   0x140fd726c sub_140fa1d30
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a528 "AK BusTask Graph"
 *   0x141f1a540 "CAkLEngine::ReleaseBuffersAndFeedback"
 * globals:
 *   0x141f1a588 g_141f1a588 stored
 *   0x141f1a5c8 g_141f1a5c8 stored
 *   0x142518591 g_142518591 read 1
 *   0x1425185b0 g_1425185b0 read 8
 *   0x1425185c8 g_1425185c8 arg
 * interface:
 *   signature: i64@rax sub_140fd6fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa1d30_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1a588; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct class_141f1a5c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x140fd6fe0 sub_140fd6fe0 (683 bytes)
// likely: the result (heuristic)
uint64_t sub_140fd6fe0(struct s_140fa1b60_0 *a1, struct s_140fa1d30_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint32_t v1, v16, v17, v18, v19;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v21;
    void *v10;
    struct class_141f1a588 *v11;
    int32_t v12;
    struct class_141f1a5c8 *v20;
    uint8_t local_e8[64];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = *(uint64_u *)&g_1425185b0;
    shadow_1 = rbx;
    v2 = v1 == 0;
    if (v2) {
        sub_140fa1d30(a1, a2);
        return (uint64_t)a1;
    }
    if (*(uint8_t *)&g_142518591 != 0) {
        sub_140fa1d30(a1, a2);
        return (uint64_t)a1;
    }
    v3 = v1;
    v4 = v3 << 3;
    v5 = v4 + 15;
    if (v5 <= v4) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_e8 - (v5 & 0xfffffffffffffff0);
    v7 = v6 + 32;
    *(uint32_u *)v7 = 1;
    sub_140fa1ea0(local_98, v6 + 64, v1, "AK BusTask Graph", 1);
    if ((int32_t)v1 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)local_90;
            *(uint32_u *)(v6 + 48) = 1;
            *(uint32_u *)(v6 + 40) = 12;
            *(uint64_u *)v7 = 0;
            sub_140fa2520(shadow_2, v10 + (v8 << 3), 16, 8, 0, 12, 1);
            v11 = *(ptr_u *)shadow_2;
            if (v11 != NULL) {
                v11->vt = (void *)&g_141f1a588;
                v11->f0x8_32 = v8;
            }
            sub_140fa2350(local_98, *(uint64_u *)(v9 + local_90));
            v12 = (uint32_t)v8 + 1;
            v8 = (uint32_t)v12;
            v9 = v9 + 8;
        } while (v12 < (int32_t)v1);
        a1 = (struct s_140fa1b60_0 *)shadow_0;
    }
    v13 = v3 + 15;
    if (v13 <= v3) {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v6 - (v13 & 0xfffffffffffffff0);
    v15 = v14 + 64;
    memset(v15, 0, v3) /* likely */;
    sub_14104c510(&local_78, &g_1425185c8);
    for (;;) {
        sub_14104c600(&local_58, &g_1425185c8);
        v16 = local_74;
        v17 = local_78;
        if (local_60 == local_40 && v17 == local_58 && v16 == local_54) break;
        sub_140fa1fb0(local_98, v17, v16);
        *(uint8_t *)(local_78 + v15) = 1;
        sub_14104c470(&local_78);
    }
    if (!v2) {
        v18 = 0;
        do {
            if (*(uint8_t *)v15 == 0) {
                sub_140fa1f90(local_98, v18, a2);
            }
            v19 = v18 + 1;
            v15 = v15 + 1;
            v18 = v19;
        } while (v18 < v1);
    }
    sub_140fa1fd0(local_98, local_a8);
    *(uint32_u *)(v14 + 48) = 1;
    *(uint32_u *)(v14 + 40) = 0;
    *(ptr_u *)(v14 + 32) = "CAkLEngine::ReleaseBuffersAndFeedback";
    *(uint64_u *)shadow_2 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_3, shadow_2, 16, 8, "CAkLEngine::ReleaseBuffersAndFeedback", 0, 1);
    v20 = (struct class_141f1a5c8 *)shadow_3;
    if (v20 != NULL) {
        v20->vt = (void *)&g_141f1a5c8;
        v20->f0x8_8 = *(uint8_t *)shadow_2;
    }
    v21 = local_a0;
    shadow_3 = *(uint64_u *)shadow_2;
    *(uint64_u *)shadow_2 = 0xffffffffffffffff;
    sub_140fa1b60(a1, &shadow_3, 1, v21);
    sub_140fa1f20(local_98);
    return (uint64_t)a1;
}
