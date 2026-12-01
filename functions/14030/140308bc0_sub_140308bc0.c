/* sub_140308bc0 @ 0x140308bc0
 * 636 bytes, 40 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140308c6c (indirect)
 *   0x140308cb3 sub_1403ad9a0
 *   0x140308cbf sub_1403ae6f0
 *   0x140308d0f sub_1402fffb0
 *   0x140308d99 sub_140301490
 *   0x140308da7 sub_140308bc0
 *   0x140308e00 (indirect)
 *   0x140308e1f sub_14030bc60
 * structure: 24 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 * interface:
 *   signature: i32@rax sub_140308bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140308bc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308bc0_2) == 88, "");

struct s_140308bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140308bc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308bc0_1) == 88, "");

struct s_140308bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140308bc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308bc0_32) == 144, "");

struct s_140308bc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140308bc0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140308bc0_33 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308bc0_33) == 156, "");

struct s_140308bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140308bc0_34) == 492, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140308bc0 sub_140308bc0 (636 bytes)
// likely: the result (heuristic)
int32_t sub_140308bc0(void *a1, struct s_140308bc0_1 *a2, struct s_140308bc0_2 *a3)
{
    struct s_140308bc0_32 *v1;
    struct s_140308bc0_33 *v2;
    uint64_t v3, v5, v7, v9, v10, v12;
    int32_t v4, v6, v14;
    void *v8, *v13, *v16, *v17;
    uint32_t v11, v15, v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if ((void *)a2 == a3) {
        return 1;
    }
    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    v1 = (struct s_140308bc0_32 *)a2->f0x50_64;
    if ((uint64_t)v1 != a3->f0x50_64) {
        return 0;
    }
    local_68 = (uint64_t)v1;
    local_58 = 1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140308bc0_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) goto break_b14;
                v2 = (struct s_140308bc0_33 *)v2->f0x60_64;
            }
            v1 = (struct s_140308bc0_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_140308bc0_33 *)v1->f0x88_64;
        }
    }
break_b14:
    local_68 = (uint64_t)v1;
    if (v2 == NULL) {
        return 1;
    }
    do {
        v3 = *(uint64_u *)&g_142471e78;
        if (v3 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v3 = *(uint64_u *)&g_142471e78;
        }
        if (v2->f0x40_64 == v3) break;
        if (*(uint32_u *)a1 == 0 || (*(uint32_u *)(v2->f0x50_64 + 488) & 0x10000) == 0) {
            if ((int32_t)v2->f0x70_32 < 1) goto continue_b36;
            v4 = 0;
            do {
                v5 = (int32_t)(v4 * v2->f0x74_32 + v2->f0x98_32);
                if ((uint32_t)VCALL(v2, 86)(v2, (void *)a2 + v5, (void *)a3 + v5, 0) /* likely */ == 0) {
                    return 0;
                }
                v6 = v4 + 1;
                v4 = v6;
            } while (v4 < (int32_t)v2->f0x70_32);
        } else {
            v7 = (int32_t)v2->f0x98_32;
            v8 = a1 + 8;
            v9 = *(uint64_u *)((void *)a2 + v7);
            v10 = *(uint64_u *)((void *)a3 + v7);
            sub_1402fffb0(&local_50, v8, v9);
            v11 = local_40;
            v12 = local_48;
            v13 = *(ptr_u *)local_50;
            v14 = v11;
            v15 = local_3c;
            while (v14 != -1) {
                v16 = v13 + (((int64_t)v14 * 3 + 1) << 3);
                if (*(uint64_u *)v16 == v10) {
                    if (v16 != NULL) goto continue_b36;
                    break;
                }
                if (v15 == -1) break;
                v14 = v15;
                for (;;) {
                    v17 = v13 + (int64_t)v14 * 24;
                    v18 = *(uint32_u *)(v17 + 16);
                    if (*(uint64_u *)v17 == v12) break;
                    if (v18 == -1) goto break_140308d7e;
                    v14 = v18;
                }
                v15 = v18;
            }
        break_140308d7e:
            local_78 = v9;
            local_70 = v10;
            sub_140301490(v8, shadow_1, &local_78, 0);
            if ((uint32_t)sub_140308bc0(a1, v9, v10) /* likely */ == 0) {
                return 0;
            }
        }
    continue_b36:
        local_60 = v2->f0x60_64;
        sub_14030bc60(&local_68);
        v2 = (struct s_140308bc0_33 *)local_60;
    } while (v2 != NULL);
    return 1;
}
