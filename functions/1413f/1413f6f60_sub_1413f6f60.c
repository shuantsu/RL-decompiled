/* sub_1413f6f60 @ 0x1413f6f60
 * 797 bytes, 31 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6f92 (indirect)
 *   0x1413f6faa (indirect)
 *   0x1413f6fc7 (indirect)
 *   0x1413f6fe9 (indirect)
 *   0x1413f6fff (indirect)
 *   0x1413f701a (indirect)
 *   0x1413f7057 (indirect)
 *   0x1413f706e (indirect)
 *   0x1413f7085 (indirect)
 *   0x1413f709c (indirect)
 *   0x1413f70b2 (indirect)
 *   0x1413f7106 (indirect)
 *   0x1413f7122 (indirect)
 *   0x1413f717f sub_141362540
 *   0x1413f71a6 (indirect)
 *   0x1413f71ec (indirect)
 *   0x1413f7204 (indirect)
 *   0x1413f721c (indirect)
 *   0x1413f7250 (indirect)
 *   0x1413f726f (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413f6f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f6f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6f60_0) == 72, "");

// 0x1413f6f60 sub_1413f6f60 (797 bytes)
// likely: the result (heuristic)
int8_t sub_1413f6f60(struct s_1413f6f60_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v5, *v7, *v8, *v11, *v12, *v13, *v14, *v15, *v18, *v20, *v24, *v26, *v29, *v31,
        *v32, *v33, *v34, *v35;
    uint8_t v4, v6, v10, v17, v19, v21;
    uint16_t v9, v16;
    uint32_t v22, v25;
    uint64_t v23, v27, v28, v30, v36;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint16_t local_50;
    uint16_t local_4c;
    uint16_t local_48;
    uint16_t local_44;
    uint16_t local_40;
    uint16_t local_3c;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    local_57 = 0;
    v1 = (void *)a1->f0x20_64;
    VCALL(v1, 10)(v1, &local_57, 1) /* likely */;
    v2 = (void *)a1->f0x20_64;
    shadow_0 = 0;
    VCALL(v2, 10)(v2, &shadow_0, 1) /* likely */;
    v3 = (void *)a1->f0x20_64;
    v4 = shadow_0;
    shadow_2 = 0;
    VCALL(v3, 10)(v3, &shadow_2, 1) /* likely */;
    v5 = (void *)a1->f0x20_64;
    v6 = shadow_2;
    local_44 = 0;
    VCALL(v5, 10)(v5, &local_44, 2) /* likely */;
    v7 = (void *)a1->f0x20_64;
    local_50 = 0;
    VCALL(v7, 10)(v7, &local_50, 2) /* likely */;
    v8 = (void *)a1->f0x20_64;
    v9 = local_50;
    shadow_3 = 0;
    VCALL(v8, 10)(v8, &shadow_3, 1) /* likely */;
    v10 = shadow_3;
    if (v10 > 32) {
        return 0;
    }
    if (!(((uint64_t)0x101000001 >> ((uint64_t)v10 & 0x3f)) & 1)) {
        return 0;
    }
    v11 = (void *)a1->f0x20_64;
    local_40 = 0;
    VCALL(v11, 10)(v11, &local_40, 2) /* likely */;
    v12 = (void *)a1->f0x20_64;
    local_3c = 0;
    VCALL(v12, 10)(v12, &local_3c, 2) /* likely */;
    v13 = (void *)a1->f0x20_64;
    local_4c = 0;
    VCALL(v13, 10)(v13, &local_4c, 2) /* likely */;
    v14 = (void *)a1->f0x20_64;
    local_48 = 0;
    VCALL(v14, 10)(v14, &local_48, 2) /* likely */;
    v15 = (void *)a1->f0x20_64;
    local_56 = 0;
    VCALL(v15, 10)(v15, &local_56, 1) /* likely */;
    a1->f0x14_32 = local_4c;
    v16 = local_48;
    a1->f0x18_32 = v16;
    if (v4 != 0) {
        if (v4 != 1) {
            return 0;
        }
        v17 = v4;
    } else {
        v17 = 2;
    }
    if (v6 != v17) {
        return 0;
    }
    v18 = (void *)a1->f0x20_64;
    local_58 = 0;
    VCALL(v18, 10)(v18, &local_58, 1) /* likely */;
    v19 = local_57;
    a1->f0x3c_8 = local_58;
    if (v19 != 0) {
        v20 = (void *)a1->f0x20_64;
        VCALL(v20, 11)(v20, v19) /* likely */;
    }
    v21 = local_56;
    if (v21 == 8) {
        a1->f0x38_32 = 100;
    } else if (v21 == 24) {
        a1->f0x38_32 = 4;
    } else {
        if (v21 != 32) {
            return 0;
        }
        a1->f0x38_32 = 2;
    }
    if (a1->f0x10_32 == 0) {
        v22 = a1->f0x38_32;
        if (v22 != 100) {
            a1->f0x10_32 = v22;
        } else {
            a1->f0x10_32 = v10 < 32 ? (uint32_t)4 : 2;
        }
    }
    if (v4 == 1) {
        v23 = sub_141362540(v9, v10 == 32, a2);
        v24 = (void *)a1->f0x40_64;
        if (v24 == NULL) {
        } else {
            v25 = *(uint32_u *)v24;
            *(uint32_u *)v24 = v25 - 1;
            if (v25 != v4) {
            } else {
                v26 = *(ptr_u *)&g_14251f348;
                VCALL(v26, 12)(v26, v24) /* likely */;
            }
        }
        a1->f0x40_64 = v23;
        if (v23 == 0) {
            return 0;
        }
        if (v9 != 0) {
            v27 = 8;
            v28 = v9;
            do {
                v29 = (void *)a1->f0x20_64;
                v30 = a1->f0x40_64 + v27;
                local_53 = 0;
                VCALL(v29, 10)(v29, &local_53, 1) /* likely */;
                v31 = (void *)a1->f0x20_64;
                local_54 = 0;
                VCALL(v31, 10)(v31, &local_54, 1) /* likely */;
                v32 = (void *)a1->f0x20_64;
                local_55 = 0;
                VCALL(v32, 10)(v32, &local_55, 1) /* likely */;
                *(uint8_t *)(v30 + 2) = local_55;
                *(uint8_t *)(v30 + 1) = local_54;
                *(uint8_t *)v30 = local_53;
                v33 = (void *)(v30 + 3);
                *(uint8_t *)v33 = 255;
                if (v10 == 32) {
                    v34 = (void *)a1->f0x20_64;
                    local_52 = 0;
                    VCALL(v34, 10)(v34, &local_52, (uint32_t)((uint64_t)v10 - 31)) /* likely */;
                    *(uint8_t *)v33 = local_52;
                }
                v27 = v27 + 4;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
    }
    v35 = (void *)a1->f0x20_64;
    v36 = VCALL(v35, 5)(v35) /* likely */;
    a1->f0x28_64 = v36;
    return 1;
}
