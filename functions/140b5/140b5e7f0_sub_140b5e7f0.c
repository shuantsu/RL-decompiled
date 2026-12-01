/* sub_140b5e7f0 @ 0x140b5e7f0
 * 487 bytes, 15 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5e81d sub_1403a6150
 *   0x140b5e841 sub_1403a9c70
 *   0x140b5e854 (indirect)
 *   0x140b5e879 sub_14038f5c0
 *   0x140b5e8f0 class_141b5e8a8::class_141b5e8a8
 *   0x140b5e912 sub_1403ad9a0
 *   0x140b5e91e sub_1403ae6f0
 *   0x140b5e940 sub_1403ad9a0
 *   0x140b5e94c sub_1403ae6f0
 *   0x140b5e95e sub_14033a060
 *   0x140b5e9b2 sub_1403a9c70
 *   0x140b5e9c3 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d56542 u"OnlineEventTracker"
 *   0x141d56788 u"OnlineEventTracker"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fbd78 g_1424fbd78 read 8
 *   0x1424fc7b8 g_1424fc7b8 read 8
 *   0x142509790 g_142509790 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d57908 slot 79, class_141d8a4a8 slot 79, class_141e2bcf0 slot 79
 * vtable slots:
 *   slot 79 of 0x141d57908 vtable_141d57908 [code]
 *   slot 79 of 0x141d8a4a8 vtable_141d8a4a8 [code]
 *   slot 79 of 0x141e2bcf0 vtable_141e2bcf0 [code]
 * interface:
 *   signature: void sub_140b5e7f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5e7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e7f0_0) == 8, "");

struct s_140b5e7f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e7f0_32) == 8, "");

struct s_140b5e7f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b5e7f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e7f0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b5e7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b5e7f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e7f0_34) == 136, "");

// 0x140b5e7f0 sub_140b5e7f0 (487 bytes)
// likely: that there is no result (heuristic)
void sub_140b5e7f0(struct s_140b5e7f0_0 *a1)
{
    uint64_t v1, v9;
    struct s_140b5e7f0_33 *v2;
    void *v3, *v6, *v7;
    struct class_141b5e8a8 *v4;
    struct class_141b5e8a8 *v5;
    struct s_140b5e7f0_34 *v8;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_10 = 0;
    local_18 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnlineEventTracker", 1);
    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fbd78, 0), &local_18, 0) /* likely */;
    v2 = (struct s_140b5e7f0_33 *)local_10;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_142509790;
    if (v3 == NULL) {
        v4 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v4;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v4, 0, 96, 1, 0, u"OnlineEventTracker", u"Engine", u"Engine", 0x408408400004000, class_141a68418__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142509790 = v5;
        v6 = *(ptr_u *)&g_142471e78;
        if (v6 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v6 = *(ptr_u *)&g_142471e78;
            v5 = *(ptr_u *)&g_142509790;
        }
        if (v6 != NULL) {
            v7 = v6;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v7 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v7, v5, v6);
        v3 = *(ptr_u *)&g_142509790;
        if (v3 == NULL) goto L_b13;
    }
    v8 = (struct s_140b5e7f0_34 *)v2->f0x50_64;
    if (v8 == NULL) {
        return;
    }
    while (v8 != v3) {
        v8 = (struct s_140b5e7f0_34 *)v8->f0x80_64;
        if (v8 == NULL) {
            return;
        }
    }
L_b13:
    v9 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v9)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc7b8, 0), 0, 0) /* likely */;
    return;
}
