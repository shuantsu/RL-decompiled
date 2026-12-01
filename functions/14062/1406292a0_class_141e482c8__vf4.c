/* class_141e482c8::vf4 @ 0x1406292a0
 * name: class_141e482c8::vf4 (vtable); C name class_141e482c8__vf4
 * 560 bytes, 34 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406292fe sub_1402d7bd0
 *   0x140629326 sub_140324c10
 *   0x140629483 sub_140396550
 *   0x1406294ac (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3df40 u"Received finished notification from waveinstance that hasn't..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e482c8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141e482c8 vtable_141e482c8 [code]
 * interface:
 *   signature: void class_141e482c8__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e482c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1406292a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[24];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406292a0_32) == 316, "");

struct s_1406292a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406292a0_33) == 76, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1406292a0 class_141e482c8__vf4 (560 bytes)
// likely: that there is no result (heuristic)
void class_141e482c8__vf4(struct class_141e482c8 *this)
{
    struct s_1406292a0_32 *v1, *v10;
    int32_t v2, v4, v5, v6, v7, v19, v23, v26;
    void *v3, *v16, *v18, *v24, *v33;
    uint64_t v8, v9, v11, v13, v14, v15, v20, v21, v27, v30, v31;
    uint32_t v12, v17, v22, v25, v28, v29;
    struct s_1406292a0_33 *v32;

    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_1406292a0_32 *)this->f0x8_64;
    v2 = v1->f0xe8_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0xe0_64;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)this) goto L_b10;
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v2);
    }
    v6 = v1->f0xec_32;
    v7 = v2 + 1;
    v1->f0xe8_32 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v1->f0xec_32 = v8;
        v9 = v1->f0xe0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            v1->f0xe0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0xe0_64 + ((int64_t)v2 << 3)) = this;
L_b10:
    v10 = (struct s_1406292a0_32 *)this->f0x8_64;
    v11 = this->f0x10_64;
    v12 = v10->f0x138_32;
    if (v12 != 0) {
        v13 = v10->f0x130_64;
        v14 = (int32_t)(v12 - 1);
        v15 = (v13 == 0 ? (uint64_t)v10 + 296 : 0) | v13;
        v16 = (void *)(v15 + (((int32_t)v11 & v14) << 2));
        v17 = *(uint32_u *)v16;
        if (v17 != -1) {
            v18 = (void *)v10->f0xf0_64;
            v19 = v17;
            for (;;) {
                v20 = (int64_t)v19 * 24;
                v21 = v20 + (uint64_t)v18;
                if (*(uint64_u *)v21 == v11) break;
                v16 = v18 + 16 + v20;
                v22 = *(uint32_u *)v16;
                if (v22 == -1) goto L_b25;
                v19 = v22;
            }
            v23 = *(uint32_u *)v16;
            v24 = (void *)(v15 + ((*(int32_u *)(v21 + 20) & v14) << 2));
            v25 = *(uint32_u *)v24;
            v26 = v25;
            while (v26 != -1) {
                if (v26 == v23) {
                    *(uint32_u *)v24 = *(uint32_u *)(v21 + 16);
                    break;
                }
                v27 = v26;
                v24 = v18 + ((v27 + ((v27 + 1) << 1)) << 3);
                v28 = *(uint32_u *)v24;
                v26 = v28;
            }
            if ((int32_t)v10->f0x124_32 < 1) {
                v29 = 0xffffffff;
            } else {
                v29 = v10->f0x120_32;
            }
            *(uint32_u *)(v20 + v10->f0xf0_64) = v29;
            v10->f0x124_32 = v10->f0x124_32 + 1;
            v10->f0x120_32 = v23;
            v30 = v10->f0x110_64;
            v31 = ((v30 == 0 ? (uint64_t)v10 + 256 : 0) | v30) + ((int64_t)(v23 / 32) << 2);
            *(uint32_u *)v31 = *(uint32_u *)v31 & ~((uint32_t)1 << ((uint8_t)v23 & 0x1f));
        }
    }
L_b25:
    v32 = (struct s_1406292a0_33 *)this->f0x10_64;
    if (v32->f0x40_32 == 0) {
        if (v32->f0x38_32 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Received finished notification from waveinstance that hasn't started!") /* likely */;
        }
        v33 = (void *)v32->f0x8_64;
        v32->f0x3c_32 = 1;
        v32->f0x40_32 = 1;
        if (v33 != NULL && v32->f0x10_64 != 0) {
            VCALL(v33, 78)(v33, v32) /* likely */;
        }
    }
    *(uint32_u *)(this->f0x10_64 + 72) = 0;
    this->f0x10_64 = 0;
    return;
}
