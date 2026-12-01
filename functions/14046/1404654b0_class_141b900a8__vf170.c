/* class_141b900a8::vf170 @ 0x1404654b0
 * name: class_141b900a8::vf170 (vtable); C name class_141b900a8__vf170
 * 561 bytes, 25 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046551a sub_1405b61e0
 *   0x140465526 sub_1405ba710
 *   0x14046559d sub_14038f5c0
 *   0x14046560d class_141b5e8a8::class_141b5e8a8
 *   0x14046562f sub_1403ad9a0
 *   0x14046563b sub_1403ae6f0
 *   0x140465661 sub_1405b61e0
 *   0x14046566d sub_1405ba710
 *   0x14046567f sub_14033a060
 *   0x1404656ca sub_14030d350
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b8a1ea u"DecalActorBase"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f3a50 g_1424f3a50 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141b900a8 (slot 170, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 170 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 170 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i32@rax class_141b900a8__vf170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404654b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404654b0_1) == 108, "");

struct class_141b900a8; /* likely: a class, its layout is in types.h */

struct s_1404654b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404654b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404654b0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404654b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404654b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404654b0_33) == 136, "");

// 0x1404654b0 class_141b900a8__vf170 (561 bytes)
// likely: the result (heuristic)
int32_t class_141b900a8__vf170(struct class_141b900a8 *this, struct s_1404654b0_1 *a2)
{
    uint64_t v1, v10;
    void *v2, *v6, *v11;
    int32_t v3, v13;
    uint32_t v4;
    struct s_1404654b0_32 *v5;
    struct s_1404654b0_33 *v7, *v12;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return 0;
    }
    if ((int32_t)a2->f0x68_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = *(ptr_u *)&g_1424f3a50;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1 + a2->f0x60_64);
        if (v5 == NULL) {
            shadow_1 = 0;
        } else {
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v2 = *(ptr_u *)&g_1424f3a50;
            }
            v6 = *(ptr_u *)&g_1424f7ea8;
            if (v6 != NULL) {
                v7 = (struct s_1404654b0_33 *)v5->f0x50_64;
                if (v7 == NULL) {
                    shadow_1 = 0;
                    goto continue_b11;
                }
                while (v7 != v6) {
                    v7 = (struct s_1404654b0_33 *)v7->f0x80_64;
                    if (v7 == NULL) {
                        shadow_1 = 0;
                        goto continue_b11;
                    }
                }
            }
            shadow_1 = (uint64_t)v5;
            if (v2 == NULL) {
                v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                shadow_2 = (uint64_t)v8;
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v8, 0, 632, 1, 0, u"DecalActorBase", u"Engine", u"Engine", 0x408408400004000, class_141b8eca0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f3a50 = v9;
                v10 = *(uint64_u *)&g_142471e78;
                if (v10 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v10 = *(uint64_u *)&g_142471e78;
                    v9 = *(ptr_u *)&g_1424f3a50;
                }
                v11 = *(ptr_u *)&g_1424f7ea8;
                if (v11 == NULL) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                    v11 = *(ptr_u *)&g_1424f7ea8;
                }
                sub_14033a060(v11, v9, v10);
                v2 = *(ptr_u *)&g_1424f3a50;
                if (v2 == NULL) goto continue_b11;
            }
            v12 = (struct s_1404654b0_33 *)v5->f0x50_64;
            if (v12 == NULL) {
                sub_14030d350((void *)this + 872, &shadow_1);
                v2 = *(ptr_u *)&g_1424f3a50;
                v4 = 1;
            } else {
                while (v12 != v2) {
                    v12 = (struct s_1404654b0_33 *)v12->f0x80_64;
                    if (v12 == NULL) {
                        sub_14030d350((void *)this + 872, &shadow_1);
                        v2 = *(ptr_u *)&g_1424f3a50;
                        v4 = 1;
                        break;
                    }
                }
            }
        }
    continue_b11:
        v13 = v3 + 1;
        v1 = v1 + 8;
        v3 = v13;
    } while (v3 < (int32_t)a2->f0x68_32);
    return v4;
}
