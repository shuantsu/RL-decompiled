/* class_141c41498::vf144 @ 0x14060f8c0
 * name: class_141c41498::vf144 (vtable); C name class_141c41498__vf144
 * 764 bytes, 34 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419caf90
 * calls:
 *   0x14060f8e8 sub_140627eb0
 *   0x14060f91c sub_140627b80
 *   0x14060f983 sub_14038f5c0
 *   0x14060f9d8 class_141b5e8a8::class_141b5e8a8
 *   0x14060f9ff sub_1403ad9a0
 *   0x14060fa0b sub_1403ae6f0
 *   0x14060fa1e sub_140627eb0
 *   0x14060fa2c sub_14033a060
 *   0x14060fa85 sub_14038f5c0
 *   0x14060fada class_141b5e8a8::class_141b5e8a8
 *   0x14060fb01 sub_1403ad9a0
 *   0x14060fb0d sub_1403ae6f0
 *   0x14060fb20 sub_140627b80
 *   0x14060fb2e sub_14033a060
 *   0x14060fb60 sub_14038f5c0
 *   0x14060fb78 class_141c4a430::class_141c4a430
 *   0x14060fb99 (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c3eb32 u"AmbientSoundMovable"
 *   0x141c3eb8a u"AmbientSoundNonLoop"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb308 g_1424fb308 read|write 8
 *   0x1424fb318 g_1424fb318 read|write 8
 * class: class_141c41498 (slot 144, overrides class_141b98540::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141c41498 vtable_141c41498 [code]
 * interface:
 *   signature: i64@rax class_141c41498__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41498; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x268_32 */

struct s_14060f8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14060f8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f8c0_32) == 88, "");

struct s_14060f8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14060f8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f8c0_33) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141c4a430; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32 */

// 0x14060f8c0 class_141c41498__vf144 (764 bytes)
// likely: the result (heuristic)
uint64_t class_141c41498__vf144(struct class_141c41498 *this)
{
    struct s_14060f8c0_32 *v1, *v4, *v7, *v13;
    uint64_t v2, v5, v11, v17;
    struct s_14060f8c0_33 *v3, *v6, *v12, *v18;
    void *v8, *v14;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v15;
    struct class_141b5e8a8 *v16;
    struct class_141c4a430 *v19;
    struct class_141c4a430 *v20;

    v1 = (struct s_14060f8c0_32 *)this->f0x90_64;
    v2 = sub_140627eb0();
    if (v2 != 0) {
        v3 = (struct s_14060f8c0_33 *)v1->f0x50_64;
        while (v3 != NULL) {
            if ((uint64_t)v3 == v2) goto L_b30;
            v3 = (struct s_14060f8c0_33 *)v3->f0x80_64;
        }
        v4 = (struct s_14060f8c0_32 *)this->f0x90_64;
        v5 = sub_140627b80();
        if (v5 != 0) {
            v6 = (struct s_14060f8c0_33 *)v4->f0x50_64;
            while (v6 != NULL) {
                if ((uint64_t)v6 == v5) goto L_b30;
                v6 = (struct s_14060f8c0_33 *)v6->f0x80_64;
            }
            v7 = (struct s_14060f8c0_32 *)this->f0x90_64;
            v8 = *(ptr_u *)&g_1424fb318;
            if (v8 == NULL) {
                v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 664, 0, 0, u"AmbientSoundNonLoop", u"Engine", u"Engine", 0x408408400004000, class_141c43578__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fb318 = v10;
                v11 = *(uint64_u *)&g_142471e78;
                if (v11 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v11 = *(uint64_u *)&g_142471e78;
                    v10 = *(ptr_u *)&g_1424fb318;
                }
                sub_14033a060(sub_140627eb0(), v10, v11);
                v8 = *(ptr_u *)&g_1424fb318;
                if (v8 == NULL) goto L_b30;
            }
            v12 = (struct s_14060f8c0_33 *)v7->f0x50_64;
            while (v12 != NULL) {
                if (v12 == v8) goto L_b30;
                v12 = (struct s_14060f8c0_33 *)v12->f0x80_64;
            }
            v13 = (struct s_14060f8c0_32 *)this->f0x90_64;
            v14 = *(ptr_u *)&g_1424fb308;
            if (v14 == NULL) {
                v15 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                if (v15 == NULL) {
                    v16 = NULL;
                } else {
                    v16 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v15, 0, 640, 0, 0, u"AmbientSoundMovable", u"Engine", u"Engine", 0x408408400004000, class_141c42838__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424fb308 = v16;
                v17 = *(uint64_u *)&g_142471e78;
                if (v17 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(uint64_u *)&g_142471e78;
                    v16 = *(ptr_u *)&g_1424fb308;
                }
                sub_14033a060(sub_140627b80(), v16, v17);
                v14 = *(ptr_u *)&g_1424fb308;
                if (v14 == NULL) goto L_b30;
            }
            v18 = (struct s_14060f8c0_33 *)v13->f0x50_64;
            if (v18 == NULL) {
                return 0;
            }
            while (v18 != v14) {
                v18 = (struct s_14060f8c0_33 *)v18->f0x80_64;
                if (v18 == NULL) {
                    return 0;
                }
            }
        }
    }
L_b30:
    v19 = (struct class_141c4a430 *)sub_14038f5c0(272) /* likely */;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct class_141c4a430 *)class_141c4a430__ctor(v19, this);
    }
    this->f0x268_32 = v20->f0xe8_32;
    this->vt->vf98(this) /* likely */;
    return (uint64_t)v20;
}
