/* sub_1402c3310 @ 0x1402c3310
 * 420 bytes, 33 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c33b8 (indirect)
 *   0x1402c340b memcpy (import)
 *   0x1402c345d (indirect)
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ac050 g_1422ac050 read 8
 *   0x1422ac058 g_1422ac058 read 8
 *   0x1423b0758 g_1423b0758 read|write 4
 *   0x1423b075c g_1423b075c read|write 4
 * interface:
 *   signature: i64@rax sub_1402c3310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c3310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[252];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint64_t f0x230_64;
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3310_0) == 569, "");

// 0x1402c3310 sub_1402c3310 (420 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c3310(struct s_1402c3310_0 *a1, void *a2)
{
    int32_t v1, v6, v7, v10, v14, v15;
    uint64_t v2, v3, v11, v12, v17, v18;
    void *v4, *v8, *v13;
    int64_t v5, v16;
    uint32_t v9;

    v1 = a1->f0x224_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x230_64;
        v3 = 0;
        v5 = 0;
        while (*(uint64_u *)v4 != (uint64_t)a2) {
            v3 = (uint32_t)v3 + 1;
            v5 = v5 + 1;
            if (v5 >= v1) goto L_b7;
            v4 = v4 + 8;
        }
        v2 = (uint32_t)v3;
    }
    if ((uint32_t)v2 != (uint32_t)v1) {
        a1->f0x124_32 = 1;
        return v2;
    }
L_b7:
    v6 = a1->f0x228_32;
    if (v1 == v6) {
        if (v1 != 0) {
            v7 = v1 << 1;
        } else {
            v7 = 1;
        }
        if (v6 < v7) {
            if (v7 == 0) {
                v8 = NULL;
            } else {
                *(uint32_u *)&g_1423b0758 = *(uint32_u *)&g_1423b0758 + 1;
                v8 = (void *)((fn_t)*(uint64_u *)&g_1422ac050)((int64_t)v7 << 3, 16, v3, (int64_t)v1) /* likely */;
            }
            v9 = a1->f0x224_32;
            if ((int32_t)v9 < 1 || v9 < 2) {
                v10 = 0;
            } else {
                v11 = a1->f0x230_64;
                v12 = (int64_t)(int32_t)(v9 - 1) << 3;
                v13 = v8 + v12;
                if (((uint64_t)v8 > v11 + v12 || (uint64_t)v13 < v11) && ((uint64_t)v8 > (uint64_t)&a1->f0x230_64 || (uint64_t)v13 < (uint64_t)&a1->f0x230_64)) {
                    memcpy(v8, v11, (int64_t)(int32_t)v9 << 3, v13) /* likely */;
                    v14 = 0;
                    do {
                        v15 = v14 + 1;
                        v14 = v15;
                    } while (v14 < (int32_t)v9);
                    v10 = v15;
                } else {
                    v10 = 0;
                }
            }
            v16 = v10;
            if (v10 < (int32_t)v9) {
                do {
                    v17 = v16 << 3;
                    *(uint64_u *)(v8 + v17) = *(uint64_u *)(a1->f0x230_64 + v17);
                    v16 = v16 + 1;
                } while (v16 < (int32_t)v9);
            }
            v18 = a1->f0x230_64;
            if (v18 != 0) {
                if (a1->f0x238_8 != 0) {
                    *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
                    ((fn_t)*(uint64_u *)&g_1422ac058)(v18, v16) /* likely */;
                }
                a1->f0x230_64 = 0;
            }
            a1->f0x230_64 = (uint64_t)v8;
            a1->f0x238_8 = 1;
            a1->f0x228_32 = v7;
        }
    }
    v2 = a1->f0x230_64;
    *(ptr_u *)(v2 + ((int64_t)(int32_t)a1->f0x224_32 << 3)) = a2;
    a1->f0x224_32 = a1->f0x224_32 + 1;
    a1->f0x124_32 = 1;
    return v2;
}
