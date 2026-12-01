/* sub_14046aea0 @ 0x14046aea0
 * 255 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046af4c (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14046aea0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14046aea0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046aea0_0) == 24, "");

struct s_14046aea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046aea0_32) == 128, "");

struct s_14046aea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046aea0_33) == 108, "");

struct s_14046aea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046aea0_34) == 144, "");

// 0x14046aea0 sub_14046aea0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_14046aea0(struct s_14046aea0_0 *a1)
{
    int32_t v1, v3, v7, v8, v9, v11;
    struct s_14046aea0_33 *v2;
    void *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_14046aea0_34 *v10;
    bool v12;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 120) + ((int64_t)(int32_t)a1->f0x4_32 << 3));
    v3 = v2->f0x68_32;
    if (a1->f0x8_32 != 0) {
        a1->f0x10_64 = 0;
        a1->f0x0_32 = v1;
    } else {
        v4 = NULL;
        v5 = v1;
        v6 = v1;
        for (;;) {
            if (v4 == NULL) {
                v7 = v5 + 1;
                if (v7 < v3) {
                    v6 = v6 + 1;
                    v5 = v7;
                } else {
                    v8 = a1->f0x4_32;
                    v9 = v8 + 1;
                    a1->f0x4_32 = v9;
                    v10 = *(ptr_u *)&g_1424ffc98;
                    if (v9 >= (int32_t)v10->f0x80_32) {
                        a1->f0x4_32 = 0;
                        a1->f0x8_32 = 1;
                        a1->f0x10_64 = (uint64_t)v4;
                        a1->f0x0_32 = 0;
                        break;
                    }
                    v2 = *(ptr_u *)(v10->f0x78_64 + ((int64_t)v8 << 3) + 8);
                    v11 = v2->f0x68_32;
                    v12 = (uint64_t)v2 != v10->f0x88_64;
                    if (v12 >= v11) {
                        v5 = v12;
                        v6 = v12;
                        v3 = v11;
                        goto continue_b9;
                    }
                    v6 = v12;
                    v5 = v12;
                    v3 = v11;
                }
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v4 = *(ptr_u *)(v2->f0x60_64 + (v6 << 3));
                if (v4 != NULL) {
                    if ((uint32_t)VCALL(v4, 57)(v4) /* likely */ != 0) goto continue_b9;
                }
                v4 = NULL;
                goto continue_b9;
            }
        L_b10:
            a1->f0x10_64 = (uint64_t)v4;
            a1->f0x0_32 = v5;
            break;
        continue_b9:
            if (a1->f0x8_32 != 0) goto L_b10;
        }
    }
    return;
}
