/* class_142028248::vf23 @ 0x141572780
 * name: class_142028248::vf23 (vtable); C name class_142028248__vf23
 * 430 bytes, 16 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415727ae (indirect)
 *   0x1415727ba sub_141642cc0
 *   0x1415727d8 sub_14163b090
 *   0x141572810 (indirect)
 *   0x141572821 class_142027860::class_142027860
 *   0x141572893 sub_1413c4ca0
 *   0x1415728b9 sub_14161efc0
 *   0x1415728cc sub_1413c5580
 *   0x1415728eb sub_141650600
 *   0x1415728f2 sub_141650390
 * tail calls:
 *   sub_14161e4d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025dd0 g_142025dd0 addr|indexed
 *   0x142025de0 g_142025de0 addr
 *   0x142027a88 g_142027a88 stored
 * class: class_142028248 (slot 23, overrides class_1420251b0::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x142028248 vtable_142028248 [code]
 * interface:
 *   signature: void class_142028248__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028248; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

struct s_141572780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141572780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_32) == 136, "");

struct s_141572780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141572780_38 * */
    uint8_t _pad_0x18[472];
    uint64_t f0x1f0_64; /* struct s_141572780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_33) == 504, "");

struct s_141572780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_34) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_141572780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141572780_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_35) == 48, "");

struct s_141572780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141572780_37 * */
    uint8_t _pad_0x88[80];
    uint64_t f0xd8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_36) == 224, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141572780_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_37) == 64, "");

struct class_142027a88; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_141572780_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_38) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141572780_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_39) == 28, "");

struct s_141572780_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572780_40) == 28, "");

// 0x141572780 class_142028248__vf23 (430 bytes)
// likely: that there is no result (heuristic)
void class_142028248__vf23(struct class_142028248 *this, void *a2)
{
    void *v1, *v4, *v7, *v10;
    struct s_141572780_35 *v2;
    uint32_t v3, v15, v16, v17;
    struct s_141572780_36 *v5;
    struct s_1416134c0_1 *v6;
    struct class_142027a88 *v8;
    struct s_141572780_32 *v9;
    struct s_141572780_38 *v11;
    uint64_t v12;
    struct s_141572780_39 *v13;
    struct s_141572780_40 *v14;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 23)(v1) /* likely */;
    }
    sub_141642cc0(this, a2);
    v2 = (struct s_141572780_35 *)sub_14163b090(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 496) + 200));
    v3 = 0;
    v4 = (void *)&g_142025de0;
    do {
        v5 = (struct s_141572780_36 *)v2->f0x28_64;
        v6 = (struct s_1416134c0_1 *)v5->f0xd8_64;
        v7 = *(ptr_u *)(v5->f0x80_64 + 56);
        v8 = (struct class_142027a88 *)VCALL(v7, 10)(v7, 88, 0) /* likely */;
        if (v8 != NULL) {
            class_142027860__ctor((struct class_142027860 *)v8, v6);
            v8->f0x50_64 = (uint64_t)this;
            v8->f0x48_64 = (uint64_t)v3 * 40 + (uint64_t)g_142025dd0;
            v8->vt = (void *)&g_142027a88;
        }
        v9 = (struct s_141572780_32 *)this->f0x28_64;
        v10 = *(ptr_u *)v4;
        local_40 = 0;
        local_48 = 15;
        *(ptr_u *)local_58 = v8;
        local_38 = *(uint128_u *)local_58;
        v11 = *(ptr_u *)(v9->f0x80_64 + 16);
        v12 = 0xffffffffffffffff;
        do {
            v12 = v12 + 1;
        } while (*(uint8_t *)(v10 + v12) != 0);
        v13 = (struct s_141572780_39 *)sub_1413c4ca0(v11->f0x1f8_64, v10, v12, 0);
        shadow_0 = (uint64_t)v13;
        v13->f0x18_32 = v13->f0x18_32 + 1;
        sub_14161efc0(a2, &shadow_0, &local_48, 2);
        v14 = (struct s_141572780_40 *)shadow_0;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
        v16 = local_48;
        if ((uint8_t)(v16 & 0x1f) < 10) goto continue_b14;
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    continue_b14:
        v17 = v3 + 1;
        v3 = v17;
        v4 = v4 + 40;
    } while (v3 < 2);
    sub_14161e4d0(this, a2); return;
}
