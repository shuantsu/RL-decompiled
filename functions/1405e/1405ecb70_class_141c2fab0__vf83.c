/* class_141c2fab0::vf83 @ 0x1405ecb70
 * name: class_141c2fab0::vf83 (vtable); C name class_141c2fab0__vf83
 * 730 bytes, 40 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ecbab _wcsicmp (import)
 *   0x1405ecbdb sub_1403963c0
 *   0x1405ecc07 sub_140338f40
 *   0x1405ecc13 sub_14033a0d0
 *   0x1405ecc3c sub_1403c39d0
 *   0x1405ecc89 sub_140324c10
 *   0x1405eccac memcpy (import)
 *   0x1405eccc8 sub_1403963c0
 *   0x1405eccd4 sub_14094d270
 *   0x1405ecce7 sub_1403378d0
 *   0x1405ecd02 sub_1403378d0
 *   0x1405ecd1f sub_1403378d0
 *   0x1405ecd5a sub_140324c10
 *   0x1405ecd7d memcpy (import)
 *   0x1405ecdac sub_140324c10
 *   0x1405ecdcf memcpy (import)
 *   0x1405ecddf sub_1403c4d50
 *   0x1405ece02 sub_1403963c0
 *   0x1405ece17 sub_140324820
 * tail calls:
 *   sub_1403378d0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2d498 u"Loading ActorFactory Class %s"
 *   0x141c2d4d8 u"ActorFactory Class LOAD FAILED"
 *   0x141c2d600 u"Actor factories of type %s cannot be used in-game"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c2b3b8 g_141c2b3b8 arg
 *   0x141c2b5c8 g_141c2b5c8 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c2fab0 (slot 83, introduced; also inherited by 27 classes)
 * vtable slots:
 *   slot 83 of 0x141c2fab0 vtable_141c2fab0 [code]
 *   slot 83 of 0x141c302a0 vtable_141c302a0 [code]
 *   slot 83 of 0x141c30540 vtable_141c30540 [code]
 *   slot 83 of 0x141c307e0 vtable_141c307e0 [code]
 *   slot 83 of 0x141c30a80 vtable_141c30a80 [code]
 *   slot 83 of 0x141c30d20 vtable_141c30d20 [code]
 *   slot 83 of 0x141c30fc0 vtable_141c30fc0 [code]
 *   slot 83 of 0x141c31500 vtable_141c31500 [code]
 *   slot 83 of 0x141c317a0 vtable_141c317a0 [code]
 *   slot 83 of 0x141c31a40 vtable_141c31a40 [code]
 *   slot 83 of 0x141c31ce0 vtable_141c31ce0 [code]
 *   slot 83 of 0x141c31f80 vtable_141c31f80 [code]
 *   slot 83 of 0x141c32220 vtable_141c32220 [code]
 *   slot 83 of 0x141c324c0 vtable_141c324c0 [code]
 *   slot 83 of 0x141c32760 vtable_141c32760 [code]
 *   slot 83 of 0x141c32a00 vtable_141c32a00 [code]
 * interface:
 *   signature: i64@rax class_141c2fab0__vf83(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9f70, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9f90, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9fa5, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405da0ad, through class_141c2fab0::vf83
 */
struct class_141c2fab0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x60_64, f0x80_64, f0x88_32, f0x88_64, f0x90_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405ecb70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405ecb70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb70_32) == 88, "");

struct s_1405ecb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb70_33) == 489, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ecb70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb70_34) == 60, "");

struct s_1405ecb70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb70_35) == 152, "");

struct s_1405ecb70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb70_36) == 249, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405ecb70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ecb70_37) == 249, "");

// 0x1405ecb70 class_141c2fab0__vf83 (730 bytes)
// likely: the result (heuristic)
uint64_t class_141c2fab0__vf83(struct class_141c2fab0 *this)
{
    uint64_t v1, v2, v4, v6, v7, v14, v16, v18;
    void *v3;
    struct s_1405ecb70_32 *v5, *v10;
    int32_t v8, v15, v17;
    struct s_1405ecb70_35 *v9;
    struct s_1403378d0_0 *v11;
    struct s_1405ecb70_34 *v12;
    uint32_t v13;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0x88_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0x80_64;
    }
    if ((uint32_t)_wcsicmp(v1, &g_141c2b3b8) /* likely */ != 0) {
        if (this->f0x88_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = this->f0x80_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Loading ActorFactory Class %s", v2) /* likely */;
        if (this->f0x88_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)this->f0x80_64;
        }
        v4 = *(uint64_u *)&g_1423de378;
        if (v4 == 0) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v4 = *(uint64_u *)&g_1423de378;
        }
        v5 = (struct s_1405ecb70_32 *)sub_1403c39d0(v4, 0, v3, 0, 2, 0, 1) /* likely */;
        if (v5 == NULL || (*(uint8_t *)(v5->f0x50_64 + 488) & 0x20) == 0) {
            v5 = NULL;
        }
        this->f0x90_64 = (uint64_t)v5;
        v6 = this->f0x80_64;
        if (v6 != (uint64_t)&g_141c2b5c8) {
            this->f0x88_64 = 0;
            if (v6 != 0) {
                v7 = sub_140324c10(v6, 0, 8) /* likely */;
                this->f0x80_64 = v7;
            } else {
                v7 = 0;
            }
            v8 = this->f0x88_32;
            if (v8 != 0) {
                memcpy(v7, &g_141c2b5c8, (int64_t)v8 << 1) /* likely */;
            }
        }
        if (this->f0x90_64 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ActorFactory Class LOAD FAILED") /* likely */;
        }
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        return sub_1403378d0(this->f0x90_64, 0);
    }
    v9 = (struct s_1405ecb70_35 *)sub_1403378d0(this->f0x50_64, 0);
    v10 = (struct s_1405ecb70_32 *)this->f0x90_64;
    if ((uint64_t)v10 != v9->f0x90_64) {
        return sub_1403378d0(this->f0x90_64, 0);
    }
    if ((*(uint8_t *)(sub_1403378d0(v10, 0) + 248) & 8) == 0) {
        return sub_1403378d0(this->f0x90_64, 0);
    }
    v11 = (struct s_1403378d0_0 *)this->f0x60_64;
    if (v11 != NULL) {
        if ((*(uint8_t *)(sub_1403378d0(v11, 0) + 248) & 8) == 0) {
            this->f0x90_64 = this->f0x60_64;
            return sub_1403378d0(this->f0x90_64, 0);
        }
    }
    v12 = (struct s_1405ecb70_34 *)this->f0x50_64;
    if (v12 != NULL) {
        if (v12->f0x38_32 != -1) {
            sub_1403c4d50((void *)v12 + 72, &local_18);
            v13 = *(uint32_u *)local_10;
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 16;
            *(uint32_u *)&local_10[4] = 16;
            v14 = sub_140324c10(0, 32, 8) /* likely */;
            local_18 = v14;
            v15 = *(uint32_u *)local_10;
            if (v15 == 0) {
                v13 = v15;
            } else {
                memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                v13 = *(uint32_u *)local_10;
            }
        }
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v16 = sub_140324c10(v12, 10, 8) /* likely */;
        local_18 = v16;
        v17 = *(uint32_u *)local_10;
        if (v17 == 0) {
            v13 = v17;
        } else {
            memcpy(v16, u"None", (int64_t)v17 << 1) /* likely */;
            v13 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Actor factories of type %s cannot be used in-game", v13 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v18 = local_18;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    this->f0x90_64 = this->f0x60_64;
    return sub_1403378d0(this->f0x90_64, 0);
}
