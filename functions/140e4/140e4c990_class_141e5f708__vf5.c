/* class_141e5f708::vf5 @ 0x140e4c990
 * name: class_141e5f708::vf5 (vtable); C name class_141e5f708__vf5
 * 441 bytes, 26 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c999 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e4c9d8 sub_1403ad9a0
 *   0x140e4c9e4 sub_1403ae6f0
 *   0x140e4ca26 sub_140300bd0
 *   0x140e4cacb sub_1403ad9a0
 *   0x140e4cad7 sub_1403ae6f0
 * structure: 15 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * class: class_141e5f708 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141e5f708 vtable_141e5f708 [code]
 *   slot 5 of 0x141eb7078 vtable_141eb7078 [code]
 *   slot 5 of 0x141eb7720 vtable_141eb7720 [code]
 *   slot 5 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 5 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 5 of 0x141eb8b38 vtable_141eb8b38 [code]
 *   slot 5 of 0x141eb9460 vtable_141eb9460 [code]
 *   slot 5 of 0x141eb9b08 vtable_141eb9b08 [code]
 *   slot 5 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: void class_141e5f708__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e4c990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_140e4c990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c990_32) == 72, "");

struct s_140e4c990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e4c990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c990_33) == 72, "");

struct s_140e4c990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c990_34) == 24, "");

struct s_140e4c990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e4c990_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c990_35) == 88, "");

struct s_140e4c990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e4c990_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c990_36) == 136, "");

// 0x140e4c990 class_141e5f708__vf5 (441 bytes)
// likely: that there is no result (heuristic)
void class_141e5f708__vf5(struct class_141e5f708 *this)
{
    uint64_t v1, v3, v11;
    uint32_t v2;
    void *v4, *v6, *v7;
    int32_t v5, v10;
    struct s_140e4c990_32 *v8;
    struct s_140e4c990_33 *v9;
    struct s_140e4c990_34 *v12;
    struct s_140e4c990_36 *v13;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (!((this->f0x10_32 >> 10) & 1)) {
        return;
    }
    v1 = *(uint64_u *)&g_142471e78;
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
    v4 = (void *)local_38;
    v5 = local_30;
    v6 = *(ptr_u *)&g_1424f1f60;
    v7 = *(ptr_u *)&g_142471e78;
    for (;;) {
    break_b4:
        if (v5 < 0) break;
        if (v5 >= *(int32_u *)&g_1424f1f68) break;
        v8 = *(ptr_u *)(v6 + ((int64_t)v5 << 3));
        v9 = (struct s_140e4c990_33 *)v8->f0x40_64;
        while (v9 != NULL) {
            if ((void *)v9 == this) goto L_b10;
            v9 = (struct s_140e4c990_33 *)v9->f0x40_64;
        }
        if (this == NULL) {
        L_b10:
            v8->f0x10_64 = v8->f0x10_64 | 0x400000000;
            v6 = *(ptr_u *)&g_1424f1f60;
            v7 = *(ptr_u *)&g_142471e78;
        }
        for (;;) {
            v10 = v5 + 1;
            if (v10 >= *(int32_u *)&g_1424f1f68) {
                v5 = v10;
                break;
            }
            v11 = (int64_t)v10 << 3;
            v12 = *(ptr_u *)(v6 + v11);
            if (v12 == NULL || (v12->f0x10_64 & v3) != 0) {
                v5 = v10;
                continue;
            }
            if (v7 == NULL) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v7 = *(ptr_u *)&g_142471e78;
                v6 = *(ptr_u *)&g_1424f1f60;
            }
            if (v4 == v7 || v4 == NULL) {
                v5 = v10;
                break;
            }
            v13 = *(ptr_u *)(*(uint64_u *)(v6 + v11) + 80);
            if (v13 == NULL) {
                v5 = v10;
                continue;
            }
            for (;;) {
                if (v13 == v4) {
                    v5 = v10;
                    goto break_b4;
                }
                v13 = (struct s_140e4c990_36 *)v13->f0x80_64;
                if (v13 == NULL) {
                    v5 = v10;
                    break;
                }
            }
        }
    }
    return;
}
