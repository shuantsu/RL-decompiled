/* sub_140edf020 @ 0x140edf020
 * 592 bytes, 32 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edf042 sub_140f52920
 *   0x140edf07f (indirect)
 *   0x140edf0a4 sub_140338d40
 *   0x140edf0c1 sub_14038f5c0
 *   0x140edf12f class_141b5e8a8::class_141b5e8a8
 *   0x140edf156 sub_1403ad9a0
 *   0x140edf162 sub_1403ae6f0
 *   0x140edf184 sub_1403ad9a0
 *   0x140edf190 sub_1403ae6f0
 *   0x140edf1a2 sub_14033a060
 *   0x140edf1f6 (indirect)
 *   0x140edf22f (indirect)
 * structure: 18 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e944e2 u"ProductTemplate_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142516140 g_142516140 read|write 8
 * interface:
 *   signature: void sub_140edf020(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f11e10_34 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140edf020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140edf020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf020_32) == 144, "");

struct s_140edf020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140edf020_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140edf020_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf020_33) == 156, "");

struct s_140edf020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf020_34) == 492, "");

struct s_140edf020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edf020_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf020_35) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140edf020 sub_140edf020 (592 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140edf020(void *a1, void *a2)
{
    struct s_140edf020_32 *v1;
    struct s_140edf020_33 *v2;
    struct s_140edf020_35 *v3;
    void *v4, *v7, *v8;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    uint64_t v9;

    v1 = (struct s_140edf020_32 *)sub_140f52920();
    for (;;) {
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_140edf020_33 *)v1->f0x88_64;
        if (v2 == NULL) {
            v1 = (struct s_140edf020_32 *)VCALL(v1, 82)(v1) /* likely */;
            continue;
        }
        do {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) == 0) goto continue_140edf070;
            if (v2 == NULL) {
                return;
            }
            for (;;) {
                v3 = (struct s_140edf020_35 *)sub_140338d40(v2);
                v4 = *(ptr_u *)&g_142516140;
                if (v4 == NULL) {
                    v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    if (v5 == NULL) {
                        v6 = NULL;
                    } else {
                        v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 312, 0, 0, u"ProductTemplate_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ed7d90__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_142516140 = v6;
                    v7 = *(ptr_u *)&g_142471e78;
                    if (v7 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v7 = *(ptr_u *)&g_142471e78;
                        v6 = *(ptr_u *)&g_142516140;
                    }
                    if (v7 != NULL) {
                        v8 = v7;
                    } else {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v8 = *(ptr_u *)&g_142471e78;
                    }
                    sub_14033a060(v8, v6, v7);
                    v4 = *(ptr_u *)&g_142516140;
                }
                if (v3 != NULL) {
                    while (v3 != v4) {
                        v3 = (struct s_140edf020_35 *)v3->f0x80_64;
                        if (v3 == NULL) goto L_b23;
                    }
                    v9 = (int32_t)v2->f0x98_32;
                    VCALL(v2, 94)(v2, a1 + v9, a2 + v9, 0, a1, 0) /* likely */;
                }
            L_b23:
                v2 = (struct s_140edf020_33 *)v2->f0x60_64;
                if (v1 == NULL) goto L_b30;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto L_b30;
                        v2 = (struct s_140edf020_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_140edf020_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_140edf020_33 *)v1->f0x88_64;
                }
            L_b30:
                if (v2 == NULL) {
                    return;
                }
            }
        continue_140edf070:
            v2 = (struct s_140edf020_33 *)v2->f0x60_64;
        } while (v2 != NULL);
        v1 = (struct s_140edf020_32 *)VCALL(v1, 82)(v1) /* likely */;
    }
}
