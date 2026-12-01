/* class_141e7a3a0::vf78 @ 0x140e29f50
 * name: class_141e7a3a0::vf78 (vtable); C name class_141e7a3a0__vf78
 * 423 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e29f99 sub_140324c10
 *   0x140e29fbc memcpy (import)
 *   0x140e29fcc sub_1403c4d50
 *   0x140e29ff7 sub_140396550
 *   0x140e2a00c sub_140324820
 *   0x140e2a019 sub_14039d920
 *   0x140e2a039 sub_140e58f80
 *   0x140e2a071 (indirect)
 *   0x140e2a09a (indirect)
 *   0x140e2a0a7 (indirect)
 *   0x140e2a0d4 sub_1403a9c70
 *   0x140e2a0e5 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5c230 u"%s closed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142512a18 g_142512a18 read 8
 * class: class_141e7a3a0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf86 at 0x140e52762, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf86 at 0x140e52868, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf86 at 0x140e528cd, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf80 at 0x140e68c03, through class_141e7a3a0::vf78
 * virtual caller (likely): class_141e7a3a0::vf92 at 0x140e70d4f, through class_141e7a3a0::vf78
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32, f0x78_64, f0x80_8, f0x81_8, f0x84_32, f0xa0_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e29f50 class_141e7a3a0__vf78 (423 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf78(struct class_141e7a3a0 *this)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v4, v10;
    int32_t v3, v7, v9;
    void *v5;
    uint64_t local_18;
    uint8_t local_10[8];

    if (this->f0x80_8 == 3) {
        return;
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_18);
        v1 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v2;
        v3 = *(uint32_u *)local_10;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"%s closed", v1 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    this->f0x80_8 = 3;
    this->f0x84_f32 = (float)as_f64((uint64_t)sub_14039d920());
    if (this->f0x81_8 == 2) {
        sub_140e58f80(this);
    }
    v5 = (void *)this->f0x78_64;
    if (v5 != NULL) {
        v6 = this->f0xa0_32;
        if (v6 == 0) goto L_b17;
        v7 = v6;
        v8 = 1;
        do {
            if (v7 == 0) goto L_b17;
            if (v8 == 0) break;
            this->vt->vf92(this) /* likely */;
            v9 = this->f0xa0_32;
            v5 = (void *)this->f0x78_64;
            v8 = v9 < v7;
            v7 = v9;
        } while (v5 != NULL);
    }
    if (v5 != NULL) {
    L_b17:
        if ((uint32_t)VCALL(v5, 1)(v5) /* likely */ == 0) {
            this->vt->vf93(this) /* likely */;
        }
    }
    if ((this->f0x10_64 & 0x200000000) == 0) {
        v10 = (uint64_t)this->vt->vf67;
        ((fn_t)v10)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512a18, 0), 0, 0) /* likely */;
    }
    return;
}
