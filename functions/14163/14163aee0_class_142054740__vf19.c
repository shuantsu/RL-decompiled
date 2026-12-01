/* class_142054740::vf19 @ 0x14163aee0
 * name: class_142054740::vf19 (vtable); C name class_142054740__vf19
 * 286 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163af20 sub_141614430
 *   0x14163af34 sub_1416526b0
 *   0x14163af55 (indirect)
 *   0x14163af66 sub_1416455f0
 *   0x14163af9f (indirect)
 *   0x14163afc3 sub_141650390
 *   0x14163afe7 sub_141543270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030380 "flash.utils.ByteArray"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i32@rax class_142054740__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14163aee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163aee0_35 * */
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_1) == 76, "");

struct s_14163aee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163aee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_32) == 32, "");

struct s_14163aee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14163aee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_33) == 80, "");

struct s_14163aee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_34) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416455f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163aee0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14163aee0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_35) == 144, "");

struct s_14163aee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416455f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_36) == 48, "");

struct s_1416455f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163aee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aee0_37) == 36, "");

// 0x14163aee0 class_142054740__vf19 (286 bytes)
// likely: the result (heuristic)
int32_t class_142054740__vf19(struct class_142054740 *this, struct s_14163aee0_1 *a2)
{
    struct s_14163aee0_32 *v1;
    struct s_14163aee0_33 *v2;
    struct s_14163aee0_34 *v3;
    struct s_1416455f0_1 *v4;
    uint32_t v5, v7, v9, v12;
    struct s_14163aee0_35 *v6;
    void *v8, *v10;
    struct s_14163aee0_37 *v11;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[16];
    uint64_t local_10;

    v1 = (struct s_14163aee0_32 *)this->f0x8_64;
    local_40 = 21;
    v2 = (struct s_14163aee0_33 *)v1->f0x18_64;
    local_48 = (uint64_t)"flash.utils.ByteArray";
    v3 = (struct s_14163aee0_34 *)v2->f0x48_64;
    sub_141614430(local_38, v3, &local_48);
    v4 = (struct s_1416455f0_1 *)sub_1416526b0(v3, local_38, v3->f0x1a8_64);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_14163aee0_35 *)a2->f0x28_64;
        if (v6->f0x88_64 == 0) {
            VCALL(v6, 11)(v6) /* likely */;
        }
        if ((uint8_t)sub_1416455f0(*(uint64_u *)(v6->f0x88_64 + 40), v4) == 0) {
            v5 = 0;
        } else {
            v5 = a2->f0x48_32;
        }
    }
    v7 = local_28;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            v8 = *(ptr_u *)local_20;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
            local_28 = local_28 & 0xfffffde0;
            *(uint128_u *)local_20 = 0;
            local_10 = 0;
        }
    }
    v11 = (struct s_14163aee0_37 *)local_30;
    if (v11 != NULL && ((uint8_t)(uint64_t)v11 & 1) == 0) {
        v12 = v11->f0x20_32;
        if ((v12 & 0x3fffff) != 0) {
            v11->f0x20_32 = v12 - 1;
            sub_141543270(v11);
        }
    }
    return v5;
}
