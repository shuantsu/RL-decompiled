/* class_1420159c0::vf97 @ 0x14146c090
 * name: class_1420159c0::vf97 (vtable); C name class_1420159c0__vf97
 * 449 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146c122 sub_1413ea020
 *   0x14146c142 (indirect)
 *   0x14146c151 (indirect)
 *   0x14146c170 sub_14146b710
 *   0x14146c17c sub_14146b750
 *   0x14146c1b0 sub_141496e80
 *   0x14146c1e1 sub_14146e2e0
 *   0x14146c1f7 sub_14146e2e0
 *   0x14146c22c sub_141497570
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 97, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 97 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i8@rax class_1420159c0__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf102 at 0x1413d2573, through class_142010d80::vf97
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8, f0xd8_64, f0xe0_64 */

struct s_14146c090_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[5];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c090_1) == 19, "");

struct s_14146c090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c090_32) == 130, "");

struct s_14146c090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c090_33) == 24, "");

struct s_14146c090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14146c090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c090_34) == 224, "");

struct s_14146c090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146c090_35) == 161, "");

// 0x14146c090 class_1420159c0__vf97 (449 bytes)
// likely: the result (heuristic)
int8_t class_1420159c0__vf97(struct class_1420159c0 *this, struct s_14146c090_1 *a2, void *a3)
{
    void *v1, *v7, *v8;
    uint8_t v2, v6;
    uint32_t v3, v9, v11, v13;
    uint16_t v4;
    uint64_t v5;
    struct s_14146c090_34 *v10, *v12;
    struct s_14146c090_35 *v14;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (((uint8_t)(*(uint16_u *)(this->f0xd8_64 + 128) >> 12) & 1) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    v2 = *(uint8_t *)(v1 + (uint32_t)(int8_t)a2->f0x11_8 + 0x4314);
    v3 = (uint32_t)1 << (v2 & 0x1f);
    v4 = v3 & *(uint32_u *)a3;
    if (v4 != 0) {
        v5 = v4;
        return 0;
    }
    if (v1 == NULL) {
        v5 = v4;
        return 0;
    }
    v5 = sub_1413ea020(v1 + 0x3d10 + (uint64_t)v2 * 96, this);
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v6 = this->f0x6d_8;
    if (v6 != 0) {
        v7 = (void *)this + ((uint64_t)v6 << 2);
        v8 = (void *)VCALL(v7, 4)(v7) /* likely */;
        VCALL(v8, 18)(v8, a2, a3) /* likely */;
    }
    if (*(uint64_u *)(this->f0xe0_64 + 216) == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | (uint16_t)v3;
        return 1;
    }
    if ((uint8_t)sub_14146b710(this) != 0) {
        if ((uint8_t)sub_14146b750(this) == 0) {
            *(uint32_u *)a3 = *(uint32_u *)a3 | (uint16_t)v3;
            return 1;
        }
    }
    v9 = a2->f0x0_32;
    if (v9 != 64) {
        if (v9 == 128) {
            v10 = (struct s_14146c090_34 *)this->f0xe0_64;
            v11 = a2->f0x8_32;
            shadow_0 = a2->f0x12_8 | 0x80;
            sub_141497570(v10->f0xd8_64, v11, &shadow_0);
        }
    } else {
        v12 = (struct s_14146c090_34 *)this->f0xe0_64;
        v13 = a2->f0x8_32;
        shadow_0 = a2->f0x12_8 | 0x80;
        sub_141496e80(v12->f0xd8_64, v13, &shadow_0);
        if (a2->f0x8_32 == 45) {
            v14 = *(ptr_u *)(this->f0xe0_64 + 216);
            if (v14 == NULL) {
                sub_14146e2e0(this, 1);
                *(uint32_u *)a3 = *(uint32_u *)a3 | (uint16_t)v3;
                return 1;
            }
            sub_14146e2e0(this, (v14->f0xa0_8 >> 7) ^ 1);
            *(uint32_u *)a3 = *(uint32_u *)a3 | (uint16_t)v3;
            return 1;
        }
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 | (uint16_t)v3;
    return 1;
}
