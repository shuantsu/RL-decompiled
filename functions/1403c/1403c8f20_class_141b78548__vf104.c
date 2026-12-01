/* class_141b78548::vf104 @ 0x1403c8f20
 * name: class_141b78548::vf104 (vtable); C name class_141b78548__vf104
 * 690 bytes, 40 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8f5c atexit
 *   0x1403c8fb9 sub_1402d7bd0
 *   0x1403c8fe4 sub_140324c10
 *   0x1403c9016 (indirect)
 *   0x1403c90cd memcpy (import)
 *   0x1403c90ec sub_1402d7bd0
 *   0x1403c911c sub_140324c10
 *   0x1403c9165 memcpy (import)
 *   0x1403c9184 sub_1402d7bd0
 *   0x1403c91b4 sub_140324c10
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2808 g_1424f2808 read|write 8
 *   0x1424f2810 g_1424f2810 read|write 4,8
 *   0x1424f2814 g_1424f2814 read|write 4
 *   0x1424f2818 g_1424f2818 read|write 4
 * class: class_141b78548 (slot 104, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 104 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: i32@rax class_141b78548__vf104(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b78548::vf107 at 0x1403caea6, through class_141b78548::vf104 (vf104_Bytes)
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403c8f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1403c8f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8f20_32) == 280, "");

struct s_1403c8f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_1403c8f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8f20_33) == 168, "");

// 0x1403c8f20 class_141b78548__vf104 (690 bytes)
// likely: the result (heuristic)
int32_t class_141b78548__vf104(struct class_141b78548 *this)
{
    uint32_t v1, v18, v19, v20, v30, v31, v32;
    uint64_t v2, v4, v5, v9, v21, v22, v33, v34;
    int32_t v3, v7, v8, v11, v14, v15, v16, v17, v23, v26, v27, v28, v29;
    void *v6, *v12, *v13, *v24, *v25;
    struct s_1403c8f20_33 *v10;

    v1 = *(uint32_u *)&g_1424f2818;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f2818 = v1 | 1;
        *(uint64_u *)&g_1424f2808 = 0;
        *(uint64_u *)&g_1424f2810 = 0;
        atexit(sub_141a03310);
    }
    v2 = *(uint64_u *)&g_1424f2808;
    v3 = *(uint32_u *)&g_1424f2810;
    v4 = (int64_t)v3 << 3;
    v5 = v2 + v4;
    v6 = (void *)v2;
    while ((uint64_t)v6 < v5) {
        if (*(uint64_u *)v6 == (uint64_t)this) {
            if ((uint32_t)(((uint64_t)v6 - v2) >> 3) == -1) break;
            return 0;
        }
        v6 = v6 + 8;
    }
    v7 = *(uint32_u *)&g_1424f2814;
    v8 = v3 + 1;
    *(uint32_u *)&g_1424f2810 = v8;
    if (v8 > v7) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
        v2 = *(uint64_u *)&g_1424f2808;
        *(uint32_u *)&g_1424f2814 = v9;
        if (v2 != 0 || (int32_t)v9 >= 1) {
            v2 = sub_140324c10(v2, (uint32_t)(v9 << 3), 8) /* likely */;
            *(uint64_u *)&g_1424f2808 = v2;
        }
    }
    *(ptr_u *)(v2 + v4) = this;
    v10 = *(ptr_u *)(this->f0xc8_64 + 272);
    while (v10 != NULL) {
        if ((uint32_t)VCALL(v10, 104)(v10) /* likely */ == 0) goto continue_1403c9020;
        v11 = *(uint32_u *)&g_1424f2810;
        if (v11 < 1) {
            return 1;
        }
        v12 = *(ptr_u *)&g_1424f2808;
        v13 = v12;
        v14 = 0;
        while (*(uint64_u *)v13 != (uint64_t)this) {
            v15 = v14 + 1;
            if (v15 >= v11) {
                return 1;
            }
            v13 = v13 + 8;
            v14 = v15;
        }
        v16 = v11 - v14 - 1;
        v17 = v16 > 0 ? 1 : v16;
        if (v17 == 0) {
            v18 = v11;
        } else {
            memcpy(v12 + ((int64_t)v14 << 3), v12 + ((int64_t)(v11 - v17) << 3), (int64_t)v17 << 3, v12) /* likely */;
            v18 = *(uint32_u *)&g_1424f2810;
        }
        v19 = *(uint32_u *)&g_1424f2814;
        v20 = v18 - 1;
        *(uint32_u *)&g_1424f2810 = v20;
        v21 = sub_1402d7bd0(v20, v19, 8);
        if ((uint32_t)v21 != *(uint32_u *)&g_1424f2814) {
            v22 = *(uint64_u *)&g_1424f2808;
            *(uint32_u *)&g_1424f2814 = v21;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                *(uint64_u *)&g_1424f2808 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
            }
        }
        return 1;
    continue_1403c9020:
        v10 = (struct s_1403c8f20_33 *)v10->f0xa0_64;
    }
    v23 = *(uint32_u *)&g_1424f2810;
    if (v23 < 1) {
        return 0;
    }
    v24 = *(ptr_u *)&g_1424f2808;
    v25 = v24;
    v26 = 0;
    while (*(uint64_u *)v25 != (uint64_t)this) {
        v27 = v26 + 1;
        if (v27 >= v23) {
            return 0;
        }
        v25 = v25 + 8;
        v26 = v27;
    }
    v28 = v23 - v26 - 1;
    v29 = v28 > 0 ? 1 : v28;
    if (v29 == 0) {
        v30 = v23;
    } else {
        memcpy(v24 + ((int64_t)v26 << 3), v24 + ((int64_t)(v23 - v29) << 3), (int64_t)v29 << 3, v24) /* likely */;
        v30 = *(uint32_u *)&g_1424f2810;
    }
    v31 = *(uint32_u *)&g_1424f2814;
    v32 = v30 - 1;
    *(uint32_u *)&g_1424f2810 = v32;
    v33 = sub_1402d7bd0(v32, v31, 8);
    if ((uint32_t)v33 == *(uint32_u *)&g_1424f2814) {
        return 0;
    }
    v34 = *(uint64_u *)&g_1424f2808;
    *(uint32_u *)&g_1424f2814 = v33;
    if (v34 != 0 || (int32_t)v33 >= 1) {
        *(uint64_u *)&g_1424f2808 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
    }
    return 0;
}
