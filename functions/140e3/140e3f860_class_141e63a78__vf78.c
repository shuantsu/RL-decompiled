/* class_141e63a78::vf78 @ 0x140e3f860
 * name: class_141e63a78::vf78 (vtable); C name class_141e63a78__vf78
 * 547 bytes, 28 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3f897 sub_1403ad9a0
 *   0x140e3f8a3 sub_1403ae6f0
 *   0x140e3f8e5 sub_140300bd0
 *   0x140e3f93a sub_1402eeb50
 *   0x140e3f946 sub_1402f17e0
 *   0x140e3f981 (indirect)
 *   0x140e3f9c4 sub_1403ad9a0
 *   0x140e3f9d0 sub_1403ae6f0
 *   0x140e3fa1a sub_140c49bd0
 *   0x140e3fa22 class_141c737a8::vf78
 *   0x140e3fa27 sub_14039caf0
 *   0x140e3fa39 sub_140397a90
 * tail calls:
 *   (through a pointer)
 * structure: 16 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e54a18 u"ReloadGFx"
 *   0x141e54a30 u"ReloadGFx"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423d20d8 g_1423d20d8 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x142512680 g_142512680 write 8
 * class: class_141e63a78 (slot 78, overrides class_141c737a8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: void class_141e63a78__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e3f860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3f860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f860_32) == 88, "");

struct s_140e3f860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3f860_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f860_33) == 136, "");

struct s_140e3f860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f860_34) == 24, "");

struct s_140e3f860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e3f860_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f860_35) == 88, "");

struct s_140e3f860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3f860_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f860_36) == 136, "");

// 0x140e3f860 class_141e63a78__vf78 (547 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf78(struct class_141e63a78 *this)
{
    uint64_t v1, v3, v4, v8, v14;
    uint32_t v2;
    int32_t v5, v13;
    void *v6, *v7, *v10, *v12;
    struct s_140e3f860_32 *v9;
    struct s_140e3f860_33 *v11;
    struct s_140e3f860_34 *v15;
    struct s_140e3f860_36 *v16;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = *(uint64_u *)&g_142471e78;
    *(ptr_u *)&g_142512680 = this;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    v2 = *(uint32_u *)&g_1423c1718;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_28 = v2 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_38);
    v3 = local_28;
    v4 = local_38;
    v5 = local_30;
    v6 = *(ptr_u *)&g_1424f1f60;
    for (;;) {
    break_b3:
        if (v5 < 0) break;
        if (v5 >= *(int32_u *)&g_1424f1f68) break;
        v7 = *(ptr_u *)&g_1423d20d8;
        v8 = (int64_t)v5 << 3;
        v9 = *(ptr_u *)(v6 + v8);
        if (v7 == NULL) {
            *(uint64_u *)&g_1423d20d8 = sub_1402eeb50(u"Core");
            sub_1402f17e0();
            v7 = *(ptr_u *)&g_1423d20d8;
            v6 = *(ptr_u *)&g_1424f1f60;
            if (v7 == NULL) {
                v10 = *(ptr_u *)(v6 + v8);
                VCALL(v10, 78)(v10, v6) /* likely */;
                v6 = *(ptr_u *)&g_1424f1f60;
                goto L_b12;
            }
        }
        v11 = (struct s_140e3f860_33 *)v9->f0x50_64;
        if (v11 != NULL) {
            while (v11 != v7) {
                v11 = (struct s_140e3f860_33 *)v11->f0x80_64;
                if (v11 == NULL) goto L_b12;
            }
            v12 = *(ptr_u *)(v6 + v8);
            VCALL(v12, 78)(v12, v6) /* likely */;
            v6 = *(ptr_u *)&g_1424f1f60;
        }
        for (;;) {
        L_b12:
            v13 = v5 + 1;
            if (v13 >= *(int32_u *)&g_1424f1f68) {
                v5 = v13;
                break;
            }
            v14 = (int64_t)v13 << 3;
            v15 = *(ptr_u *)(v6 + v14);
            if (v15 == NULL || (v15->f0x10_64 & v3) != 0) {
                v5 = v13;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v4 == *(uint64_u *)&g_142471e78 || v4 == 0) {
                v5 = v13;
                break;
            }
            v16 = *(ptr_u *)(*(uint64_u *)(v6 + v14) + 80);
            if (v16 == NULL) {
                v5 = v13;
                continue;
            }
            for (;;) {
                if ((uint64_t)v16 == v4) {
                    v5 = v13;
                    goto break_b3;
                }
                v16 = (struct s_140e3f860_36 *)v16->f0x80_64;
                if (v16 == NULL) {
                    v5 = v13;
                    break;
                }
            }
        }
    }
    sub_140c49bd0();
    class_141c737a8__vf78((struct class_141c737a8 *)this);
    if ((uint32_t)sub_140397a90(sub_14039caf0(), u"ReloadGFx", 0) == 0) {
        return;
    }
    this->vt->vf79_Bytes(this, u"ReloadGFx", *(uint64_u *)&g_1422b1420) /* likely */; return;
}
