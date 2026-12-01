/* sub_14096daa0 @ 0x14096daa0
 * 400 bytes, 27 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096dadb sub_1408db2a0
 *   0x14096dae7 sub_1408ddd90
 *   0x14096db31 sub_14053b0c0
 *   0x14096db3d sub_14053e3c0
 *   0x14096db98 (indirect)
 *   0x14096dbb0 (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i64@rax sub_14096daa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404161a0_1 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14096daa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14096daa0_32 * */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_0) == 216, "");

struct s_14096daa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14096daa0_33 * */
    uint8_t _pad_0x58[376];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[176];
    uint64_t f0x288_64; /* struct s_14096daa0_36 * */
    uint8_t _pad_0x290[96];
    uint64_t f0x2f0_64; /* struct s_14096daa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_32) == 760, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14096daa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14096daa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_33) == 136, "");

struct s_14096daa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_34) == 112, "");

struct s_14096daa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_35) == 216, "");

struct s_14096daa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_14096daa0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_36) == 256, "");

struct s_14096daa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096daa0_37) == 1288, "");

// 0x14096daa0 sub_14096daa0 (400 bytes)
// likely: the result (heuristic)
void *sub_14096daa0(struct s_14096daa0_0 *a1)
{
    struct s_14096daa0_32 *v1, *v4, *v14;
    void *v2, *v5, *v10;
    struct s_14096daa0_33 *v3, *v6;
    struct s_14096daa0_35 *v7;
    struct s_14096daa0_34 *v8;
    uint64_t v9, v12, v13, v15, v16;
    struct s_14096daa0_36 *v11;

    v1 = (struct s_14096daa0_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424ff820;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v2 = *(ptr_u *)&g_1424ff820;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_14096daa0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_14096daa0_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    v4 = (struct s_14096daa0_32 *)a1->f0x60_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_1424f66a0;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v5 = *(ptr_u *)&g_1424f66a0;
            if (v5 == NULL) goto L_b14;
        }
        v6 = (struct s_14096daa0_33 *)v4->f0x50_64;
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            while (v6 != v5) {
                v6 = (struct s_14096daa0_33 *)v6->f0x80_64;
                if (v6 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    }
L_b14:
    if (v1 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_14096daa0_34 *)v1->f0x2f0_64;
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v8->f0x68_64 + ((int64_t)(int32_t)a1->f0x68_32 << 3));
        }
    }
    if (v4 == NULL) {
        v9 = 0;
    } else {
        v10 = (void *)VCALL(v4, 168)(v4, 0) /* likely */;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = VCALL(v10, 98)(v10) /* likely */;
        }
        v11 = (struct s_14096daa0_36 *)v4->f0x288_64;
        if (v11 != NULL) {
            v7 = (struct s_14096daa0_35 *)v11->f0xf8_64;
        }
    }
    v12 = v9 == 0 ? *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1280) : v9;
    if (v7 != NULL) {
        v13 = v7->f0xd0_64;
        v12 = v13 != 0 ? v13 : v12;
    }
    v14 = (struct s_14096daa0_32 *)a1->f0x60_64;
    if (v14 != NULL) {
        v15 = v14->f0x1d0_64;
        v12 = v15 != 0 ? v15 : v12;
    }
    v16 = a1->f0xd0_64;
    return (void *)(v16 != 0 ? v16 : v12);
}
