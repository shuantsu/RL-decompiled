/* class_141cdf598::vf88 @ 0x140998710
 * name: class_141cdf598::vf88 (vtable); C name class_141cdf598__vf88
 * 376 bytes, 27 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099876b class_141b842f8::vf88
 *   0x14099878b (indirect)
 *   0x1409987c4 sub_140324c10
 *   0x1409987ea sub_140996f50
 *   0x140998807 sub_140996880
 *   0x140998829 sub_1409ba500
 *   0x14099886d (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 88, overrides class_141b842f8::vf88; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 88 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 88 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 88 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 88 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 88 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 88 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 88 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf88(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x190_32, f0x280_64, f0x448_64, f0x450_32, f0x4d4_32, f0x4e8_32, f0x4eb_8, f0x4fc_8, f0x5a0_64, f0x5d0_64, f0x5d8_32, f0x5dc_32, f0x68c_8 */

struct s_140998710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998710_32) == 528, "");

struct s_140998710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998710_33) == 528, "");

struct s_140998710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998710_34) == 857, "");

struct s_140998710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409ba500_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998710_35) == 528, "");

struct s_1409ba500_1; /* likely: accessed elsewhere (types.h) */

struct s_140998710_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998710_36) == 153, "");

// 0x140998710 class_141cdf598__vf88 (376 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf88(struct class_141cdf598 *this, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v8;
    uint64_t v4;
    struct s_140998710_34 *v5;
    struct s_140998710_36 *v7;

    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        return;
    }
    if ((this->f0x190_32 & 0x400) != 0) {
        return;
    }
    v1 = this->f0x4e8_32;
    v2 = (((a2 << 24) ^ v1) & 0x1000000) ^ v1;
    v3 = this->f0x4d4_32;
    this->f0x4e8_32 = v2;
    if (v3 == 0) {
        if ((v2 >> 21) & 1 && this->f0x280_64 != 0) {
            this->vt->vf171(this, (v2 >> 24) & 1) /* likely */;
        }
    } else {
        class_141b842f8__vf88((struct class_141b842f8 *)this, (v2 >> 24) & 1);
    }
    if (this->f0x5a0_64 == 0) {
        this->f0x5d8_32 = 0;
        if (this->f0x5dc_32 != 0) {
            this->f0x5dc_32 = 0;
            v4 = this->f0x5d0_64;
            if (v4 != 0) {
                this->f0x5d0_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        if ((this->f0x4fc_8 & 1) != 0) {
            sub_140996f50(this, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
        }
        v5 = (struct s_140998710_34 *)this->f0x280_64;
        if (v5 != NULL && (v5->f0x358_8 & 2) != 0) {
            sub_140996880(this);
        }
    }
    if ((this->f0x68c_8 & 1) != 0) {
        sub_1409ba500(this, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), 0);
    }
    if (this->f0x450_32 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)((int64_t)(int32_t)v6 * 56 + this->f0x448_64);
        if (v7 != NULL && (v7->f0x98_8 & 1) != 0) {
            VCALL(v7, 88)(v7, (uint32_t)this->f0x4eb_8 & 1) /* likely */;
        }
        v8 = v6 + 1;
        v6 = v8;
    } while (v6 < this->f0x450_32);
    return;
}
