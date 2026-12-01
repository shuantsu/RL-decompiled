/* class_141e18e90::vf94 @ 0x140d1e920
 * name: class_141e18e90::vf94 (vtable); C name class_141e18e90__vf94
 * 403 bytes, 27 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1e991 class_141b91990::vf94
 *   0x140d1e9c9 ordinal_14 (import)
 *   0x140d1e9de ordinal_15 (import)
 *   0x140d1ea3d sub_140396550
 *   0x140d1ea6a (indirect)
 *   0x140d1ea74 sub_140d3f540
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e13d20 u"Closing P2P session with %I64u"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd78 g_14250dd78 read 8
 *   0x14250dd80 g_14250dd80 read 8
 *   0x14250ddc8 g_14250ddc8 read 8
 * class: class_141e18e90 (slot 94, overrides class_141b91990::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141e18e90__vf94(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf12 at 0x140ba4aa6, through class_141b91990::vf94
 */
struct class_141e18e90; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xb1fa_16, f0xb1fc_32, f0xb200_64 */

struct s_140d1e920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e920_32) == 216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d1e920 class_141e18e90__vf94 (403 bytes)
// likely: the result (heuristic)
uint64_t class_141e18e90__vf94(struct class_141e18e90 *this)
{
    struct s_140d1e920_32 *v1;
    bool v2, v9;
    uint64_t v3, v4, v8, v10, v11, v15;
    void *v5, *v13, *v14;
    uint32_t v6, v7;
    struct s_140396550_0 *v12;

    v1 = (struct s_140d1e920_32 *)this->f0xc0_64;
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0xc0_64;
        v4 = v3 + ((int64_t)(int32_t)v1->f0xc8_32 << 3);
        v5 = (void *)v3;
        while ((uint64_t)v5 < v4) {
            if (*(uint64_u *)v5 != (uint64_t)this) goto continue_140d1e969;
            if ((uint32_t)(((uint64_t)v5 - v3) >> 3) == -1 || *(uint64_u *)&g_14250dd80 == 0) break;
            v6 = 1;
            goto L_b6;
        continue_140d1e969:
            v5 = v5 + 8;
        }
    }
    if (v2) {
        v6 = 0;
    } else {
        v6 = 0;
    L_b6:
        if (v1->f0xd0_64 == (uint64_t)this && *(uint64_u *)&g_14250dd78 != 0) {
            v7 = 1;
            goto L_b9;
        }
    }
    v7 = 0;
L_b9:
    v8 = class_141b91990__vf94((struct class_141b91990 *)this);
    if (*(uint64_u *)&g_14250ddc8 == 0) {
        return v8;
    }
    v9 = v6 != 0;
    if (!v9 && v7 == 0) {
        return v8;
    }
    v10 = this->f0xb200_64;
    v8 = ((fn_t)*(uint64_u *)&g_141a4be58)(this->f0xb1fc_32) /* likely */;
    if ((uint32_t)v8 != (uint32_t)v10) {
        return v8;
    }
    v11 = ((fn_t)*(uint64_u *)&g_141a4be60)(this->f0xb1fa_16) /* likely */;
    v8 = (uint8_t)(v10 >> 56);
    if ((uint16_t)v11 != ((((((uint32_t)(v10 >> 32) >> 20) & 0xf) | (((uint32_t)(v10 >> 32) & 0xf) << 4)) << 8) | (uint8_t)(v10 >> 56)) || v10 == 0) {
        return v8;
    }
    v12 = *(ptr_u *)&g_1422b1420;
    v13 = *(ptr_u *)&g_14250ddc8;
    if (v9) {
        v14 = *(ptr_u *)&g_14250dd80;
    } else {
        v14 = *(ptr_u *)&g_14250dd78;
    }
    sub_140396550(v12, 849, u"Closing P2P session with %I64u", v10) /* likely */;
    if (v14 == NULL) {
        v15 = *(uint64_u *)&g_14250dd80;
        v14 = (void *)(v15 != 0 ? v15 : *(uint64_u *)&g_14250dd78);
        if (v14 == NULL) {
            v8 = sub_140d3f540(v13 + 40, v10);
            return v8;
        }
    }
    VCALL(v14, 4)(v14, v10) /* likely */;
    v8 = sub_140d3f540(v13 + 40, v10);
    return v8;
}
