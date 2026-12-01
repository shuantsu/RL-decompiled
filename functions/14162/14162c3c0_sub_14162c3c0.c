/* sub_14162c3c0 @ 0x14162c3c0
 * 343 bytes, 27 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c41c sub_141572050
 *   0x14162c46e sub_1413c5580
 *   0x14162c4a8 sub_141543270
 *   0x14162c4d5 (indirect)
 *   0x14162c4ef sub_141650390
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14162c3c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162c3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c3c0_0) == 72, "");

struct class_142051b18; /* likely: a class, its layout is in types.h */

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_14162c3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162c3c0_32) == 28, "");

// 0x14162c3c0 sub_14162c3c0 (343 bytes)
// likely: that there is no result (heuristic)
void sub_14162c3c0(struct s_14162c3c0_0 *a1, struct class_142051b18 *a2)
{
    uint64_t v1, v2, v3, v4, v13, v14;
    uint32_t v5, v7, v8, v11, v16, v18;
    void *v6, *v9, *v10, *v12, *v15;
    struct s_14162c3c0_32 *v17;

    v1 = a1->f0x40_64 + a1->f0x28_64;
    if (v1 == 0) {
        return;
    }
    for (;;) {
        v2 = v1 - 1;
        if ((int64_t)v2 < 0) {
            v3 = sub_141572050(a1->f0x30_64, v2);
        } else {
            v4 = a1->f0x28_64;
            if (v2 < v4) {
                v3 = sub_141572050(a1->f0x30_64, v2);
            } else {
                v3 = a1->f0x38_64 + 16 + ((uint32_t)v2 - v4) * 56;
            }
        }
        v5 = *(uint32_u *)v3;
        if (((uint8_t)(v5 >> 4) & 1) != 0) goto continue_b24;
        v6 = (void *)a2 + ((int64_t)(int32_t)(v5 << 5) >> 15);
        v7 = (int32_t)(v5 << 22) >> 27;
        if (v7 == 2) {
            v8 = *(uint32_u *)v6;
            if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b24;
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(v6);
            } else {
                v9 = v6 + 8;
                v10 = *(ptr_u *)v9;
                v11 = *(uint32_u *)v10;
                *(uint32_u *)v10 = v11 - 1;
                if (v11 == 1) {
                    v12 = *(ptr_u *)&g_14251f348;
                    VCALL(v12, 12)(v12, v10) /* likely */;
                }
                *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffde0;
                *(uint64_u *)v9 = 0;
                *(uint64_u *)(v6 + 16) = 0;
                *(uint64_u *)(v6 + 24) = 0;
            }
        } else if (v7 == 3) {
            v13 = *(uint64_u *)v6;
            if (v13 == 0) goto continue_b24;
            v14 = v13 & 0xfffffffffffffff9;
            if (((uint8_t)v14 & 1) == 0) {
                v15 = (void *)(v14 + 32);
                v16 = *(uint32_u *)v15;
                if ((v16 & 0x3fffff) != 0) {
                    *(uint32_u *)v15 = v16 - 1;
                    sub_141543270(v14);
                }
            } else {
                *(uint64_u *)v6 = (uint64_t)(*(uint32_u *)v6 & 6) - 1 + v14;
            }
        } else {
            if (v7 != 9) goto continue_b24;
            v17 = *(ptr_u *)v6;
            if (v17 == NULL) goto continue_b24;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
        }
    continue_b24:
        if (v1 != 1) {
            v1 = v2;
        } else {
            break;
        }
    }
    return;
}
