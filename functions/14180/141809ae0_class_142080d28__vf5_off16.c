/* class_142080d28::vf5_off16 @ 0x141809ae0
 * name: class_142080d28::vf5_off16 (vtable); C name class_142080d28__vf5_off16
 * 405 bytes, 10 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809b68 sub_141873810
 *   0x141809c65 sub_141804cc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080d28 (slot 5 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 5 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: void class_142080d28__vf5_off16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142080c78::vf0_off16 at 0x1418096b8, through class_142080c40::vf5 (vf5_DumpTempAllocsToFile)
 * virtual caller (likely): class_142080c40::vf0 at 0x1418097b9, through class_142080c40::vf5 (vf5_DumpTempAllocsToFile)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x30_64, f0x40_32, f0x50_32 */

struct s_141809ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141809ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_32) == 1224, "");

struct s_141809ae0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_33) == 8, "");

struct s_141809ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_34) == 1224, "");

struct s_141809ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141809ae0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_35) == 1224, "");

struct s_141809ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_36) == 80, "");

struct s_141809ae0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141809ae0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_37) == 1224, "");

struct s_141809ae0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_38) == 128, "");

struct s_141809ae0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804cc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809ae0_39) == 648, "");

struct s_141804cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141809ae0 class_142080d28__vf5_off16 (405 bytes)
// likely: that there is no result (heuristic)
void class_142080d28__vf5_off16(struct class_142080c40 *this)
{
    void *v1, *v6, *v7, *v9, *v15, *v20, *v25;
    uint64_t v2, v5, v10, v11, v12, v14, v16, v17, v19, v21, v22, v24;
    struct s_141809ae0_33 *v3;
    int32_t v4, v13, v18, v23;
    bool v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x28_64;
    v2 = *(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216;
    v3 = *(ptr_u *)v2;
    v3->f0x0_32 = v3->f0x0_32 + 1;
    v4 = v3->f0x0_32;
    v5 = *(uint64_u *)v2 + 4;
    *(uint32_u *)v5 = v4 < *(int32_u *)v5 ? *(uint32_u *)v5 : (uint32_t)v4;
    v6 = (void *)this->f0x28_64;
    v7 = (void *)this->f0x30_64;
    v8 = v6 == NULL;
    if ((uint8_t)sub_141873810(*(uint64_u *)(v8 ? 384 : (uint64_t)v6 + 376), v8 ? 0 : (uint64_t)v6 - 8, v7 == NULL ? 0 : (uint64_t)v7 - 8, 1, this->f0x20_32, &shadow_0) != 0) {
        v9 = (void *)this->f0x28_64;
        v10 = (uint64_t)shadow_0 * 24;
        v11 = *(uint64_u *)(v9 == NULL ? 384 : (uint64_t)v9 + 376) + 1216;
        v12 = v10 + *(uint64_u *)v11;
        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        v13 = *(uint32_u *)v12;
        v14 = v10 + *(uint64_u *)v11 + 4;
        *(uint32_u *)v14 = v13 < *(int32_u *)v14 ? *(uint32_u *)v14 : (uint32_t)v13;
    }
    if (((uint8_t)(this->f0x40_32 >> 8) & 1) != 0) {
        v15 = (void *)this->f0x28_64;
        v16 = *(uint64_u *)(v15 == NULL ? 384 : (uint64_t)v15 + 376) + 1216;
        v17 = *(uint64_u *)v16 + 72;
        *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
        v18 = *(uint32_u *)v17;
        v19 = *(uint64_u *)v16 + 76;
        *(uint32_u *)v19 = v18 < *(int32_u *)v19 ? *(uint32_u *)v19 : (uint32_t)v18;
    }
    if (((uint8_t)(this->f0x40_32 >> 11) & 1) != 0) {
        v20 = (void *)this->f0x28_64;
        v21 = *(uint64_u *)(v20 == NULL ? 384 : (uint64_t)v20 + 376) + 1216;
        v22 = *(uint64_u *)v21 + 120;
        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
        v23 = *(uint32_u *)v22;
        v24 = *(uint64_u *)v21 + 124;
        *(uint32_u *)v24 = v23 < *(int32_u *)v24 ? *(uint32_u *)v24 : (uint32_t)v23;
    }
    if ((this->f0x40_32 & 0x1c0) != 0 && this->f0x50_32 == -1) {
        v25 = (void *)this->f0x28_64;
        sub_141804cc0(*(uint64_u *)(*(uint64_u *)(v25 == NULL ? 384 : (uint64_t)v25 + 376) + 640), (void *)this - 16);
    }
    return;
}
