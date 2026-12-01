/* class_141c91210::vf8 @ 0x1407396f0
 * name: class_141c91210::vf8 (vtable); C name class_141c91210__vf8
 * 697 bytes, 33 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140739708 sub_1403b2430
 *   0x140739797 sub_14038f5c0
 *   0x1407397fd class_141b5e8a8::class_141b5e8a8
 *   0x140739823 sub_1403ad9a0
 *   0x14073982f sub_1403ae6f0
 *   0x140739851 sub_14053af80
 *   0x14073985d sub_14053e2c0
 *   0x14073986f sub_14033a060
 *   0x1407398e1 memmove (import)
 *   0x1407398f5 sub_1402d7bd0
 *   0x14073991c sub_140324c10
 *   0x140739974 (indirect)
 *   0x140739986 sub_14073d5a0
 * tail calls:
 *   sub_14030d470
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c8f2fa u"LineBatchComponent"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd9c0 g_1424fd9c0 read|write 8
 * class: class_141c91210 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: i32@rax class_141c91210__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91210; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1407396f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407396f0_32) == 128, "");

struct s_1407396f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407396f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407396f0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407396f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407396f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407396f0_34) == 136, "");

// 0x1407396f0 class_141c91210__vf8 (697 bytes)
// likely: the result (heuristic)
int32_t class_141c91210__vf8(struct class_141c91210 *this)
{
    uint64_t v1, v4, v7, v11, v17, v18, v19;
    int32_t v2, v3, v6, v16, v20;
    struct s_1407396f0_32 *v5;
    struct s_1407396f0_33 *v8;
    struct class_141b5e8a8 *v9;
    struct class_141b5e8a8 *v10;
    void *v12, *v13, *v21;
    struct s_1407396f0_34 *v14;
    uint32_t v15;

    sub_1403b2430(this);
    if ((int32_t)this->f0x68_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + this->f0x60_64);
            if (v5 == NULL) goto continue_b29;
            if ((int32_t)v5->f0x78_32 < 1) goto continue_b29;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v7 + v5->f0x70_64);
                if (v8 == NULL) goto continue_b27;
                if (*(uint64_u *)&g_1424fd9c0 == 0) {
                    v9 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    if (v9 == NULL) {
                        v10 = NULL;
                    } else {
                        v10 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v9, 0, 656, 256, 0, u"LineBatchComponent", u"Engine", u"Engine", 0x408408400004000, class_141c90c58__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fd9c0 = v10;
                    v11 = *(uint64_u *)&g_142471e78;
                    if (v11 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v11 = *(uint64_u *)&g_142471e78;
                        v10 = *(ptr_u *)&g_1424fd9c0;
                    }
                    v12 = *(ptr_u *)&g_1424f66d0;
                    if (v12 == NULL) {
                        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                        sub_14053e2c0();
                        v12 = *(ptr_u *)&g_1424f66d0;
                    }
                    sub_14033a060(v12, v10, v11);
                }
                v13 = *(ptr_u *)&g_1424fd9c0;
                if (v13 != NULL) {
                    v14 = (struct s_1407396f0_34 *)v8->f0x50_64;
                    if (v14 == NULL) goto continue_b27;
                    while (v14 != v13) {
                        v14 = (struct s_1407396f0_34 *)v14->f0x80_64;
                        if (v14 == NULL) goto continue_b27;
                    }
                }
                v15 = v6 - 1;
                v7 = v7 - 8;
                v16 = v5->f0x78_32 + ~v6;
                if (v16 != 0) {
                    v17 = v5->f0x70_64;
                    memmove(v17 + ((int64_t)v6 << 3), v17 + ((int64_t)(v6 + 1) << 3), (int64_t)v16 << 3, v17) /* likely */;
                }
                v5->f0x78_32 = v5->f0x78_32 - 1;
                v18 = sub_1402d7bd0(v5->f0x78_32, v5->f0x7c_32, 8);
                if ((uint32_t)v18 == v5->f0x7c_32) {
                    v6 = v15;
                    goto continue_b27;
                }
                v5->f0x7c_32 = v18;
                v19 = v5->f0x70_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    v5->f0x70_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                    v6 = v15;
                } else {
                    v6 = v15;
                }
            continue_b27:
                v20 = v6 + 1;
                v6 = v20;
                v7 = v7 + 8;
            } while (v6 < (int32_t)v5->f0x78_32);
            v2 = v3;
            v1 = v4;
        continue_b29:
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
            v4 = v1;
        } while (v2 < (int32_t)this->f0x68_32);
    }
    v21 = *(ptr_u *)&g_1424fb810;
    VCALL(v21, 89)(v21) /* likely */;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_14073d5a0(this);
    }
    return sub_14030d470((void *)this + 416, 0);
}
