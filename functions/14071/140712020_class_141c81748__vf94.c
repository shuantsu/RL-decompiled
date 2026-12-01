/* class_141c81748::vf94 @ 0x140712020
 * name: class_141c81748::vf94 (vtable); C name class_141c81748__vf94
 * 501 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140712047 sub_14070f6e0
 *   0x1407120b0 sub_1402d7bd0
 *   0x1407120d8 sub_140324c10
 *   0x14071212c sub_14094c290
 *   0x1407121b3 sub_14073dc20
 *   0x1407121e9 sub_1403a9c70
 *   0x1407121fa (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc928 g_1424fc928 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c81748 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 94 of 0x141c81748 vtable_141c81748 [code]
 *   slot 94 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf94(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x224_8, f0x224_32, f0x250_64, f0x258_64 */

struct s_140712020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140712020_32) == 600, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140712020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[367];
    uint64_t f0x268_64; /* struct class_1224 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140712020_33) == 624, "");

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140712020 class_141c81748__vf94 (501 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf94(struct class_141c81748 *this)
{
    uint64_t v1, v7, v8, v15;
    int32_t v2, v4, v5, v6, v9;
    struct s_140712020_32 *v3;
    struct s_140712020_33 *v10, *v13, *v14;
    struct s_14073dc20_1 *v11;
    struct s_14094d270_0 *v12;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_2c;
    uint32_t local_24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x224_8 & 1) == 0) {
        return;
    }
    sub_14070f6e0(this);
    if ((int32_t)this->f0x168_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x160_64);
            if (v3 == NULL) goto continue_b9;
            v4 = v3->f0x250_32;
            v5 = v3->f0x254_32;
            v6 = v4 + 1;
            v3->f0x250_32 = v6;
            if (v6 > v5) {
                v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
                v3->f0x254_32 = v7;
                v8 = v3->f0x248_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    v3->f0x248_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v3->f0x248_64 + ((int64_t)v4 << 3)) = this;
        continue_b9:
            v9 = v2 + 1;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)this->f0x168_32);
    }
    if ((this->f0x224_32 & 0x800) != 0) {
        return;
    }
    if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 3) {
        return;
    }
    v10 = (struct s_140712020_33 *)this->f0x258_64;
    if (v10 == NULL || (v10->f0xf8_8 & 0x10) != 0) {
        v11 = (struct s_14073dc20_1 *)this->f0x250_64;
        if (v11 != NULL) {
            v12 = *(ptr_u *)&g_1424ffc98;
            local_38 = 0;
            local_30 = 0;
            local_2c = 0;
            local_24 = 0;
            shadow_0 = 0;
            v13 = (struct s_140712020_33 *)sub_14073dc20(v12, v11, 0, &local_2c, &local_38, 0, 0, 0, 0, 0, 0, 0);
            this->f0x258_64 = (uint64_t)v13;
            v13->f0x268_64 = (uint64_t)this;
        }
    }
    v14 = (struct s_140712020_33 *)this->f0x258_64;
    if (v14 != NULL) {
        v15 = *(uint64_u *)(v14->f0x0_64 + 536);
        ((fn_t)v15)(v14, sub_1403a9c70(v14, *(uint64_u *)&g_1424fc928, 0), 0, 0) /* likely */;
    }
    return;
}
