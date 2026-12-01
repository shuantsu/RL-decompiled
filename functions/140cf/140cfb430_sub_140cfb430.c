/* sub_140cfb430 @ 0x140cfb430
 * 456 bytes, 23 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb48b sub_1403a9c70
 *   0x140cfb49c (indirect)
 *   0x140cfb50d memmove (import)
 *   0x140cfb521 sub_1402d7bd0
 *   0x140cfb548 sub_140324c10
 *   0x140cfb56e sub_1403a9c70
 *   0x140cfb57f (indirect)
 *   0x140cfb58f sub_140ce1b90
 *   0x140cfb5bd sub_1403a9c70
 *   0x140cfb5ce (indirect)
 *   0x140cfb5dc sub_140cfff90
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b838 g_14250b838 read 8
 *   0x14250b858 g_14250b858 read 8
 *   0x14250b868 g_14250b868 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140cfb430(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cfb430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_140ce1b90_1 * */
    uint8_t _pad_0x68[192];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[12];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb430_0) == 316, "");

struct s_140cfb430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb430_32) == 72, "");

struct s_140ce1b90_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce1b90_0; /* likely: accessed elsewhere (types.h) */

// 0x140cfb430 sub_140cfb430 (456 bytes)
// likely: that there is no result (heuristic)
void sub_140cfb430(struct s_140cfb430_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v11, v12, v13, v14;
    bool v3;
    struct s_140cfb430_32 *v4;
    void *v5, *v8;
    int32_t v6, v10;
    int64_t v9;

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return;
    }
    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return;
    }
    if ((a1->f0x10_64 & 0x200000000) == 0) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b868, 0), 0, 0) /* likely */;
        v1 = a1->f0x60_64;
    }
    v3 = a2 == 0;
    if (!v3) {
        v4 = *(ptr_u *)&g_14250b8e8;
        v5 = (void *)v4->f0x38_64;
        v6 = v4->f0x40_32;
        v7 = (uint64_t)v5 + ((int64_t)v6 << 3);
        if ((uint64_t)v5 < v7) {
            v8 = v5;
            while (*(uint64_u *)v8 != v1) {
                v8 = v8 + 8;
                if ((uint64_t)v8 >= v7) goto L_b16;
            }
            v9 = (uint64_t)v8 - (uint64_t)v5;
            v10 = ~(uint32_t)((uint64_t)v9 >> 3) + v6;
            if (v10 != 0) {
                memmove(v5 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v9 >> 3) << 3), v5 + ((int64_t)(int32_t)((v9 >> 3) + 1) << 3), (int64_t)v10 << 3, v5) /* likely */;
            }
            v4->f0x40_32 = v4->f0x40_32 - 1;
            v11 = sub_1402d7bd0(v4->f0x40_32, v4->f0x44_32, 8);
            if ((uint32_t)v11 != v4->f0x44_32) {
                v4->f0x44_32 = v11;
                v12 = v4->f0x38_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    v4->f0x38_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                }
            }
        }
    }
L_b16:
    if ((a1->f0x10_64 & 0x200000000) == 0) {
        v13 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v13)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b838, 0), 0, 0) /* likely */;
    }
    sub_140ce1b90(*(uint64_u *)&g_14250b8e8, a1->f0x60_64, a2);
    a1->f0x128_32 = a1->f0x128_32 & 0xfffffffe;
    if ((a1->f0x10_64 & 0x200000000) == 0) {
        v14 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v14)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b858, 0), 0, 0) /* likely */;
    }
    if (!v3) {
        sub_140cfff90(a1);
        a1->f0x60_64 = 0;
        a1->f0x138_32 = 0;
    }
    return;
}
