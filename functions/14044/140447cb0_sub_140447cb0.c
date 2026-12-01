/* sub_140447cb0 @ 0x140447cb0
 * 459 bytes, 31 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140447d03 sub_140536fc0
 *   0x140447d66 sub_14044c6d0
 *   0x140447da0 memmove (import)
 *   0x140447dbd sub_1402d7bd0
 *   0x140447deb sub_140324c10
 *   0x140447e37 sub_14038f5c0
 *   0x140447e58 sub_14054aae0
 *   0x140447e6f sub_140557810
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140447cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h */

struct s_140447cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[16];
    uint64_t f0x330_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447cb0_0) == 824, "");

struct s_140536fc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044c6d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140447cb0 sub_140447cb0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_140447cb0(struct s_140447cb0_0 *a1, struct class_141b842f8 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v8, v9, v10, v13, v15, v17;
    int32_t v3, v6, v7, v14, v16, v18;
    struct s_140536fc0_0 *v5;
    void *v11, *v19;
    struct s_14044c6d0_0 *v12;

    if (a2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x318_32 < 1) {
        v1 = *(uint32_u *)&g_1423b8e00;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x310_64 + v2;
            v5 = *(ptr_u *)v4;
            if ((void *)v5 == a2) {
                sub_140536fc0(v5, a1);
                *(uint64_u *)v4 = 0;
            }
            v6 = a1->f0x318_32;
            v7 = v3 + 1;
            v2 = v2 + 16;
            v3 = v7;
        } while (v3 < v6);
        v1 = *(uint32_u *)&g_1423b8e00;
        if (v6 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = a1->f0x310_64 + v8;
                v11 = (void *)(v10 + 8);
                v12 = *(ptr_u *)v11;
                v13 = *(uint64_u *)v10;
                if (v12 == NULL) {
                    if (v13 != 0) goto continue_140447e02;
                } else {
                    if (v13 != 0) goto continue_140447e02;
                    sub_14044c6d0(v12);
                    *(uint64_u *)v11 = 0;
                }
                v14 = ~(uint32_t)v9 + a1->f0x318_32;
                if (v14 != 0) {
                    v15 = a1->f0x310_64;
                    memmove(((int64_t)(int32_t)v9 << 4) + v15, ((int64_t)(int32_t)(v9 + 1) << 4) + v15, (int64_t)v14 << 4, v15) /* likely */;
                }
                a1->f0x318_32 = a1->f0x318_32 - 1;
                v16 = (uint32_t)sub_1402d7bd0(a1->f0x318_32, a1->f0x31c_32, 16);
                if ((uint32_t)v16 == a1->f0x31c_32) goto L_b21;
                a1->f0x31c_32 = v16;
                v17 = a1->f0x310_64;
                if (v17 == 0 && v16 < 1) goto L_b21;
                a1->f0x310_64 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
                goto L_b21;
            continue_140447e02:
                v18 = (uint32_t)v9 + 1;
                v8 = v8 + 16;
                v9 = (uint32_t)v18;
            } while (v18 < (int32_t)a1->f0x318_32);
        }
    }
L_b21:
    v19 = (void *)a1->f0x330_64;
    if (v19 == NULL) {
        v19 = (void *)sub_14038f5c0(4) /* likely */;
        if (v19 != NULL) {
            *(uint32_u *)v19 = 0;
        }
        a1->f0x330_64 = (uint64_t)v19;
    }
    sub_14054aae0(v19);
    if (v1 != 0) {
        sub_140557810(a1->f0x330_64, 0);
    }
    return;
}
