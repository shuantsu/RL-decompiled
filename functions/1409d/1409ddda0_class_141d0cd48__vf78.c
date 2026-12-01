/* class_141d0cd48::vf78 @ 0x1409ddda0
 * name: class_141d0cd48::vf78 (vtable); C name class_141d0cd48__vf78
 * 920 bytes, 66 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dddfa sub_140b60470
 *   0x1409dde06 sub_140b63830
 *   0x1409dde23 sub_1403c3700
 *   0x1409dde5b sub_140396550
 *   0x1409dde99 sub_140b603d0
 *   0x1409ddea5 sub_140b637b0
 *   0x1409ddec2 sub_1403c3700
 *   0x1409ddefa sub_140396550
 *   0x1409ddf21 sub_1406cf580
 *   0x1409ddf3a sub_1403c3700
 *   0x1409ddf4f sub_1406cf580
 *   0x1409ddf7d sub_1406cf540
 *   0x1409ddf96 sub_1403c3700
 *   0x1409ddfab sub_1406cf540
 *   0x1409ddfd9 sub_1406cf700
 *   0x1409ddff2 sub_1403c3700
 *   0x1409de007 sub_1406cf700
 *   0x1409de035 sub_1406cf5c0
 *   0x1409de04e sub_1403c3700
 *   0x1409de063 sub_1406cf5c0
 *   0x1409de091 sub_1406cf6c0
 *   0x1409de0aa sub_1403c3700
 *   0x1409de0c4 sub_1406cf6c0
 *   0x1409de0ed sub_1406cf640
 *   0x1409de106 sub_1403c3700
 *   0x1409de126 sub_1406cf640
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d08680 u"Failed to load OnlineProfileSettings class %s"
 *   0x141d086e0 u"Failed to load OnlinePlayerStorage class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097e0 g_1425097e0 read|write 8
 *   0x1425097e8 g_1425097e8 read|write 8
 * class: class_141d0cd48 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d0cd48 vtable_141d0cd48 [code]
 * interface:
 *   signature: void class_141d0cd48__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0cd48; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xc8_64, f0xd8_64, f0xe0_32, f0xe8_64, f0xf0_64, f0xf8_32, f0x100_64, f0x110_64, f0x118_32, f0x120_64, f0x138_64, f0x140_32, f0x148_64, f0x150_64, … (24 in all) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1409ddda0 class_141d0cd48__vf78 (920 bytes)
// likely: that there is no result (heuristic)
void class_141d0cd48__vf78(struct class_141d0cd48 *this)
{
    uint32_t v1, v7, v13, v16, v19, v22, v25, v28;
    bool v2, v8, v14, v17, v20, v23, v26, v29;
    void *v3, *v9, *v15, *v18, *v21, *v24, *v27, *v30;
    struct s_1403ab3f0_0 *v4;
    uint64_t v5, v6, v11, v12;
    struct s_1403ab3f0_0 *v10;

    v1 = this->f0xc0_32;
    v2 = v1 == 0;
    if ((int32_t)(v2 ? 0 : v1 - 1) >= 1) {
        if (v2) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)this->f0xb8_64;
        }
        v4 = *(ptr_u *)&g_1425097e8;
        if (v4 == NULL) {
            *(uint64_u *)&g_1425097e8 = sub_140b60470(u"Engine");
            sub_140b63830();
            v4 = *(ptr_u *)&g_1425097e8;
        }
        v5 = sub_1403c3700(v4, 0, v3, 0, 0, 0);
        this->f0xc8_64 = v5;
        if (v5 == 0) {
            if (this->f0xc0_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = this->f0xb8_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to load OnlineProfileSettings class %s", v6) /* likely */;
        }
    }
    v7 = this->f0xf8_32;
    v8 = v7 == 0;
    if ((int32_t)(v8 ? 0 : v7 - 1) >= 1) {
        if (v8) {
            v9 = (void *)&g_141a682c0;
        } else {
            v9 = (void *)this->f0xf0_64;
        }
        v10 = *(ptr_u *)&g_1425097e0;
        if (v10 == NULL) {
            *(uint64_u *)&g_1425097e0 = sub_140b603d0(u"Engine");
            sub_140b637b0();
            v10 = *(ptr_u *)&g_1425097e0;
        }
        v11 = sub_1403c3700(v10, 0, v9, 0, 0, 0);
        this->f0x100_64 = v11;
        if (v11 == 0) {
            if (this->f0xf8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = this->f0xf0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to load OnlinePlayerStorage class %s", v12) /* likely */;
        }
    }
    v13 = this->f0x140_32;
    v14 = v13 == 0;
    if ((int32_t)(v14 ? 0 : v13 - 1) >= 1) {
        if (v14) {
            v15 = (void *)&g_141a682c0;
        } else {
            v15 = (void *)this->f0x138_64;
        }
        this->f0x148_64 = sub_1403c3700(sub_1406cf580(), 0, v15, 0, 0, 0);
    }
    if (this->f0x148_64 == 0) {
        this->f0x148_64 = sub_1406cf580();
    }
    v16 = this->f0x158_32;
    v17 = v16 == 0;
    if ((int32_t)(v17 ? 0 : v16 - 1) >= 1) {
        if (v17) {
            v18 = (void *)&g_141a682c0;
        } else {
            v18 = (void *)this->f0x150_64;
        }
        this->f0x160_64 = sub_1403c3700(sub_1406cf540(), 0, v18, 0, 0, 0);
    }
    if (this->f0x160_64 == 0) {
        this->f0x160_64 = sub_1406cf540();
    }
    v19 = this->f0x170_32;
    v20 = v19 == 0;
    if ((int32_t)(v20 ? 0 : v19 - 1) >= 1) {
        if (v20) {
            v21 = (void *)&g_141a682c0;
        } else {
            v21 = (void *)this->f0x168_64;
        }
        this->f0x178_64 = sub_1403c3700(sub_1406cf700(), 0, v21, 0, 0, 0);
    }
    if (this->f0x178_64 == 0) {
        this->f0x178_64 = sub_1406cf700();
    }
    v22 = this->f0x188_32;
    v23 = v22 == 0;
    if ((int32_t)(v23 ? 0 : v22 - 1) >= 1) {
        if (v23) {
            v24 = (void *)&g_141a682c0;
        } else {
            v24 = (void *)this->f0x180_64;
        }
        this->f0x190_64 = sub_1403c3700(sub_1406cf5c0(), 0, v24, 0, 0, 0);
    }
    if (this->f0x190_64 == 0) {
        this->f0x190_64 = sub_1406cf5c0();
    }
    v25 = this->f0xe0_32;
    v26 = v25 == 0;
    if ((int32_t)(v26 ? 0 : v25 - 1) >= 1) {
        if (v26) {
            v27 = (void *)&g_141a682c0;
        } else {
            v27 = (void *)this->f0xd8_64;
        }
        this->f0xe8_64 = sub_1403c3700(sub_1406cf6c0(), 0, v27, 0, 0, 0);
    }
    if (this->f0xe8_64 == 0) {
        this->f0xe8_64 = sub_1406cf6c0();
    }
    v28 = this->f0x118_32;
    v29 = v28 == 0;
    if ((int32_t)(v29 ? 0 : v28 - 1) >= 1) {
        if (v29) {
            v30 = (void *)&g_141a682c0;
        } else {
            v30 = (void *)this->f0x110_64;
        }
        this->f0x120_64 = sub_1403c3700(sub_1406cf640(), 0, v30, 0, 0, 0);
    }
    if (this->f0x120_64 == 0) {
        this->f0x120_64 = sub_1406cf640();
    }
    return;
}
