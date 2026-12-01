/* sub_1403ab670 @ 0x1403ab670
 * 445 bytes, 42 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ab6bd sub_140339440
 *   0x1403ab6c9 sub_14033a520
 *   0x1403ab707 sub_140339440
 *   0x1403ab713 sub_14033a520
 * structure: 21 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3a8 g_1423de3a8 read|write 8
 * interface:
 *   signature: i64@rax sub_1403ab670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab670_1) == 404, "");

struct s_1403ab670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ab670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab670_0) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ab670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ab670_32 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab670_32) == 828, "");

struct s_1403ab670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ab670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab670_33) == 136, "");

struct s_1403ab670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403ab670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab670_34) == 136, "");

struct s_1403ab670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab670_35) == 156, "");

// 0x1403ab670 sub_1403ab670 (445 bytes)
// likely: the result (heuristic)
void *sub_1403ab670(struct s_1403ab670_0 *a1, struct s_1403ab670_1 *a2)
{
    void *v1;
    uint16_t v2;
    struct s_1403ab670_32 *v3;
    uint32_t v4;
    int32_t v5, v8;
    struct s_1403ab670_33 *v6;
    struct s_1403ab670_0 *v7;
    uint64_t v9;
    struct s_1403ab670_34 *v10;
    struct s_1403ab670_35 *v11;

    if (a2 == NULL) {
        return NULL;
    }
    if ((a2->f0x190_32 & 0x4000) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1423de3a8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
        sub_14033a520();
        v1 = *(ptr_u *)&g_1423de3a8;
    }
    if (a2 == v1) {
        return NULL;
    }
    v2 = a2->f0x190_32;
    v3 = (struct s_1403ab670_32 *)a1->f0x50_64;
    if ((int8_t)v2 >= 0) {
        if (!((v2 >> 14) & 1)) {
            v4 = 0;
            return v4 == 0 ? NULL : (void *)a1;
        }
        if (v1 == NULL) {
            *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
            sub_14033a520();
            v1 = *(ptr_u *)&g_1423de3a8;
        }
        if (a2 == v1 || v3 == NULL) {
            v4 = 0;
            return v4 == 0 ? NULL : (void *)a1;
        }
        do {
            v5 = 0;
            for (;;) {
                if (v5 < 0 || v5 >= (int32_t)v3->f0x338_32) break;
                v6 = *(ptr_u *)(v3->f0x330_64 + ((int64_t)v5 << 4));
                if (v6 == NULL) goto continue_1403ab766;
                do {
                    if ((void *)v6 == a2) {
                        v4 = 1;
                        return v4 == 0 ? NULL : (void *)a1;
                    }
                    v6 = (struct s_1403ab670_33 *)v6->f0x80_64;
                } while (v6 != NULL);
            continue_1403ab766:
                v5 = v5 + 1;
            }
            v3 = (struct s_1403ab670_32 *)v3->f0x80_64;
        } while (v3 != NULL);
        v4 = 0;
        return v4 == 0 ? NULL : (void *)a1;
    }
    v7 = NULL;
    while (v3 != NULL) {
        v8 = 0;
        for (;;) {
            if (v8 < 0 || v8 >= (int32_t)v3->f0x338_32) break;
            v9 = v3->f0x330_64 + ((int64_t)v8 << 4);
            v10 = *(ptr_u *)v9;
            if ((void *)v10 != a2) {
                if (v10 == NULL) goto continue_1403ab7f1;
                while ((void *)v10 != a2) {
                    v10 = (struct s_1403ab670_34 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_1403ab7f1;
                }
            }
            v11 = *(ptr_u *)(v9 + 8);
            if (v11 == NULL) {
                v7 = a1;
                break;
            }
            v7 = (void *)a1 + (int32_t)v11->f0x98_32;
            break;
        continue_1403ab7f1:
            v8 = v8 + 1;
        }
        if (v7 != NULL) break;
        v3 = (struct s_1403ab670_32 *)v3->f0x80_64;
    }
    return (void *)v7;
}
