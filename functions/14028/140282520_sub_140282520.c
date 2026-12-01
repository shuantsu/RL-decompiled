/* sub_140282520 @ 0x140282520
 * 351 bytes, 26 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028265c sub_140282520
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140282520(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140282520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_0) == 24, "");

struct s_140282520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_140282520_33 * */
    uint64_t f0x458_64; /* struct s_140282520_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_32) == 1120, "");

struct s_140282520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_33) == 240, "");

struct s_140282520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_140282520_35 * */
    uint64_t f0x458_64; /* struct s_140282520_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_34) == 1120, "");

struct s_140282520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_35) == 240, "");

struct s_140282520_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_36) == 240, "");

struct s_140282520_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_37) == 240, "");

struct s_140282520_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_140282520_39 * */
    uint64_t f0x458_64; /* struct s_140282520_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_38) == 1120, "");

struct s_140282520_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_39) == 240, "");

struct s_140282520_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140282520_40) == 240, "");

// 0x140282520 sub_140282520 (351 bytes)
// likely: the result (heuristic)
int32_t sub_140282520(struct s_140282520_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    int64_t v1, v2, v8;
    uint64_t v3, v18;
    int32_t v4, v5, v11, v14, v15, v17, v20, v21, v22;
    struct s_140282520_32 *v6;
    uint32_t v7, v9;
    void *v10, *v12;
    struct s_140282520_34 *v13;
    bool v16;
    struct s_140282520_38 *v19;

    v1 = a3;
    v2 = v1;
    for (;;) {
        v3 = (uint32_t)v1;
        v4 = a4 + (uint32_t)v1;
        if (v4 > -1) {
            v5 = v4;
        } else {
            v5 = v4 + 1;
        }
        v6 = *(ptr_u *)(a1->f0x10_64 + ((int64_t)(v5 >> 1) << 3));
        v7 = v3;
        v8 = a4;
        v9 = a4;
        do {
            v10 = (void *)a1->f0x10_64;
            v11 = *(uint32_u *)(v6->f0x450_64 + 236);
            for (;;) {
                v12 = v10 + (v2 << 3);
                v13 = *(ptr_u *)v12;
                v14 = *(uint32_u *)(v13->f0x450_64 + 236);
                if (v14 > -1) {
                    v15 = v14;
                } else {
                    v15 = *(uint32_u *)(v13->f0x458_64 + 236);
                }
                v16 = v11 < 0;
                if (v16) {
                    v17 = *(uint32_u *)(v6->f0x458_64 + 236);
                } else {
                    v17 = v11;
                }
                if (v15 >= v17) break;
                v2 = v2 + 1;
                v7 = v7 + 1;
            }
            for (;;) {
                v18 = v8 << 3;
                v19 = *(ptr_u *)(v10 + v18);
                if (v16) {
                    v20 = *(uint32_u *)(v6->f0x458_64 + 236);
                } else {
                    v20 = v11;
                }
                v21 = *(uint32_u *)(v19->f0x450_64 + 236);
                if (v21 > -1) {
                    v22 = v21;
                } else {
                    v22 = *(uint32_u *)(v19->f0x458_64 + 236);
                }
                if (v20 >= v22) break;
                v8 = v8 - 1;
                v9 = v9 - 1;
            }
            if (v2 > v8) break;
            *(ptr_u *)v12 = v19;
            v7 = v7 + 1;
            v2 = v2 + 1;
            v9 = v9 - 1;
            *(ptr_u *)(a1->f0x10_64 + v18) = v13;
            v8 = v8 - 1;
        } while (v2 <= v8);
        if ((int32_t)v1 < (int32_t)v9) {
            sub_140282520(a1, a2, v3, v9) /* likely */;
        }
        if ((int32_t)v7 >= a4) {
            return a4;
        }
        v1 = v7;
    }
}
