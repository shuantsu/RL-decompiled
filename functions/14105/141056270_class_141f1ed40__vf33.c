/* class_141f1ed40::vf33 @ 0x141056270
 * name: class_141f1ed40::vf33 (vtable); C name class_141f1ed40__vf33
 * 453 bytes, 28 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141056289 sub_141003190
 *   0x1410562db (indirect)
 *   0x1410563c9 sub_1410822e0
 *   0x141056418 sub_14102bdd0
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 33, overrides sub_14102bdd0) [likely]
 * vtable slots:
 *   slot 33 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i32@rax class_141f1ed40__vf33(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141056270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1410822e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056270_1) == 32, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

struct s_141056270_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141056270_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056270_32) == 132, "");

struct s_1410822e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1410822e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141056270 class_141f1ed40__vf33 (453 bytes)
// likely: the result (heuristic)
int32_t class_141f1ed40__vf33(struct class_141f1ed40 *this, struct s_141056270_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v10, v11;
    uint64_t v3, v6, v14, v16;
    struct s_141056270_32 *v4;
    struct s_1410822e0_1 *v5;
    uint128_t v7, v8, v9;
    uint8_t v12, v13;
    void *v15;

    if ((uint8_t)sub_141003190(this) == 0) {
        return 2;
    }
    if (a3 == 0) {
        v1 = 1;
        v2 = (uint32_t)sub_14102bdd0(this, a2, a3, a4);
        return v1 != 1 ? v1 : v2;
    }
    if (a2->f0x18_64 == 0) {
        v1 = 1;
        v2 = (uint32_t)sub_14102bdd0(this, a2, a3, a4);
        return v1 != 1 ? v1 : v2;
    }
    if (a2->f0x10_64 == 0) {
        v1 = 1;
        v2 = (uint32_t)sub_14102bdd0(this, a2, a3, a4);
        return v1 != 1 ? v1 : v2;
    }
    v3 = this->vt->vf35(this, 1) /* likely */;
    v4 = (struct s_141056270_32 *)this->f0x120_64;
    if (v4 == NULL) {
        v1 = (int32_t)-(int32_t)((uint8_t)v3 != 0) + 2;
        v2 = (uint32_t)sub_14102bdd0(this, a2, a3, a4);
        return v1 != 1 ? v1 : v2;
    }
    do {
        v5 = (struct s_1410822e0_1 *)a2->f0x18_64;
        v6 = v4->f0x10_64;
        v7 = *(uint128_u *)((void *)v5 + 32);
        v8 = *(uint128_u *)((void *)v5 + 48);
        v9 = *(uint128_u *)((void *)v5 + 64);
        if (v6 != 0) {
            if ((uint64_t)v7 != v6) goto continue_b23;
        }
        v10 = v4->f0x18_32;
        if (v10 != 0) {
            if ((uint32_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != v10) goto continue_b23;
        }
        v11 = v4->f0x20_32;
        if (v11 != 0) {
            if ((uint32_t)v8 != v11) goto continue_b23;
        }
        v12 = v4->f0x28_8;
        if (v12 != 255) {
            if ((uint8_t)v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != v12) goto continue_b23;
        }
        v13 = v4->f0x30_8;
        if (v13 != 255) {
            if ((uint8_t)v9 != v13) goto continue_b23;
        }
        v14 = v4->f0x38_64;
        if (v14 != 0) {
            if ((uint64_t)v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) != v14) goto continue_b23;
        }
        v15 = (void *)v4->f0x78_64;
        v16 = a2->f0x10_64;
        if ((uint64_t)v15 != (uint64_t)v15 + ((uint64_t)v4->f0x80_32 << 3)) {
            do {
                sub_1410822e0(*(uint64_u *)v15, v5, v16);
                v15 = v15 + 8;
            } while ((uint64_t)v15 != v4->f0x78_64 + ((uint64_t)v4->f0x80_32 << 3));
        }
        v4->f0x70_32 = v4->f0x70_32 + 1;
    continue_b23:
        v4 = (struct s_141056270_32 *)v4->f0x0_64;
    } while (v4 != NULL);
    v1 = (int32_t)-(int32_t)((uint8_t)v3 != 0) + 2;
    v2 = (uint32_t)sub_14102bdd0(this, a2, a3, a4);
    return v1 != 1 ? v1 : v2;
}
