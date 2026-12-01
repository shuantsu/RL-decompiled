/* sub_140501350 @ 0x140501350
 * 475 bytes, 17 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140501364 sub_1404631f0
 *   0x1405013b4 sub_14038f5c0
 *   0x14050142c class_141b5e8a8::class_141b5e8a8
 *   0x140501439 GetOutermost
 *   0x140501447 GetOutermost
 *   0x14050144f sub_1403ada40
 *   0x140501493 sub_1403ad9a0
 *   0x14050149f sub_1403ae6f0
 *   0x1405014b2 sub_1404631f0
 *   0x1405014c0 sub_14033a060
 *   0x1405014cc sub_1403ada40
 *   0x1405014fd sub_1403b9410
 *   0x140501515 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bd4692 u"MaterialInstanceConstant"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f5df8 g_1424f5df8 read|write 8
 * interface:
 *   signature: i64@rax sub_140501350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140501350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140501350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501350_0) == 88, "");

struct s_140501350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140501350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501350_32) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140501350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140501350_33) == 300, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140501350 sub_140501350 (475 bytes)
// likely: the result (heuristic)
void *sub_140501350(struct s_140501350_0 *a1)
{
    uint64_t v1, v4, v5, v9;
    struct s_140501350_32 *v2;
    uint32_t v3;
    struct s_1403b9410_0 *v6;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    struct s_1403b9410_1 *v10;
    void *v11;

    if (a1 != NULL) {
        v1 = sub_1404631f0();
        if (v1 != 0) {
            v2 = (struct s_140501350_32 *)a1->f0x50_64;
            if (v2 == NULL) goto L_b6;
            while ((uint64_t)v2 != v1) {
                v2 = (struct s_140501350_32 *)v2->f0x80_64;
                if (v2 == NULL) goto L_b6;
            }
        }
        v3 = *(uint32_u *)(GetOutermost(a1) + 296);
        v4 = GetOutermost(a1);
        v5 = sub_1403ada40();
        if ((v3 >> 17) & 1 || v4 == v5) {
            return (void *)a1;
        }
    }
L_b6:
    v6 = *(ptr_u *)&g_1424f5df8;
    if (v6 == NULL) {
        v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 864, 0, 0, u"MaterialInstanceConstant", u"Engine", u"Engine", 0x408408400004000, class_141bd65c8__ctor_3, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424f5df8 = v8;
        v9 = *(uint64_u *)&g_142471e78;
        if (v9 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v9 = *(uint64_u *)&g_142471e78;
            v8 = *(ptr_u *)&g_1424f5df8;
        }
        sub_14033a060(sub_1404631f0(), v8, v9);
        v6 = *(ptr_u *)&g_1424f5df8;
    }
    v10 = (struct s_1403b9410_1 *)sub_1403ada40();
    v11 = (void *)sub_1403b9410(v6, v10, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    VCALL(v11, 127)(v11, a1) /* likely */;
    return v11;
}
