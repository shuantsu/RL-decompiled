/* sub_1407a3030 @ 0x1407a3030
 * 294 bytes, 15 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a3056 sub_1407c5280
 *   0x1407a3084 sub_1407a3030
 *   0x1407a30ec sub_1402d7bd0
 *   0x1407a310b sub_140324c10
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407a3030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a3030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a3030_32 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3030_0) == 166, "");

struct s_1407a3030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3030_1) == 16, "");

struct s_1407a3030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3030_32) == 428, "");

struct s_1407a3030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407a3030_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3030_33) == 32, "");

struct s_1407a3030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a3030_34) == 252, "");

// 0x1407a3030 sub_1407a3030 (294 bytes)
// likely: that there is no result (heuristic)
void sub_1407a3030(struct s_1407a3030_0 *a1, struct s_1407a3030_1 *a2)
{
    struct s_1407a3030_32 *v1;
    uint64_t v2, v4, v9, v10, v11, v13;
    int32_t v3, v6, v7, v8, v12, v15, v16;
    void *v5;
    struct s_1407a3030_34 *v14;

    if (a1->f0xa4_16 == 0) {
        v1 = (struct s_1407a3030_32 *)a1->f0x0_64;
        if ((int32_t)v1->f0x1a8_32 < 1) {
            return;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1->f0x1a0_64 + v2;
            v5 = (void *)(v4 + 4);
            if (*(uint16_u *)v5 != a1->f0x8_16) goto continue_b12;
            v6 = a2->f0x8_32;
            v7 = a2->f0xc_32;
            v8 = v6 + 1;
            a2->f0x8_32 = v8;
            if (v8 > v7) {
                v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 6);
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 1, 8) /* likely */;
                }
            }
            v11 = a2->f0x0_64 + (int64_t)v6 * 6;
            *(uint32_u *)v11 = *(uint32_u *)v4;
            *(uint16_u *)(v11 + 4) = *(uint16_u *)v5;
        continue_b12:
            v1 = (struct s_1407a3030_32 *)a1->f0x0_64;
            v12 = v3 + 1;
            v2 = v2 + 6;
            v3 = v12;
        } while (v3 < (int32_t)v1->f0x1a8_32);
    } else {
        v13 = sub_1407c5280(a1->f0x0_64 + 432, a1->f0x8_16) + 24;
        v14 = *(ptr_u *)v13;
        if ((int32_t)v14->f0xf8_32 >= 1) {
            v15 = 0;
            do {
                sub_1407a3030((int64_t)v15 * 176 + v14->f0xf0_64, a2) /* likely */;
                v14 = *(ptr_u *)v13;
                v16 = v15 + 1;
                v15 = v16;
            } while (v15 < (int32_t)v14->f0xf8_32);
            return;
        }
    }
    return;
}
