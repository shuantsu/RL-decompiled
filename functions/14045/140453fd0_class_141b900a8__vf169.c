/* class_141b900a8::vf169 @ 0x140453fd0
 * name: class_141b900a8::vf169 (vtable); C name class_141b900a8__vf169
 * 686 bytes, 36 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045403f sub_1405b61e0
 *   0x14045404b sub_1405ba710
 *   0x140454094 sub_14038f5c0
 *   0x140454101 class_141b5e8a8::class_141b5e8a8
 *   0x140454127 sub_1403ad9a0
 *   0x140454133 sub_1403ae6f0
 *   0x140454159 sub_1405b61e0
 *   0x140454165 sub_1405ba710
 *   0x140454177 sub_14033a060
 *   0x1404541fa sub_1402d7bd0
 *   0x140454223 sub_140324c10
 * structure: 22 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141b8a1ea u"DecalActorBase"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f3a50 g_1424f3a50 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141b900a8 (slot 169, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 169 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 169 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i32@rax class_141b900a8__vf169(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140453fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140453fd0_1) == 108, "");

struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x368_64, f0x370_32, f0x374_32 */

struct s_140453fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140453fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140453fd0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140453fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140453fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140453fd0_33) == 136, "");

// 0x140453fd0 class_141b900a8__vf169 (686 bytes)
// likely: the result (heuristic)
int32_t class_141b900a8__vf169(struct class_141b900a8 *this, struct s_140453fd0_1 *a2)
{
    uint64_t v1, v10, v19, v20;
    void *v2, *v6, *v11, *v14;
    int32_t v3, v13, v15, v16, v17, v18, v21;
    uint32_t v4;
    struct s_140453fd0_32 *v5;
    struct s_140453fd0_33 *v7, *v12;
    struct class_141b5e8a8 *v8;
    struct class_141b5e8a8 *v9;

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
        if (v5 == NULL) goto continue_b34;
        if (*(uint64_u *)&g_1424f7ea8 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v2 = *(ptr_u *)&g_1424f3a50;
        }
        v6 = *(ptr_u *)&g_1424f7ea8;
        if (v6 != NULL) {
            v7 = (struct s_140453fd0_33 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b34;
            while (v7 != v6) {
                v7 = (struct s_140453fd0_33 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b34;
            }
        }
        if (v2 == NULL) {
            v8 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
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
            if (v2 == NULL) goto continue_b34;
        }
        v12 = (struct s_140453fd0_33 *)v5->f0x50_64;
        while (v12 != NULL) {
            if (v12 == v2) goto continue_b34;
            v12 = (struct s_140453fd0_33 *)v12->f0x80_64;
        }
        v13 = this->f0x370_32;
        if (v13 >= 1) {
            v14 = (void *)this->f0x368_64;
            v15 = 0;
            do {
                if (*(uint64_u *)v14 == (uint64_t)v5) goto L_b33;
                v16 = v15 + 1;
                v14 = v14 + 8;
                v15 = v16;
            } while (v15 < v13);
        }
        v17 = v13 + 1;
        this->f0x370_32 = v17;
        v18 = this->f0x374_32;
        if (v17 > v18) {
            v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 8);
            this->f0x374_32 = v19;
            v20 = this->f0x368_64;
            if (v20 != 0 || (int32_t)v19 >= 1) {
                this->f0x368_64 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x368_64 + ((int64_t)v13 << 3)) = v5;
        v2 = *(ptr_u *)&g_1424f3a50;
    L_b33:
        v4 = 1;
    continue_b34:
        v21 = v3 + 1;
        v1 = v1 + 8;
        v3 = v21;
    } while (v3 < (int32_t)a2->f0x68_32);
    return v4;
}
