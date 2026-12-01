/* class_14207d4d0::vf144 @ 0x1417df4e0
 * name: class_14207d4d0::vf144 (vtable); C name class_14207d4d0__vf144
 * 275 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417df56b (indirect)
 *   0x1417df5c5 sub_1417eb130
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 144, introduced)
 * vtable slots:
 *   slot 144 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf144(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x498_64, f0x4a0_64, f0x5d0_64 */

struct s_1417df4e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df4e0_32) == 28, "");

struct s_1417df4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df4e0_33) == 16, "");

struct s_1417df4e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df4e0_34) == 776, "");

struct s_1417df4e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* struct s_1417df4e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df4e0_35) == 776, "");

struct s_1417df4e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df4e0_36) == 16, "");

struct s_1417df4e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df4e0_37) == 48, "");

// 0x1417df4e0 class_14207d4d0__vf144 (275 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf144(struct class_14207d4d0 *this)
{
    struct s_1417df4e0_32 *v1;
    void *v2, *v3;
    struct s_1417df4e0_33 *v4;
    bool v5;
    struct s_1417df4e0_34 *v6;
    struct s_1417df4e0_35 *v7;
    struct s_1417df4e0_36 *v8;
    uint64_t v9;
    struct s_1417df4e0_37 *v10;
    uint128_t v11;
    uint32_t v12, v13, v14, v15;
    uint8_t local_98[48];
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    this->f0x4a0_64 = this->f0x498_64;
    v1 = (struct s_1417df4e0_32 *)this->f0x5d0_64;
    v2 = (void *)v1->f0x0_64;
    v3 = v2 + ((uint64_t)v1->f0x18_32 << 3);
    if (v2 == v3) {
        return;
    }
    do {
        v4 = *(ptr_u *)v2;
        if (v4->f0xc_32 != 0) goto continue_b11;
        v5 = v4 == NULL;
        if (v5) {
            v6 = NULL;
        } else {
            v6 = (void *)v4 - 8;
        }
        if (v6->f0x300_64 == 0) goto continue_b11;
        if (v5) {
            v7 = NULL;
        } else {
            v7 = (void *)v4 - 8;
        }
        v8 = (struct s_1417df4e0_36 *)v7->f0x300_64;
        v9 = v8->f0x8_64;
        v10 = (struct s_1417df4e0_37 *)VCALL(v8, 9)(v8, local_98) /* likely */;
        local_68 = (uint64_t)v8;
        local_60 = v9;
        v11 = *(uint128_u *)((void *)v10 + 16);
        v12 = v10->f0x24_32;
        v13 = v10->f0x28_32;
        v14 = v10->f0x2c_32;
        v15 = v10->f0x20_32;
        local_58 = *(uint128_u *)v10;
        local_38 = v15;
        local_48 = v11;
        local_34 = v12;
        local_30 = v13;
        local_2c = v14;
        sub_1417eb130((void *)this + 1176, &local_68);
    continue_b11:
        v2 = v2 + 8;
    } while (v2 != v3);
    return;
}
