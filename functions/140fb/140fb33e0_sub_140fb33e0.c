/* sub_140fb33e0 @ 0x140fb33e0
 * 603 bytes, 9 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb33fe EnterCriticalSection (import)
 *   0x140fb3407 sub_140fa1e80
 *   0x140fb3447 sub_140fa2520
 *   0x140fb3485 sub_140fa1b60
 *   0x140fb34dc sub_140fa2520
 *   0x140fb351e sub_140fa1b60
 *   0x140fb3558 sub_140fa2520
 *   0x140fb3599 sub_140fa1b60
 *   0x140fb35d3 sub_140fa2520
 *   0x140fb3611 sub_140fa1b60
 *   0x140fb361a sub_140fa30a0
 *   0x140fb361f LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17518 "CAkAudioMgr::PerformPrologue"
 *   0x141f17538 "CAkAudioMgr::BeginPerform"
 *   0x141f17558 "CAkAudioMgr::EndPerform"
 *   0x141f17570 "CAkAudioMgr::PerformEpilogue"
 * globals:
 *   0x141f17658 g_141f17658 stored
 *   0x141f17668 g_141f17668 stored
 *   0x141f17678 g_141f17678 stored
 *   0x141f17688 g_141f17688 stored
 * interface:
 *   signature: void sub_140fb33e0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb70f0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb33e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb33e0_32) == 16, "");

struct class_141f17658; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141f17668; /* likely: a class, its layout is in types.h */

struct class_141f17678; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

struct class_141f17688; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fb33e0 sub_140fb33e0 (603 bytes)
// likely: that there is no result (heuristic)
void sub_140fb33e0(void *a1, uint8_t a2)
{
    struct s_140fb33e0_32 *v1;
    struct class_141f17658 *v2;
    uint64_t v3, v6, v8, v10;
    struct class_141f17668 *v4;
    uint128_t v5;
    struct class_141f17678 *v7;
    struct class_141f17688 *v9;
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    EnterCriticalSection() /* likely */;
    v1 = (struct s_140fb33e0_32 *)sub_140fa1e80(local_38);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_2, &shadow_0, 16, 8, "CAkAudioMgr::PerformPrologue", 0, 1);
    v2 = (struct class_141f17658 *)shadow_2;
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)a1;
        v2->vt = (void *)&g_141f17658;
    }
    v3 = v1->f0x8_64;
    shadow_2 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_78, &shadow_2, 1, v3);
    *(uint32_u *)&local_88[9] = *(uint32_u *)&local_88[9];
    *(uint16_u *)&local_88[13] = *(uint16_u *)&local_88[13];
    *(uint8_t *)&local_88[15] = *(uint8_t *)&local_88[15];
    *(ptr_u *)local_88 = a1;
    *(uint8_t *)&local_88[8] = a2;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_2, &shadow_0, 24, 8, "CAkAudioMgr::BeginPerform", 0, 1);
    v4 = (struct class_141f17668 *)shadow_2;
    if (v4 != NULL) {
        v5 = *(uint128_u *)local_88;
        v4->vt = (void *)&g_141f17668;
        *(uint128_u *)((void *)v4 + 8) = v5;
    }
    v6 = local_70;
    shadow_2 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_68, &shadow_2, 1, v6);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_2, &shadow_0, 16, 8, "CAkAudioMgr::EndPerform", 0, 1);
    v7 = (struct class_141f17678 *)shadow_2;
    if (v7 != NULL) {
        v7->vt = (void *)&g_141f17678;
        v7->f0x8_8 = shadow_1;
    }
    v8 = local_60;
    shadow_2 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_58, &shadow_2, 1, v8);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_2, &shadow_0, 16, 8, "CAkAudioMgr::PerformEpilogue", 0, 1);
    v9 = (struct class_141f17688 *)shadow_2;
    if (v9 != NULL) {
        v9->f0x8_64 = (uint64_t)a1;
        v9->vt = (void *)&g_141f17688;
    }
    v10 = local_50;
    shadow_2 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(local_48, &shadow_2, 1, v10);
    sub_140fa30a0(local_48);
    LeaveCriticalSection() /* likely */;
    return;
}
