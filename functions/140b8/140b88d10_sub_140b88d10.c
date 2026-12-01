/* sub_140b88d10 @ 0x140b88d10
 * 560 bytes, 33 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b88d40 sub_14038f5c0
 *   0x140b88db4 class_141b5e8a8::class_141b5e8a8
 *   0x140b88dda sub_1403ad9a0
 *   0x140b88de6 sub_1403ae6f0
 *   0x140b88e08 sub_1403ad9a0
 *   0x140b88e14 sub_1403ae6f0
 *   0x140b88e26 sub_14033a060
 *   0x140b88ea4 sub_140339440
 *   0x140b88eb0 sub_14033a520
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d60d0a u"SpeedTree"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142509dd8 g_142509dd8 read|write 8
 * interface:
 *   signature: i64@rax sub_140b88d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b88d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88d10_0) == 108, "");

struct s_140b88d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88d10_32) == 404, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b88d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b88d10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88d10_33) == 88, "");

struct s_140b88d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b88d10_34 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88d10_34) == 828, "");

struct s_140b88d10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b88d10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b88d10_35) == 136, "");

// 0x140b88d10 sub_140b88d10 (560 bytes)
// likely: the result (heuristic)
uint64_t sub_140b88d10(struct s_140b88d10_0 *a1)
{
    struct s_140b88d10_32 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5, *v7;
    uint64_t v6, v10;
    int32_t v8, v13, v15;
    struct s_140b88d10_33 *v9;
    struct s_140b88d10_34 *v11, *v12;
    struct s_140b88d10_35 *v14;

    v1 = *(ptr_u *)&g_142509dd8;
    if (v1 == NULL) {
        v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 200, 0, (uint32_t)(uint64_t)v1, u"SpeedTree", u"Engine", u"Engine", 0x408408400004000, class_141d61c48__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142509dd8 = v3;
        v4 = *(ptr_u *)&g_142471e78;
        if (v4 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
            v3 = *(ptr_u *)&g_142509dd8;
        }
        if (v4 != NULL) {
            v5 = v4;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v5 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v5, v3, v4);
        v1 = *(ptr_u *)&g_142509dd8;
    }
    if ((int32_t)a1->f0x68_32 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = *(ptr_u *)&g_1423de3a8;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v6 + a1->f0x60_64);
        if (v9 == NULL) goto continue_b30;
        if (v1 == NULL) {
            return (uint64_t)v9;
        }
        v10 = (uint64_t)&v9->f0x50_64;
        for (;;) {
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) break;
            if ((void *)v11 == v1) {
                return (uint64_t)v9;
            }
            v10 = (uint64_t)&v11->f0x80_64;
        }
        v12 = (struct s_140b88d10_34 *)v9->f0x50_64;
        if ((v1->f0x190_32 & 0x4000) == 0) goto continue_b30;
        if (v7 == NULL) {
            *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
            sub_14033a520();
            v7 = *(ptr_u *)&g_1423de3a8;
        }
        if (v1 == v7) goto continue_b30;
        for (; v12 != NULL; v12 = v12->f0x80_64) {
            v13 = 0;
            for (;;) {
                if (v13 < 0 || v13 >= (int32_t)v12->f0x338_32) break;
                v14 = *(ptr_u *)(v12->f0x330_64 + ((int64_t)v13 << 4));
                if (v14 == NULL) goto continue_140b88f01;
                do {
                    if ((void *)v14 == v1) {
                        return (uint64_t)v9;
                    }
                    v14 = (struct s_140b88d10_35 *)v14->f0x80_64;
                } while (v14 != NULL);
            continue_140b88f01:
                v13 = v13 + 1;
            }
        }
    continue_b30:
        v15 = v8 + 1;
        v6 = v6 + 8;
        v8 = v15;
    } while (v8 < (int32_t)a1->f0x68_32);
    return 0;
}
