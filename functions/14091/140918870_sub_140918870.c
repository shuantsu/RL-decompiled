/* sub_140918870 @ 0x140918870
 * 848 bytes, 53 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140918895 (indirect)
 *   0x1409188c3 (indirect)
 *   0x1409188de (indirect)
 *   0x140918900 (indirect)
 *   0x140918919 (indirect)
 *   0x14091893f (indirect)
 *   0x140918958 (indirect)
 *   0x14091897f (indirect)
 *   0x140918998 (indirect)
 *   0x1409189bf (indirect)
 *   0x1409189d8 (indirect)
 *   0x1409189ff (indirect)
 *   0x140918a18 (indirect)
 *   0x140918a3f (indirect)
 *   0x140918a58 (indirect)
 *   0x140918a7f (indirect)
 *   0x140918a98 (indirect)
 *   0x140918ab5 sub_1408f5080
 *   0x140918ae7 (indirect)
 *   0x140918afa sub_14038f5c0
 *   0x140918b61 sub_1409187b0
 *   0x140918b7f sub_1409187b0
 *   0x140918b9e (indirect)
 *   0x140918baf sub_1409187b0
 * structure: 22 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce7aa8 g_141ce7aa8 stored
 * interface:
 *   signature: i64@rax sub_140918870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140918870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140918870_0) == 28, "");

struct s_140918870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct class_1657 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140918870_1) == 80, "");

struct s_140918870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140918870_32) == 84, "");

struct class_141ce7aa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x140918870 sub_140918870 (848 bytes)
// likely: the result (heuristic)
struct s_140918870_0 *sub_140918870(struct s_140918870_0 *a1, struct s_140918870_1 *a2)
{
    struct s_140918870_32 *v1;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26;
    int32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25;
    struct class_141ce7aa8 *v27;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140918870_32 *)VCALL(a1, 7)(a1) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v2 = (void *)a2 + 27;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 28, 4) /* likely */;
    } else {
        v5 = (void *)a2 + 31;
        v6 = 3;
        do {
            VCALL(v1, 1)(v1, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 32, 4) /* likely */;
    } else {
        v8 = (void *)a2 + 35;
        v9 = 3;
        do {
            VCALL(v1, 1)(v1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 36, 4) /* likely */;
    } else {
        v11 = (void *)a2 + 39;
        v12 = 3;
        do {
            VCALL(v1, 1)(v1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 40, 4) /* likely */;
    } else {
        v14 = (void *)a2 + 43;
        v15 = 3;
        do {
            VCALL(v1, 1)(v1, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 44, 4) /* likely */;
    } else {
        v17 = (void *)a2 + 47;
        v18 = 3;
        do {
            VCALL(v1, 1)(v1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 48, 4) /* likely */;
    } else {
        v20 = (void *)a2 + 51;
        v21 = 3;
        do {
            VCALL(v1, 1)(v1, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
    }
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)a2 + 52, 4) /* likely */;
    } else {
        v23 = (void *)a2 + 55;
        v24 = 3;
        do {
            VCALL(v1, 1)(v1, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
    }
    if ((int32_t)a1->f0x8_32 >= 514) {
        sub_1408f5080(a1, (void *)a2 + 56);
    }
    if ((int32_t)a1->f0x8_32 < 618) {
        return a1;
    }
    v26 = (void *)a1->f0x0_64;
    if (a1->f0x18_32 == 0) {
        shadow_0 = a2->f0x48_64 != 0;
        VTCALL(v26, 1)(a1, &shadow_0, 1) /* likely */;
        if (shadow_0 != 0) {
            sub_1409187b0(a1, a2->f0x48_64);
        }
    } else {
        shadow_0 = 0;
        VTCALL(v26, 1)(a1, &shadow_0, 1) /* likely */;
        if (shadow_0 != 0) {
            v27 = (struct class_141ce7aa8 *)sub_14038f5c0(136) /* likely */;
            shadow_1 = (uint64_t)v27;
            if (v27 == NULL) {
                sub_1409187b0(a1, v27);
                a2->f0x48_64 = (uint64_t)v27;
                return a1;
            }
            v27->vt = (void *)&g_141ce7aa8;
            v27->f0x8_64 = 0;
            v27->f0x10_64 = 0;
            v27->f0x18_64 = 0;
            v27->f0x20_64 = 0;
            v27->f0x28_64 = 0;
            v27->f0x30_64 = 0;
            v27->f0x38_64 = 0;
            v27->f0x40_64 = 0;
            v27->f0x48_64 = 0;
            v27->f0x50_64 = 0;
            v27->f0x58_64 = 0;
            v27->f0x60_64 = 0;
            v27->f0x68_64 = 0;
            v27->f0x70_64 = 0;
            v27->f0x78_64 = 0;
            v27->f0x80_64 = 0;
            sub_1409187b0(a1, v27);
            a2->f0x48_64 = (uint64_t)v27;
            return a1;
        }
    }
    return a1;
}
