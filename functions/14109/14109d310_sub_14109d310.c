/* sub_14109d310 @ 0x14109d310
 * 463 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109d346 (indirect)
 *   0x14109d366 (indirect)
 *   0x14109d3d4 (indirect)
 *   0x14109d3eb sub_14109d240
 *   0x14109d40f (indirect)
 *   0x14109d421 (indirect)
 *   0x14109d489 (indirect)
 *   0x14109d4a5 (indirect)
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14109d310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17398; /* likely: a class, its layout is in types.h */

struct s_14109d310_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d310_3) == 68, "");

struct s_14109d310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14109d310_32 * */
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[5];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d310_0) == 24, "");

struct s_14109d310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109d310_32) == 44, "");

// 0x14109d310 sub_14109d310 (463 bytes)
// likely: the result (heuristic)
int32_t sub_14109d310(struct s_14109d310_0 *a1, struct class_141f17398 *a2, void *a3, struct s_14109d310_3 *a4)
{
    struct s_14109d310_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6, *v7, *v10, *v11;
    uint8_t v5, v12;
    uint64_t v8, v9;
    uint8_t local_18[2];
    uint32_t local_14;
    uint8_t local_10[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &local_14, 4, local_18) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)a2->vt->vf0_ReadBytes(a2, &shadow_1, 1, local_18) /* likely */ == 0) {
        return 2;
    }
    v1 = *(ptr_u *)a3;
    v2 = local_14;
    if (v1->f0x10_32 != v2) {
        v3 = (void *)v1->f0x20_64;
        v4 = v3 + ((uint64_t)v1->f0x28_32 << 3);
        if (v3 == v4) {
            return 2;
        }
        for (;;) {
            v1 = *(ptr_u *)v3;
            if (v1->f0x10_32 == v2) break;
            v3 = v3 + 8;
            if (v3 == v4) {
                return 2;
            }
        }
        *(ptr_u *)a3 = v1;
    }
    v5 = shadow_1;
    a1->f0x0_64 = (uint64_t)v1;
    if (v5 == 3 || v5 == 1) {
        v6 = (void *)a4->f0x38_64;
        v7 = v6 + (uint64_t)a4->f0x40_32 * 24;
        for (; v6 != v7; v6 = (uint64_t)v6 + 24) {
            if (*(uint32_u *)v6 == v2) break;
        }
        v8 = v6 == v7 ? 0 : (uint64_t)v6 + 8;
        if (v8 == 0) {
            a1->f0x10_64 = 0;
            return 2;
        }
        v9 = *(uint64_u *)v8;
        a1->f0x10_64 = v9;
        if (v9 == 0) {
            return 2;
        }
    } else {
        if ((uint8_t)a2->vt->vf0_ReadBytes(a2, local_18, 2, local_10) /* likely */ == 0) {
            return 2;
        }
        v10 = (void *)sub_14109d240(shadow_1, *(uint16_u *)local_18, 0);
        if (v10 == NULL) {
            return 2;
        }
        if ((uint32_t)VCALL(v10, 5)(v10, a2, *(uint16_u *)local_18) /* likely */ != 1) {
            VCALL(v10, 1)(v10) /* likely */;
            return 2;
        }
        a1->f0x10_64 = (uint64_t)v10;
    }
    v11 = (void *)(uint64_t)a2->vt;
    *(uint8_t *)local_18 = 0;
    if ((uint8_t)((struct class_141f17398_vtbl *)v11)->vf0_ReadBytes(a2, (void *)a1 + 8, 2, local_10) /* likely */ != 0) {
        if ((uint8_t)a2->vt->vf0_ReadBytes(a2, local_18, 1, local_10) /* likely */ != 0) {
            v12 = *(uint8_t *)local_18;
            a1->f0xa_8 = a1->f0xa_8 & 0xfc;
            a1->f0xa_8 = a1->f0xa_8 | (v12 & 3);
            return 1;
        }
    }
    return 2;
}
