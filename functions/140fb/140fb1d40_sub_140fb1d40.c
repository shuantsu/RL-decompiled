/* sub_140fb1d40 @ 0x140fb1d40
 * 431 bytes, 7 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb1d5f sub_140fa1e80
 *   0x140fb1d9f sub_140fa2520
 *   0x140fb1ddd sub_140fa1b60
 *   0x140fb1e1a sub_140fa2520
 *   0x140fb1e58 sub_140fa1b60
 *   0x140fb1e95 sub_140fa2520
 *   0x140fb1ed2 sub_140fa1b60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17590 "CAkAudioMgr::BeginPerformIteration"
 *   0x141f175b8 "CAkAudioMgr::ProcessMsgQueue"
 *   0x141f175d8 "CAkAudioMgr::ProcessPlayCmds"
 * globals:
 *   0x141f17698 g_141f17698 stored
 *   0x141f176a8 g_141f176a8 stored
 *   0x141f176b8 g_141f176b8 stored
 * interface:
 *   signature: i64@rax sub_140fb1d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb1d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1d40_32) == 16, "");

struct class_141f17698; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141f176a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141f176b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fb1d40 sub_140fb1d40 (431 bytes)
// likely: the result (heuristic)
struct s_140fa1b60_0 *sub_140fb1d40(uint64_t a1, struct s_140fa1b60_0 *a2)
{
    struct s_140fb1d40_32 *v1;
    struct class_141f17698 *v2;
    uint64_t v3, v5, v7;
    struct class_141f176a8 *v4;
    struct class_141f176b8 *v6;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140fb1d40_32 *)sub_140fa1e80(local_28);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, &shadow_0, 16, 8, "CAkAudioMgr::BeginPerformIteration", 0, 1);
    v2 = (struct class_141f17698 *)shadow_1;
    if (v2 != NULL) {
        v2->f0x8_64 = a1;
        v2->vt = (void *)&g_141f17698;
    }
    v3 = v1->f0x8_64;
    shadow_1 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_48, &shadow_1, 1, v3);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, &shadow_0, 16, 8, "CAkAudioMgr::ProcessMsgQueue", 0, 1);
    v4 = (struct class_141f176a8 *)shadow_1;
    if (v4 != NULL) {
        v4->f0x8_64 = a1;
        v4->vt = (void *)&g_141f176a8;
    }
    v5 = local_40;
    shadow_1 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_38, &shadow_1, 1, v5);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, &shadow_0, 16, 8, "CAkAudioMgr::ProcessPlayCmds", 0, 1);
    v6 = (struct class_141f176b8 *)shadow_1;
    if (v6 != NULL) {
        v6->f0x8_64 = a1;
        v6->vt = (void *)&g_141f176b8;
    }
    v7 = local_30;
    shadow_1 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(a2, &shadow_1, 1, v7);
    return a2;
}
