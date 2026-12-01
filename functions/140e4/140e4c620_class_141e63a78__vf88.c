/* class_141e63a78::vf88 @ 0x140e4c620
 * name: class_141e63a78::vf88 (vtable); C name class_141e63a78__vf88
 * 666 bytes, 36 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c656 sub_1403a9c70
 *   0x140e4c667 (indirect)
 *   0x140e4c670 sub_140e62be0
 *   0x140e4c67b sub_1403078b0
 *   0x140e4c688 sub_140e57070
 *   0x140e4c6a8 sub_140e37150
 *   0x140e4c6b3 sub_140e33fb0
 *   0x140e4c6b8 sub_140e63ac0
 *   0x140e4c6f3 sub_140300bd0
 *   0x140e4c76d sub_1403ad9a0
 *   0x140e4c779 sub_1403ae6f0
 *   0x140e4c7e8 sub_1403a9c70
 *   0x140e4c7f9 (indirect)
 *   0x140e4c83b sub_1403ad9a0
 *   0x140e4c847 sub_1403ae6f0
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423db628 g_1423db628 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x142513068 g_142513068 read 8
 *   0x1425130b8 g_1425130b8 read 8
 * class: class_141e63a78 (slot 88, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 88 of 0x141e63a78 vtable_141e63a78 [code]
 *   slot 88 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141e63a78__vf88(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h */

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e57070_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4c620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_32) == 20, "");

struct s_140e4c620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e4c620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e4c620_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_34) == 88, "");

struct s_140e4c620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e4c620_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_35) == 136, "");

struct s_140e4c620_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_36) == 8, "");

struct s_140e4c620_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_37) == 24, "");

struct s_140e4c620_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e4c620_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_38) == 88, "");

struct s_140e4c620_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e4c620_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c620_39) == 136, "");

// 0x140e4c620 class_141e63a78__vf88 (666 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf88(struct class_141e63a78 *this)
{
    uint64_t v1, v5, v6, v9, v16, v20, v23;
    struct s_1403078b0_0 *v2;
    struct s_140e57070_0 *v3;
    uint128_t v4;
    uint32_t v7, v13;
    int32_t v8, v12, v15, v22;
    void *v10, *v11, *v14, *v21;
    struct s_140e4c620_33 *v17;
    struct s_140e4c620_35 *v18;
    struct s_140e4c620_36 *v19;
    struct s_140e4c620_37 *v24;
    struct s_140e4c620_39 *v25;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142513068, 0), 0, 0) /* likely */;
    v2 = *(ptr_u *)&g_1423db628;
    v3 = (struct s_140e57070_0 *)sub_1403078b0(v2, sub_140e62be0());
    if (v3 != NULL) {
        sub_140e57070(v3);
    }
    if (*(uint32_u *)&g_1423b8e30 == 0) {
        v4 = 0x3f000000;
    } else {
        v4 = 0x41700000;
    }
    sub_140e37150(/*out rax*/ &v5);
    sub_140e33fb0(v5, v4);
    v6 = sub_140e63ac0();
    v7 = *(uint32_u *)&g_1423c1718;
    local_38 = v6;
    local_30 = 0xffffffff;
    local_28 = v7 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v8 = local_30;
    v9 = local_28 | 0x200;
    v10 = (void *)local_38;
    v11 = *(ptr_u *)&g_1424f1f60;
    if (v8 < 0) {
        return;
    }
    if (v8 >= *(int32_u *)&g_1424f1f68) {
        v12 = v8;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v11 + ((int64_t)v8 << 3)) + 16) >> 9) & 1) == 0) {
        v12 = v8;
    } else {
        v13 = v8;
        v14 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v15 = v13 + 1;
            if (v15 >= *(int32_u *)&g_1424f1f68) {
                v12 = v15;
                break;
            }
            v16 = (int64_t)v15 << 3;
            v17 = *(ptr_u *)(v11 + v16);
            if (v17 == NULL || (v17->f0x10_64 & v9) != 0) {
                v13 = v15;
                continue;
            }
            if (v14 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v14 = *(ptr_u *)&g_142471e78;
                v11 = *(ptr_u *)&g_1424f1f60;
            }
            if (v10 == v14 || v10 == NULL) {
                v12 = v15;
                break;
            }
            v18 = *(ptr_u *)(*(uint64_u *)(v11 + v16) + 80);
            if (v18 == NULL) {
                v13 = v15;
                continue;
            }
            for (;;) {
                if (v18 == v10) {
                    v12 = v15;
                    goto break_b20;
                }
                v18 = (struct s_140e4c620_35 *)v18->f0x80_64;
                if (v18 == NULL) {
                    v13 = v15;
                    break;
                }
            }
        }
    }
    for (;;) {
    break_b20:
        if (v12 < 0 || v12 >= *(int32_u *)&g_1424f1f68) break;
        v19 = *(ptr_u *)(v11 + ((int64_t)v12 << 3));
        v20 = *(uint64_u *)(v19->f0x0_64 + 536);
        ((fn_t)v20)(v19, sub_1403a9c70(v19, *(uint64_u *)&g_1425130b8, 0), 0, 0) /* likely */;
        v11 = *(ptr_u *)&g_1424f1f60;
        v21 = *(ptr_u *)&g_142471e78;
        for (;;) {
            v22 = v12 + 1;
            if (v22 >= *(int32_u *)&g_1424f1f68) {
                v12 = v22;
                break;
            }
            v23 = (int64_t)v22 << 3;
            v24 = *(ptr_u *)(v11 + v23);
            if (v24 == NULL || (v24->f0x10_64 & v9) != 0) {
                v12 = v22;
                continue;
            }
            if (v21 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v21 = *(ptr_u *)&g_142471e78;
                v11 = *(ptr_u *)&g_1424f1f60;
            }
            if (v10 == v21 || v10 == NULL) {
                v12 = v22;
                break;
            }
            v25 = *(ptr_u *)(*(uint64_u *)(v11 + v23) + 80);
            if (v25 == NULL) {
                v12 = v22;
                continue;
            }
            for (;;) {
                if (v25 == v10) {
                    v12 = v22;
                    goto break_b20;
                }
                v25 = (struct s_140e4c620_39 *)v25->f0x80_64;
                if (v25 == NULL) {
                    v12 = v22;
                    break;
                }
            }
        }
    }
    return;
}
