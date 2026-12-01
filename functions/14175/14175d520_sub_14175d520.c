/* sub_14175d520 @ 0x14175d520
 * 274 bytes, 29 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425578e0 g_1425578e0 read 8
 *   0x1425578e8 g_1425578e8 read 4
 * interface:
 *   signature: i64@rax sub_14175d520(f32 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175d520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d520_32) == 36, "");

// 0x14175d520 sub_14175d520 (274 bytes)
// likely: the result (heuristic)
void *sub_14175d520(float a1)
{
    int32_t v1, v3;
    void *v2, *v6, *v12;
    struct s_14175d520_32 *v4, *v8, *v9, *v10, *v11, *v14;
    uint32_t v5;
    uint64_t v7, v13;

    v1 = *(uint32_u *)&g_1425578e8;
    v2 = *(ptr_u *)&g_1425578e0;
    if (v1 < 4) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = ((uint32_t)(v1 - 4) >> 2) + 1;
        v4 = NULL;
        v6 = v2 + 16;
        v7 = v5;
        do {
            if (v4 == NULL) {
                v4 = *(ptr_u *)(v6 - 16);
            } else {
                v8 = *(ptr_u *)(v6 - 16);
                if (v8 != NULL) {
                    if (v8->f0x20_f32 > v4->f0x20_f32) {
                        v4 = *(ptr_u *)(v6 - 16);
                    }
                }
            }
            if (v4 == NULL) {
                v4 = *(ptr_u *)(v6 - 8);
            } else {
                v9 = *(ptr_u *)(v6 - 8);
                if (v9 != NULL) {
                    if (v9->f0x20_f32 > v4->f0x20_f32) {
                        v4 = *(ptr_u *)(v6 - 8);
                    }
                }
            }
            if (v4 == NULL) {
                v4 = *(ptr_u *)v6;
            } else {
                v10 = *(ptr_u *)v6;
                if (v10 != NULL) {
                    if (v10->f0x20_f32 > v4->f0x20_f32) {
                        v4 = *(ptr_u *)v6;
                    }
                }
            }
            if (v4 != NULL) {
                v11 = *(ptr_u *)(v6 + 8);
                if (v11 == NULL) goto continue_b18;
                if (!(v11->f0x20_f32 > v4->f0x20_f32)) goto continue_b18;
            }
            v4 = *(ptr_u *)(v6 + 8);
        continue_b18:
            v6 = v6 + 32;
            v7 = v7 - 1;
        } while (v7 != 0);
        v3 = v5 << 2;
    }
    if (v3 >= v1) {
        if (v4 != NULL) {
            return !(a1 >= v4->f0x20_f32) ? (void *)v4 : NULL;
        }
        return NULL;
    }
    v12 = v2 + ((int64_t)v3 << 3);
    v13 = (uint32_t)(v1 - v3);
    do {
        if (v4 != NULL) {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) goto continue_b25;
            if (!(v14->f0x20_f32 > v4->f0x20_f32)) goto continue_b25;
        }
        v4 = *(ptr_u *)v12;
    continue_b25:
        v12 = v12 + 8;
        v13 = v13 - 1;
    } while (v13 != 0);
    if (v4 != NULL) {
        return !(a1 >= v4->f0x20_f32) ? (void *)v4 : NULL;
    }
    return NULL;
}
