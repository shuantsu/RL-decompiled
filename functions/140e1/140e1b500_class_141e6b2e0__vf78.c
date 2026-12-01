/* class_141e6b2e0::vf78 @ 0x140e1b500
 * name: class_141e6b2e0::vf78 (vtable); C name class_141e6b2e0__vf78
 * 687 bytes, 35 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1b587 sub_140338f40
 *   0x140e1b593 sub_14033a0d0
 *   0x140e1b5ac sub_1403bd850
 *   0x140e1b5e2 sub_1403a6150
 *   0x140e1b5f2 sub_14036bb80
 *   0x140e1b628 sub_140300bd0
 *   0x140e1b6a5 (indirect)
 *   0x140e1b6bf sub_1403b19b0
 *   0x140e1b701 sub_1403ad9a0
 *   0x140e1b70d sub_1403ae6f0
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141e6b2e0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e6b2e0 vtable_141e6b2e0 [code]
 * interface:
 *   signature: void class_141e6b2e0__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6b2e0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14036bb80_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1b500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b500_32) == 156, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1b500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b500_33) == 24, "");

struct s_140e1b500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1b500_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b500_34) == 88, "");

struct s_140e1b500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e1b500_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1b500_35) == 136, "");

// 0x140e1b500 class_141e6b2e0__vf78 (687 bytes)
// likely: that there is no result (heuristic)
void class_141e6b2e0__vf78(struct class_141e6b2e0 *this)
{
    void *v1, *v3, *v4, *v5, *v11, *v13, *v19;
    uint64_t v2, v7, v10, v14, v15, v16, v17, v18, v21;
    struct s_14036bb80_0 *v6;
    struct s_140e1b500_32 *v8;
    uint32_t v9;
    int32_t v12, v20;
    struct s_140e1b500_33 *v22;
    struct s_140e1b500_35 *v23;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x78_64;
    v2 = (int64_t)(int32_t)this->f0x80_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    v3 = v1 + 40;
    do {
        if (*(uint32_u *)(v3 - 32) == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = *(ptr_u *)v1;
        }
        v5 = *(ptr_u *)&g_1423de378;
        if (v5 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v5 = *(ptr_u *)&g_1423de378;
        }
        v6 = (struct s_14036bb80_0 *)sub_1403bd850(v5, 0xffffffffffffffff, v4, 0);
        if (v6 == NULL) goto continue_b32;
        if (*(uint32_u *)(v3 - 16) == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = *(uint64_u *)(v3 - 24);
        }
        sub_1403a6150(&shadow_0, v7, 0);
        v8 = (struct s_140e1b500_32 *)sub_14036bb80(v6, shadow_0);
        if (v8 == NULL) goto continue_b32;
        v9 = *(uint32_u *)&g_1423c1718;
        local_48 = (uint64_t)v6;
        local_40 = 0xffffffff;
        local_38 = v9 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_48);
        v10 = local_38;
        v11 = (void *)local_48;
        v12 = local_40;
        v13 = *(ptr_u *)&g_1424f1f60;
        for (;;) {
        break_b13:
            if (v12 < 0) break;
            if (v12 >= *(int32_u *)&g_1424f1f68) break;
            v14 = *(uint64_u *)(v8->f0x0_64 + 720);
            v15 = (int64_t)v12 << 3;
            v16 = *(uint64_u *)(v13 + v15);
            v17 = (int32_t)v8->f0x98_32 + v16;
            if (*(uint32_u *)v3 == 0) {
                v18 = (uint64_t)&g_141a682c0;
            } else {
                v18 = *(uint64_u *)(v3 - 8);
            }
            ((fn_t)v14)(v8, v18, v17, 1, v16, 0, 0) /* likely */;
            sub_1403b19b0(*(uint64_u *)(v15 + *(uint64_u *)&g_1424f1f60), v8, 0xffffffff);
            v13 = *(ptr_u *)&g_1424f1f60;
            v19 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v20 = v12 + 1;
                if (v20 >= *(int32_u *)&g_1424f1f68) {
                    v12 = v20;
                    break;
                }
                v21 = (int64_t)v20 << 3;
                v22 = *(ptr_u *)(v13 + v21);
                if (v22 == NULL || (v22->f0x10_64 & v10) != 0) {
                    v12 = v20;
                    continue;
                }
                if (v19 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v19 = *(ptr_u *)&g_142471e78;
                    v13 = *(ptr_u *)&g_1424f1f60;
                }
                if (v11 == v19 || v11 == NULL) {
                    v12 = v20;
                    break;
                }
                v23 = *(ptr_u *)(*(uint64_u *)(v13 + v21) + 80);
                if (v23 == NULL) {
                    v12 = v20;
                    continue;
                }
                for (;;) {
                    if (v23 == v11) {
                        v12 = v20;
                        goto break_b13;
                    }
                    v23 = (struct s_140e1b500_35 *)v23->f0x80_64;
                    if (v23 == NULL) {
                        v12 = v20;
                        break;
                    }
                }
            }
        }
    continue_b32:
        v1 = v1 + 48;
        v3 = v3 + 48;
    } while ((uint64_t)v1 != v2);
    return;
}
