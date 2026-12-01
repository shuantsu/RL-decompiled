/* sub_1418cff60 @ 0x1418cff60
 * 516 bytes, 25 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0057a
 * calls:
 *   0x1418cffad TlsGetValue (import)
 *   0x1418cffbb sub_14180d7e0
 *   0x1418cffc8 sub_1417dbf90
 *   0x1418cffde sub_1417c06e0
 *   0x1418d0040 sub_1418cf040
 *   0x1418d004c (indirect)
 *   0x1418d006a (indirect)
 *   0x1418d007a (indirect)
 *   0x1418d008b (indirect)
 *   0x1418d00a0 (indirect)
 *   0x1418d00ba (indirect)
 *   0x1418d00cf (indirect)
 *   0x1418d00e7 sub_1418cf510
 *   0x1418d0102 sub_1418cf490
 *   0x1418d0111 TlsGetValue (import)
 *   0x1418d011f sub_14180d7e0
 *   0x1418d012c sub_1417d9950
 *   0x1418d0142 sub_1417c07d0
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: i8@rax sub_1418cff60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cff60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1418cff60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_0) == 240, "");

struct s_1418cff60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_2) == 32, "");

struct s_1418cff60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1418cff60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_1) == 16, "");

struct s_1418cff60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cff60_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cff60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_33) == 16, "");

struct s_1418cff60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_34) == 80, "");

struct s_1418cff60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cff60_35) == 60, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418cff60 sub_1418cff60 (516 bytes)
// likely: the result (heuristic)
int8_t sub_1418cff60(struct s_1418cff60_0 *a1, struct s_1418cff60_1 *a2, struct s_1418cff60_2 *a3, void *a4)
{
    struct s_1418cff60_32 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1418cff60_34 *v3;
    uint8_t v4;
    uint64_t v5, v6, v8, v13;
    uint32_t v7, v10, v16, v18;
    struct s_1418cff60_35 *v9;
    void *v11, *v12, *v14, *v15, *v17;
    struct s_1417d9950_0 *v19;

    v1 = (struct s_1418cff60_32 *)a1->f0xe8_64;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32, a2, a3, a4, 0xfffffffffffffffe, 7, v1, 0) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 7);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 14), 0);
    v3 = (struct s_1418cff60_34 *)a2->f0x8_64;
    v4 = 0;
    if (a3 != NULL) {
        if ((uint32_t)((a3->f0x18_64 - a3->f0x10_64) >> 3) != 0) {
            v5 = a3->f0x10_64;
            v6 = v3->f0x20_64;
            v7 = 0;
            for (;;) {
                v8 = v7;
                v9 = *(ptr_u *)(v5 + (v8 << 3));
                if (v9->f0x30_64 == v6) break;
                v10 = v7 + 1;
                if (v10 >= (uint32_t)((a3->f0x18_64 - v5) >> 3)) goto L_b22;
                v7 = v10;
            }
            sub_1418cf040(a1, v3, v9, 0);
            v11 = (void *)v3->f0x18_64;
            if ((uint32_t)VCALL(v11, 5)(v11) /* likely */ == 4) {
                v12 = (void *)v9->f0x8_64;
                if (v12 != NULL && v3->f0x28_32 != 0) {
                    if ((uint32_t)VCALL(v12, 120)(v12) /* likely */ != 0) {
                        v13 = 0;
                        for (;;) {
                            v14 = *(ptr_u *)(VCALL(v12, 118)(v12) /* likely */ + (v13 << 3));
                            if (VCALL(v14, 4)(v14) /* likely */ == (uint64_t)a4) {
                                v15 = (void *)v3->f0x20_64;
                                VCALL(v15, 8)(v15, v14, v3->f0x48_64) /* likely */;
                                break;
                            }
                            v16 = (uint32_t)v13 + 1;
                            if (v16 >= (uint32_t)VCALL(v12, 120)(v12) /* likely */) break;
                            v13 = v16;
                        }
                    }
                }
                v4 = 0;
            }
            v17 = (void *)v3->f0x18_64;
            if ((uint32_t)VCALL(v17, 5)(v17) /* likely */ != 4) {
                v18 = v9->f0x38_32;
                v9->f0x38_32 = v18 - 1;
                if (v18 == 1) {
                    sub_1418cf510(a1, a3, v8);
                    if ((uint32_t)((a3->f0x18_64 - a3->f0x10_64) >> 3) == 0) {
                        sub_1418cf490(a1, a3);
                        v4 = 1;
                    }
                }
            }
        }
    }
L_b22:
    v19 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v19 == NULL) {
        v19 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v19, 7);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 14), 0);
    return v4;
}
