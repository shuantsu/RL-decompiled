/* sub_141367d80 @ 0x141367d80
 * 487 bytes, 27 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141367db9 (indirect)
 *   0x141367dc7 (indirect)
 *   0x141367e2f (indirect)
 *   0x141367efa sub_14135f680
 *   0x141367f10 sub_141367f70
 *   0x141367f2f sub_14135f700
 *   0x141367f41 sub_1413709c0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 *   0x14251f2fc g_14251f2fc read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141367d80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141367d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141367d80_32 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_0) == 92, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141367d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141367d80_35 * */
    uint64_t f0x8_64; /* struct s_141367d80_32 * */
    uint64_t f0x10_64; /* struct s_141367d80_36 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_32) == 76, "");

struct s_141367d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_33) == 16, "");

struct s_141367d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_34) == 52, "");

struct s_141367d80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141367d80_35 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64; /* struct s_141367d80_0 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_35) == 80, "");

struct s_141367d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_36) == 16, "");

struct s_141367d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367d80_37) == 12, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141367d80 sub_141367d80 (487 bytes)
// likely: the result (heuristic)
int8_t sub_141367d80(struct s_141367d80_0 *a1, uint32_t a2, struct s_14135f680_0 *a3, void *a4)
{
    struct s_141367d80_32 *v1, *v6;
    void *v2, *v3, *v7, *v11, *v14;
    struct s_141367d80_34 *v4;
    uint32_t v5, v9, v10;
    struct s_141367d80_35 *v8;
    uint64_t v12;
    struct s_14135f700_0 *v13;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_141367d80_32 *)a1->f0x30_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)(VCALL(v2, 59)(v2) /* likely */ + 8);
    v4 = (struct s_141367d80_34 *)VCALL(v3, 2)(v3) /* likely */;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        if (v5 == a2) {
            if (v6 != NULL && v6->f0x28_32 == 3) {
                v6->f0x48_32 = v6->f0x48_32 + 1;
                break;
            }
            if ((uint64_t)v1 == (uint64_t)a1 + 40 || v1->f0x28_32 != 3) {
                v7 = *(ptr_u *)&g_14251f348;
                v8 = (struct s_141367d80_35 *)VCALL(v7, 14)(v7, a1, 80, 0) /* likely */;
                v8->f0x20_64 = 0;
                v8->f0x28_32 = 3;
                v8->f0x30_64 = 0;
                v8->f0x38_8 = 0;
                v8->f0x40_64 = (uint64_t)a1;
                v8->f0x48_32 = 1;
                v8->f0x4c_32 = v5;
                v8->f0x8_64 = *(uint64_u *)v1->f0x8_64;
                v8->f0x0_64 = v1->f0x0_64;
                *(ptr_u *)(v1->f0x0_64 + 8) = v8;
                v1->f0x0_64 = (uint64_t)v8;
                break;
            }
        }
        if ((uint64_t)v1 == (uint64_t)a1 + 40) break;
        v9 = v1->f0x48_32;
        if (a2 - v5 >= v9) goto continue_141367e0b;
        v1->f0x48_32 = v1->f0x48_32 + 1;
        v10 = v1->f0x48_32;
        if (v1->f0x28_32 == 2 && *(uint64_u *)(a1->f0x40_64 + ((uint64_t)v5 << 4) + 8) == (uint64_t)a3 && v10 <= v4->f0x30_32) break;
        v1->f0x28_32 = 3;
        if (v1->f0x20_64 == 0) break;
        *(uint64_u *)(v1->f0x10_64 + 8) = v1->f0x18_64;
        *(uint64_u *)v1->f0x18_64 = v1->f0x10_64;
        v1->f0x10_64 = 0xffffffffffffffff;
        v1->f0x18_64 = 0xffffffffffffffff;
        v1->f0x20_64 = 0;
        break;
    continue_141367e0b:
        v5 = v5 + v9;
        v6 = v1;
        v1 = (struct s_141367d80_32 *)v1->f0x8_64;
    }
    v11 = *(ptr_u *)a4;
    local_28 = (uint64_t)v11;
    if ((void *)v11 != &g_1423a1290) {
        v12 = *(uint64_u *)v11 + 8;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
    }
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    local_20 = (uint64_t)a3;
    sub_141367f70((void *)a1 + 64, a2, &local_28);
    if (a2 < a1->f0x58_32) {
        a1->f0x58_32 = a2;
    }
    *(uint32_u *)&g_14251f2fc = *(uint32_u *)&g_14251f2fc + 1;
    v13 = (struct s_14135f700_0 *)local_20;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    v14 = (void *)local_28;
    if ((void *)v14 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v14);
    }
    return 1;
}
