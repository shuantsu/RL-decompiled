/* class_142024840::vf2 @ 0x141541d10
 * name: class_142024840::vf2 (vtable); C name class_142024840__vf2
 * 660 bytes, 30 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541d73 sub_14135f680
 *   0x141541d8e class_142070ce0::class_142070ce0
 *   0x141541dbd sub_141744730
 *   0x141541dd0 (indirect)
 *   0x141541de5 sub_141743170
 *   0x141541df6 sub_14135f720
 *   0x141541e11 (indirect)
 *   0x141541e53 sub_14151f780
 *   0x141541e72 sub_141541790
 *   0x141541ecf sub_1414fee50
 *   0x141541ee9 sub_1413c4ca0
 *   0x141541f15 (indirect)
 *   0x141541f22 sub_1413c5580
 *   0x141541f2c sub_1414d8660
 *   0x141541f79 sub_1415422a0
 *   0x141541f87 sub_14135f720
 *   0x141541f91 class_142024560::~class_142024560
 * tail calls:
 *   sub_1415422a0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420224b4 "loaded"
 * globals:
 *   0x142023d58 g_142023d58 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142024840 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142024840 vtable_142024840 [code]
 * interface:
 *   signature: void class_142024840__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142024840; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_8 */

struct s_141541d10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64; /* struct s_14135f720_0 * */
    uint64_t f0x70_64; /* struct s_141743170_1 * */
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_2) == 136, "");

struct s_141541d10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fee50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_1) == 240, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141541d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_32) == 120, "");

struct s_141743170_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct class_142023d58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141541d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_33) == 28, "");

struct s_141541d10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_4120 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_34) == 64, "");

struct s_141541790_2; /* likely: accessed elsewhere (types.h) */

struct s_1414fee50_0; /* likely: accessed elsewhere (types.h) */

struct s_141541d10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_35) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141541d10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_36) == 28, "");

struct s_141541d10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141541d10_37) == 28, "");

// 0x141541d10 class_142024840__vf2 (660 bytes)
// likely: that there is no result (heuristic)
void class_142024840__vf2(struct class_142024840 *this, struct s_141541d10_1 *a2, struct s_141541d10_2 *a3)
{
    struct s_14135f680_0 *v1;
    uint8_t v2;
    struct s_141541d10_32 *v3;
    uint64_t v4, v5, v8, v24;
    void *v6, *v10;
    struct s_141743170_1 *v7;
    struct s_14135f720_0 *v9;
    struct class_142023d58 *v11;
    struct s_141541d10_33 *v12;
    uint32_t v13, v17;
    struct s_1414fee50_0 *v14;
    struct s_141541d10_36 *v15;
    struct s_141541d10_37 *v16;
    int64_t v18, v21, v25;
    double v19, v20, v22, v23, v26, v27;
    struct s_14135f720_0 *v28;
    uint8_t local_108;
    uint8_t local_100;
    uint8_t local_e8[169];
    uint8_t local_3f;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x20_64 == 0) {
        a3->f0x78_64 = 0;
        a3->f0x80_64 = 0xbff0000000000000;
        sub_1415422a0(a3, a2, 0); return;
    }
    v1 = (struct s_14135f680_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    v2 = this->f0x2c_8;
    *(uint64_u *)shadow_0 = this->f0x10_64;
    class_142070ce0__ctor((struct class_142070ce0 *)local_e8, shadow_0, v2);
    v3 = (struct s_141541d10_32 *)this->f0x18_64;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = (int32_t)this->f0x28_32;
    v5 = this->f0x20_64;
    *(ptr_u *)shadow_0 = v3;
    sub_141744730(local_e8, &shadow_2, v5, v4, shadow_0) /* likely */;
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, this->f0x20_64) /* likely */;
    v7 = (struct s_141743170_1 *)shadow_2;
    this->f0x20_64 = 0;
    a3->f0x70_64 = (uint64_t)v7;
    v8 = sub_141743170(this->f0x18_64, v7);
    v9 = (struct s_14135f720_0 *)a3->f0x68_64;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    a3->f0x68_64 = v8;
    v10 = *(ptr_u *)(this->f0x18_64 + 112);
    v11 = (struct class_142023d58 *)VCALL(v10, 10)(v10, 24, 0) /* likely */;
    if (v11 != NULL) {
        v11->f0x8_64 = 0;
        v11->vt = (void *)&g_142023d58;
        v11->f0x10_64 = 0;
    }
    v12 = (struct s_141541d10_33 *)v11->f0x10_64;
    if (v12 != NULL) {
        v13 = v12->f0x18_32;
        if ((v13 & 0x3ffffff) != 0) {
            v12->f0x18_32 = v13 - 1;
            sub_14151f780(v12);
        }
    }
    v11->f0x10_64 = 0;
    v11->f0x8_64 = (uint64_t)a3;
    *(ptr_u *)(shadow_2 + 56) = v11;
    sub_141541790(a3, a2, shadow_2);
    if (local_3f == 0 || local_38 != 0) {
        v14 = (struct s_1414fee50_0 *)a2->f0xe8_64;
        *(uint8_t *)shadow_0 = 2;
        local_108 = 2;
        local_100 = 1;
        v15 = (struct s_141541d10_36 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v14) + 1248), "loaded", 6, 0);
        shadow_3 = (uint64_t)v15;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        VCALL(&a3->f0x20_64, 10)((void *)a3 + 32, (void *)a2 + 232, &shadow_3, &local_108, shadow_0) /* likely */;
        v16 = (struct s_141541d10_37 *)shadow_3;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
        sub_1414d8660(&local_108);
        v18 = local_30;
        v19 = (double)v18;
        if (v18 > -1) {
            v20 = v19;
        } else {
            v20 = v19 + 1.8446744073709552e19;
        }
        v21 = local_38;
        a3->f0x78_64 = as_u64(v20);
        v22 = (double)v21;
        if (v21 > -1) {
            v23 = v22;
        } else {
            v23 = v22 + 1.8446744073709552e19;
        }
        a3->f0x80_64 = as_u64(v23);
        v24 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v25 = local_30;
        v26 = (double)v25;
        if (v25 > -1) {
            v27 = v26;
        } else {
            v27 = v26 + 1.8446744073709552e19;
        }
        a3->f0x78_64 = as_u64(v27);
        a3->f0x80_64 = 0xbff0000000000000;
        v24 = 0;
    }
    sub_1415422a0(a3, a2, v24);
    v28 = (struct s_14135f720_0 *)shadow_2;
    if (v28 != NULL) {
        sub_14135f720(v28);
    }
    class_142024560__dtor((struct class_142024560 *)local_e8);
    return;
}
