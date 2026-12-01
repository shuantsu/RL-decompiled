/* sub_140fb1140 @ 0x140fb1140
 * 585 bytes, 15 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb1151 sub_140fa2eb0
 *   0x140fb1167 sub_140fac940
 *   0x140fb1173 sub_140fddaa0
 *   0x140fb1182 sub_140fd7290
 *   0x140fb1190 sub_14102e120
 *   0x140fb11c3 sub_141087ee0
 *   0x140fb11d1 sub_140fa0230
 *   0x140fb1211 sub_140fa2520
 *   0x140fb124f sub_140fa1b60
 *   0x140fb128c sub_140fa2520
 *   0x140fb12d5 sub_140fa1b60
 *   0x140fb1312 sub_140fa2520
 *   0x140fb134f sub_140fa1b60
 *   0x140fb135c LeaveCriticalSection (import)
 *   0x140fb1374 sub_140fa1d60
 *   0x140fb1379 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f175f8 "CAkAudioMgr::ProcessAllCommands"
 *   0x141f17618 "CAkAudioMgr::EndRender"
 *   0x141f17630 "CAkAudioMgr::EndPerformIteration"
 * globals:
 *   0x141f176c8 g_141f176c8 stored
 *   0x141f176d8 g_141f176d8 stored
 *   0x141f176e8 g_141f176e8 stored
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142518a64 g_142518a64 read 1
 * interface:
 *   signature: i64@rax sub_140fb1140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb1140_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[180];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1140_32) == 189, "");

struct s_140fb1140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1140_33) == 16, "");

struct class_141f176c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141f176d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141f176e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fb1140 sub_140fb1140 (585 bytes)
// likely: the result (heuristic)
struct s_140fa1b60_0 *sub_140fb1140(void *a1, struct s_140fa1b60_0 *a2)
{
    struct s_140fb1140_32 *v1, *v2;
    struct s_140fb1140_33 *v3;
    struct class_141f176c8 *v4;
    uint64_t v5, v7, v9;
    struct class_141f176d8 *v6;
    struct class_141f176e8 *v8;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140fa2eb0();
    v1 = *(ptr_u *)a1;
    if (v1->f0xbc_8 != 0 && v1->f0x0_32 != 0) {
        sub_140fac940();
        sub_140fddaa0();
        *(uint8_t *)(*(uint64_u *)a1 + 188) = 0;
    }
    sub_140fd7290();
    if (*(uint8_t *)&g_142518a64 != 0) {
        sub_14102e120();
    }
    v2 = *(ptr_u *)a1;
    if (v2->f0x0_32 == 0 || (int32_t)v2->f0x4_32 > *(uint16_u *)&g_14238fe7c) {
        sub_140fa1d60(a2, 1);
        LeaveCriticalSection(a2, 1) /* likely */;
        return a2;
    }
    sub_141087ee0(0);
    v3 = (struct s_140fb1140_33 *)sub_140fa0230(local_28, 16, __noarg);
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, shadow_0, 16, 8, "CAkAudioMgr::ProcessAllCommands", 0, 1);
    v4 = (struct class_141f176c8 *)shadow_1;
    if (v4 != NULL) {
        v4->f0x8_64 = (uint64_t)v2;
        v4->vt = (void *)&g_141f176c8;
    }
    v5 = v3->f0x8_64;
    shadow_1 = *(uint64_u *)shadow_0;
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_48, &shadow_1, 1, v5);
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, shadow_0, 16, 8, "CAkAudioMgr::EndRender", 0, 1);
    v6 = (struct class_141f176d8 *)shadow_1;
    if (v6 != NULL) {
        v6->vt = (void *)&g_141f176d8;
        v6->f0x8_8 = *(uint8_t *)shadow_0;
    }
    v7 = local_40;
    shadow_1 = *(uint64_u *)shadow_0;
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_38, &shadow_1, 1, v7);
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_1, shadow_0, 16, 8, "CAkAudioMgr::EndPerformIteration", 0, 1);
    v8 = (struct class_141f176e8 *)shadow_1;
    if (v8 != NULL) {
        v8->f0x8_64 = (uint64_t)v2;
        v8->vt = (void *)&g_141f176e8;
    }
    v9 = local_30;
    shadow_1 = *(uint64_u *)shadow_0;
    *(uint64_u *)shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(a2, &shadow_1, 1, v9);
    LeaveCriticalSection() /* likely */;
    return a2;
}
