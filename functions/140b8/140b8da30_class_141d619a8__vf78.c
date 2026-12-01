/* class_141d619a8::vf78 @ 0x140b8da30
 * name: class_141d619a8::vf78 (vtable); C name class_141d619a8__vf78
 * 400 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8da56 class_141c2fab0::vf78
 *   0x140b8da7c sub_14038f5c0
 *   0x140b8daf2 class_141b5e8a8::class_141b5e8a8
 *   0x140b8db14 sub_1403ad9a0
 *   0x140b8db20 sub_1403ae6f0
 *   0x140b8db42 sub_1405b61e0
 *   0x140b8db4e sub_1405ba710
 *   0x140b8db60 sub_14033a060
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d60cea u"SpeedTreeActor"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x142509dc0 g_142509dc0 read|write 8
 * class: class_141d619a8 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d619a8 vtable_141d619a8 [code]
 * interface:
 *   signature: i64@rax class_141d619a8__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d619a8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140b8da30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b8da30_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140b8da30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8da30_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b8da30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b8da30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8da30_33) == 136, "");

struct s_140b8da30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8da30_34) == 608, "");

// 0x140b8da30 class_141d619a8__vf78 (400 bytes)
// likely: the result (heuristic)
uint64_t class_141d619a8__vf78(struct class_141d619a8 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_140b8da30_32 *v1;
    void *v2, *v6;
    struct class_141b5e8a8 *v3;
    struct class_141b5e8a8 *v4;
    uint64_t v5;
    struct s_140b8da30_33 *v7;

    if (this->f0xa0_64 != 0) {
        v1 = (struct s_140b8da30_32 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = *(ptr_u *)&g_142509dc0;
        if (v2 == NULL) {
            v3 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v3, 0, 624, 0, 0, u"SpeedTreeActor", u"Engine", u"Engine", 0x408408400004000, class_141bd5ae0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_142509dc0 = v4;
            v5 = *(uint64_u *)&g_142471e78;
            if (v5 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(uint64_u *)&g_142471e78;
                v4 = *(ptr_u *)&g_142509dc0;
            }
            v6 = *(ptr_u *)&g_1424f7ea8;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v6 = *(ptr_u *)&g_1424f7ea8;
            }
            sub_14033a060(v6, v4, v5);
            v2 = *(ptr_u *)&g_142509dc0;
            if (v2 == NULL) {
                *(uint64_u *)(v1->f0x268_64 + 600) = this->f0xa0_64;
                return (uint64_t)v1;
            }
        }
        v7 = (struct s_140b8da30_33 *)v1->f0x50_64;
        if (v7 == NULL) {
            return (uint64_t)v1;
        }
        do {
            if (v7 == v2) {
                *(uint64_u *)(v1->f0x268_64 + 600) = this->f0xa0_64;
                return (uint64_t)v1;
            }
            v7 = (struct s_140b8da30_33 *)v7->f0x80_64;
        } while (v7 != NULL);
    } else {
        v1 = NULL;
    }
    return (uint64_t)v1;
}
