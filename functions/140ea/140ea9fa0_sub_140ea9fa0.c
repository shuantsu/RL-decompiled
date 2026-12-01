/* sub_140ea9fa0 @ 0x140ea9fa0
 * 662 bytes, 37 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaa018 sub_140e9d520
 *   0x140eaa03b sub_140f07c80
 *   0x140eaa06a (indirect)
 *   0x140eaa075 sub_140efae10
 *   0x140eaa09b sub_14038f5c0
 *   0x140eaa109 class_141b5e8a8::class_141b5e8a8
 *   0x140eaa130 sub_1403ad9a0
 *   0x140eaa13c sub_1403ae6f0
 *   0x140eaa14f sub_140f50470
 *   0x140eaa15d sub_14033a060
 *   0x140eaa1c3 sub_140f4fe70
 *   0x140eaa1fe (indirect)
 * structure: 25 ifs, 0 switches, 4 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e7c3e2 u"ProductAttribute_RelatedRequiredProduct_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425163b0 g_1425163b0 read|write 8
 * interface:
 *   signature: i32@rax sub_140ea9fa0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ea9fa0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9fa0_0) == 32, "");

struct s_140ea9fa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9fa0_32) == 12, "");

struct s_140ea9fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9fa0_33) == 108, "");

struct s_140ea9fa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[52];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9fa0_34) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ea9fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ea9fa0_36 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9fa0_35) == 136, "");

struct s_140ea9fa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ea9fa0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9fa0_36) == 136, "");

// 0x140ea9fa0 sub_140ea9fa0 (662 bytes)
// likely: the result (heuristic)
int32_t sub_140ea9fa0(struct s_140ea9fa0_0 *a1)
{
    struct s_140ea9fa0_32 *v1;
    void *v2, *v3, *v13, *v18, *v24;
    int32_t v4, v17, v19, v26;
    struct s_140ea9fa0_33 *v5;
    struct s_140ea9fa0_34 *v6, *v9;
    bool v7;
    struct s_140e9d520_16 *v8;
    uint64_t v10, v11, v12, v16, v22;
    struct class_141b5e8a8 *v14;
    struct class_141b5e8a8 *v15;
    struct s_140ea9fa0_35 *v20;
    struct s_140ea9fa0_36 *v21, *v23;
    uint32_t v25;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140ea9fa0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x0_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0x8_32 << 2);
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = *(ptr_u *)a1->f0x8_64;
        if (v4 < 0 || v4 >= (int32_t)v5->f0x68_32) goto continue_b33;
        v6 = *(ptr_u *)(v5->f0x60_64 + ((int64_t)v4 << 3));
        v7 = v6 == NULL;
        if (!v7 && (v6->f0x150_8 & 1) != 0) {
            v8 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v6 + 272);
            if (v8 != NULL) {
                shadow_0 = 0;
                if ((uint32_t)sub_140f07c80(v8, *(uint32_u *)&g_1423b0ce0, &shadow_0) == 0) {
                    v9 = (struct s_140ea9fa0_34 *)shadow_0;
                    if (v9 != NULL) goto L_b10;
                }
            }
        }
        if (v7) goto continue_b33;
        v9 = v6;
    L_b10:
        v10 = *(uint64_u *)a1->f0x10_64;
        v11 = VCALL(v9, 78)(v9) /* likely */;
        v12 = sub_140efae10(v10, (uint32_t)v11);
        if (*(uint32_u *)a1->f0x18_64 == (uint32_t)v12) {
            return 1;
        }
        v13 = *(ptr_u *)&g_1425163b0;
        if (v13 == NULL) {
            v14 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            shadow_1 = (uint64_t)v14;
            if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v14, 0, 136, 0, 0, u"ProductAttribute_RelatedRequiredProduct_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ed32d0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_1425163b0 = v15;
            v16 = *(uint64_u *)&g_142471e78;
            if (v16 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v16 = *(uint64_u *)&g_142471e78;
                v15 = *(ptr_u *)&g_1425163b0;
            }
            sub_14033a060(sub_140f50470(), v15, v16);
            v13 = *(ptr_u *)&g_1425163b0;
            if (v13 == NULL) goto continue_b33;
        }
        v17 = v9->f0x118_32;
        if (v17 < 1) goto continue_b33;
        v18 = (void *)v9->f0x110_64;
        v19 = 0;
        do {
            v20 = *(ptr_u *)v18;
            if (v20 == NULL) goto continue_140eaa1b5;
            v21 = (struct s_140ea9fa0_36 *)v20->f0x50_64;
            if (v21 == NULL) goto continue_140eaa1b5;
            do {
                if (v21 != v13) goto continue_140eaa1a9;
                v22 = sub_140f4fe70();
                if (v22 != 0) {
                    v23 = (struct s_140ea9fa0_36 *)v20->f0x50_64;
                    if (v23 == NULL) goto continue_b33;
                    while ((uint64_t)v23 != v22) {
                        v23 = (struct s_140ea9fa0_36 *)v23->f0x80_64;
                        if (v23 == NULL) goto continue_b33;
                    }
                }
                v24 = (void *)v20->f0x80_64;
                if (v24 == NULL) goto continue_b33;
                v25 = *(uint32_u *)a1->f0x18_64;
                if ((uint32_t)VCALL(v24, 78)(v24) /* likely */ != v25) goto continue_b33;
                return 1;
            continue_140eaa1a9:
                v21 = (struct s_140ea9fa0_36 *)v21->f0x80_64;
            } while (v21 != NULL);
        continue_140eaa1b5:
            v26 = v19 + 1;
            v18 = v18 + 8;
            v19 = v26;
        } while (v19 < v17);
    continue_b33:
        v2 = v2 + 4;
    } while (v2 != v3);
    return 0;
}
