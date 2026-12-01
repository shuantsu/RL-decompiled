/* sub_1409a7f00 @ 0x1409a7f00
 * 559 bytes, 36 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a7f70 sub_14087cec0
 *   0x1409a7f7c sub_140884ed0
 *   0x1409a7fcc (indirect)
 *   0x1409a800f sub_1408db2a0
 *   0x1409a801b sub_1408ddd90
 *   0x1409a8065 sub_140994020
 *   0x1409a8071 sub_14099b9d0
 *   0x1409a80c8 sub_140993800
 *   0x1409a80f7 sub_1403a9c70
 *   0x1409a810a (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fba90 g_1424fba90 read 8
 *   0x1424ff430 g_1424ff430 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1425001d0 g_1425001d0 read|write 8
 * interface:
 *   signature: i8@rax sub_1409a7f00(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a7f00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409a7f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_2) == 16, "");

struct s_1409a7f00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1409a7f00_38 * */
    uint8_t _pad_0x58[480];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
    uint8_t _pad_0x244[52];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_32) == 640, "");

struct s_1409a7f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1409a7f00_32 * */
    uint64_t f0x68_64; /* struct s_1409a7f00_36 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_33) == 116, "");

struct s_1409a7f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1409a7f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409a7f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409a7f00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_35) == 136, "");

struct s_1409a7f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409a7f00_37 * */
    uint8_t _pad_0x58[664];
    uint64_t f0x2f0_64; /* struct s_1409a7f00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_36) == 760, "");

struct s_1409a7f00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409a7f00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_37) == 136, "");

struct s_1409a7f00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409a7f00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_38) == 136, "");

struct s_1409a7f00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7f00_39) == 224, "");

// 0x1409a7f00 sub_1409a7f00 (559 bytes)
// likely: the result (heuristic)
int8_t sub_1409a7f00(uint64_t a1, uint64_t a2, struct s_1409a7f00_2 *a3)
{
    struct s_1409a7f00_33 *v1;
    struct s_1409a7f00_32 *v2, *v4, *v13, *v17;
    uint64_t v3, v15, v18, v20;
    int32_t v5, v9;
    struct s_1409a7f00_34 *v6;
    void *v7, *v11, *v14, *v19;
    struct s_1409a7f00_35 *v8;
    struct s_1409a7f00_36 *v10;
    struct s_1409a7f00_37 *v12;
    struct s_1409a7f00_38 *v16;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1409a7f00_33 *)a3->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409a7f00_32 *)v1->f0x60_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)v2->f0x240_32 >= 1) {
        v3 = 0;
        v4 = v2;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v2->f0x238_64);
            if (v6 == NULL) goto continue_b15;
            if (*(uint64_u *)&g_1424ff430 == 0) {
                *(uint64_u *)&g_1424ff430 = sub_14087cec0(u"Engine");
                sub_140884ed0();
                v4 = (struct s_1409a7f00_32 *)v1->f0x60_64;
            }
            v7 = *(ptr_u *)&g_1424ff430;
            if (v7 != NULL) {
                v8 = (struct s_1409a7f00_35 *)v6->f0x50_64;
                if (v8 == NULL) goto continue_b15;
                while (v8 != v7) {
                    v8 = (struct s_1409a7f00_35 *)v8->f0x80_64;
                    if (v8 == NULL) goto continue_b15;
                }
                v4 = (struct s_1409a7f00_32 *)v1->f0x60_64;
            }
            VCALL(v6, 105)(v6, v4, v4, 0, 0, 0) /* likely */;
        continue_b15:
            v2 = (struct s_1409a7f00_32 *)v1->f0x60_64;
            v9 = v5 + 1;
            v3 = v3 + 8;
            v4 = v2;
            v5 = v9;
        } while (v5 < (int32_t)v4->f0x240_32);
    }
    v10 = (struct s_1409a7f00_36 *)v1->f0x68_64;
    if (v10 != NULL) {
        v11 = *(ptr_u *)&g_1424ff820;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v11 = *(ptr_u *)&g_1424ff820;
            if (v11 == NULL) goto L_b24;
        }
        v12 = (struct s_1409a7f00_37 *)v10->f0x50_64;
        if (v12 == NULL) {
            v10 = NULL;
        } else {
            while (v12 != v11) {
                v12 = (struct s_1409a7f00_37 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v10 = NULL;
                    break;
                }
            }
        }
    }
L_b24:
    v13 = (struct s_1409a7f00_32 *)v1->f0x60_64;
    if (v13 != NULL) {
        v14 = *(ptr_u *)&g_1425001d0;
        if (v14 == NULL) {
            *(uint64_u *)&g_1425001d0 = sub_140994020(u"Engine");
            sub_14099b9d0();
            v14 = *(ptr_u *)&g_1425001d0;
            if (v14 == NULL) {
                v15 = v13->f0x278_64;
                goto L_b33;
            }
        }
        v16 = (struct s_1409a7f00_38 *)v13->f0x50_64;
        while (v16 != NULL) {
            if (v16 == v14) {
                v15 = v13->f0x278_64;
                goto L_b33;
            }
            v16 = (struct s_1409a7f00_38 *)v16->f0x80_64;
        }
    }
    if (v10 == NULL) {
        v15 = 0;
    } else {
        v15 = *(uint64_u *)(*(uint64_u *)(v10->f0x2f0_64 + 216) + ((int64_t)(int32_t)v1->f0x70_32 << 3));
    }
L_b33:
    sub_140993800(v1, local_38);
    v17 = (struct s_1409a7f00_32 *)v1->f0x60_64;
    v18 = *(uint64_u *)&g_1424fba90;
    local_18 = (uint64_t)v1;
    local_28 = (uint64_t)v17;
    v19 = (void *)v17->f0x0_64;
    local_20 = v15;
    v20 = *(uint64_u *)(v19 + 536);
    ((fn_t)v20)(v17, sub_1403a9c70(v17, v18, 0), &local_28, 0) /* likely */;
    return 0;
}
