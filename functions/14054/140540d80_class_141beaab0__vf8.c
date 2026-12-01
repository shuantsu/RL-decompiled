/* class_141beaab0::vf8 @ 0x140540d80
 * name: class_141beaab0::vf8 (vtable); C name class_141beaab0__vf8
 * 503 bytes, 25 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140540d8e sub_1403b2430
 *   0x140540e1b sub_1402d7bd0
 *   0x140540e3e sub_140324c10
 *   0x140540e5d memset (import)
 *   0x140540eae sub_1402d7bd0
 *   0x140540ecf sub_140324c10
 *   0x140540f25 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141beaab0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141beaab0 vtable_141beaab0 [code]
 * interface:
 *   signature: i64@rax class_141beaab0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141beaab0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x98_64, f0xa0_32 */

struct s_140540d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540d80_32) == 508, "");

// 0x140540d80 class_141beaab0__vf8 (503 bytes)
// likely: the result (heuristic)
uint64_t class_141beaab0__vf8(struct class_141beaab0 *this)
{
    struct s_140540d80_32 *v1;
    uint64_t v2, v5, v7, v17, v18, v19, v21, v22, v23, v29, v30, v32, v36;
    int32_t v3, v4, v9, v11, v13, v14, v15, v20, v25, v27, v28, v31;
    void *v6, *v8, *v10, *v12, *v16, *v24, *v26, *v33, *v35;
    uint32_t v34;

    sub_1403b2430(this);
    v1 = (struct s_140540d80_32 *)this->f0x28_64;
    if (v1 == NULL || (int32_t)v1->f0x1f8_32 > 658) {
        return (uint64_t)v1;
    }
    if ((int32_t)this->f0xa0_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)this->f0x98_64;
        v7 = v2 + (uint64_t)v6;
        v8 = (void *)(v7 + 56);
        v9 = *(uint32_u *)v8;
        v10 = (void *)(v7 + 72);
        v11 = *(uint32_u *)v10;
        v12 = (void *)(v7 + 76);
        v13 = *(uint32_u *)v12;
        v14 = v11 + v9;
        *(uint32_u *)v10 = v14;
        if (v14 > v13) {
            v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 16);
            *(uint32_u *)v12 = v15;
            v16 = (void *)(v7 + 64);
            v17 = *(uint64_u *)v16;
            if (v17 != 0 || v15 >= 1) {
                *(uint64_u *)v16 = sub_140324c10(v17, (uint32_t)(v15 << 4), 8) /* likely */;
            }
        }
        v1 = (struct s_140540d80_32 *)memset(((int64_t)v11 << 4) + *(uint64_u *)(v7 + 64), 0, (int64_t)v9 << 4) /* likely */;
        if (*(int32_u *)v8 >= 1) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                v21 = v5 + (uint64_t)v6;
                v1 = *(ptr_u *)(v21 + 48);
                v22 = *(uint64_u *)((void *)v1 + v18);
                if (v22 == 0) goto continue_b16;
                v23 = *(uint64_u *)(v21 + 64) + v19;
                v24 = (void *)(v23 + 8);
                v25 = *(uint32_u *)v24;
                v26 = (void *)(v23 + 12);
                v27 = *(uint32_u *)v26;
                v28 = v25 + 1;
                *(uint32_u *)v24 = v28;
                if (v28 > v27) {
                    v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 8);
                    *(uint32_u *)v26 = v29;
                    v30 = *(uint64_u *)v23;
                    if (v30 != 0 || (int32_t)v29 >= 1) {
                        *(uint64_u *)v23 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
                    }
                }
                v1 = *(ptr_u *)v23;
                *(uint64_u *)((void *)v1 + ((int64_t)v25 << 3)) = v22;
            continue_b16:
                v31 = v20 + 1;
                v18 = v18 + 8;
                v19 = v19 + 16;
                v20 = v31;
            } while (v20 < *(int32_u *)(v21 + 56));
            v2 = v5;
            v3 = v4;
        }
        v32 = v2 + (uint64_t)v6;
        v33 = (void *)(v32 + 60);
        v34 = *(uint32_u *)v33;
        *(uint32_u *)(v32 + 56) = 0;
        if (v34 == 0) goto continue_b21;
        *(uint32_u *)v33 = 0;
        v35 = (void *)(v32 + 48);
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            v1 = (struct s_140540d80_32 *)sub_140324c10(v36, 0, 8) /* likely */;
            *(ptr_u *)v35 = v1;
        }
    continue_b21:
        v4 = v3 + 1;
        v2 = v2 + 80;
        v3 = v4;
        v5 = v2;
    } while (v3 < (int32_t)this->f0xa0_32);
    return (uint64_t)v1;
}
