/* class_142055fc0::vf9 @ 0x141678c80
 * name: class_142055fc0::vf9 (vtable); C name class_142055fc0__vf9
 * 366 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141678ce1 sub_1416413a0
 *   0x141678cf7 sub_141680b70
 *   0x141678d03 sub_14163b090
 *   0x141678d1a sub_141678580
 *   0x141678d29 sub_141622880
 *   0x141678d48 sub_141613380
 *   0x141678d53 sub_14165b0e0
 *   0x141678d63 sub_1413c5580
 *   0x141678d7f sub_141543270
 *   0x141678d9f sub_141622590
 *   0x141678dbe sub_141613380
 *   0x141678dc9 sub_14165b0c0
 *   0x141678dd9 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055fc0 (slot 9, overrides class_1420251b0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x142055fc0 vtable_142055fc0 [code]
 * interface:
 *   signature: void class_142055fc0__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct class_142055fc0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141678c80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_32) == 24, "");

struct s_141678c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* struct s_141680b70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_33) == 208, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141680b70_1; /* likely: accessed elsewhere (types.h) */

struct s_141678c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_34) == 48, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_141678c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141678c80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_35) == 48, "");

struct s_141678c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_36) == 216, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141678c80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_37) == 28, "");

struct s_141678c80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678c80_38) == 28, "");

// 0x141678c80 class_142055fc0__vf9 (366 bytes)
// likely: that there is no result (heuristic)
void class_142055fc0__vf9(struct class_142055fc0 *this, uint64_t a2, struct s_141622590_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141678c80_32 *v1;
    uint32_t v2, v8, v9, v12;
    struct s_141678c80_33 *v3;
    struct s_141680b70_1 *v4;
    struct s_141678c80_34 *v5;
    struct s_141613380_2 *v6, *v10;
    struct s_141678c80_37 *v7;
    struct s_141678c80_38 *v11;
    uint8_t local_28[8];
    uint8_t local_20[8];
    uint64_t local_18;

    if (a4 == 1) {
        v1 = (struct s_141678c80_32 *)a5;
        v2 = v1->f0x0_32 & 0x1f;
        if (v2 == 0 || (v2 - 12 <= 3 && v1->f0x10_64 == 0)) {
            sub_141622590(a3, v1);
            return;
        }
        v3 = (struct s_141678c80_33 *)this->f0x28_64;
        v4 = (struct s_141680b70_1 *)v3->f0xc8_64;
        if (sub_1416413a0(v3->f0x80_64, v1) == (uint64_t)v4) {
            sub_141622590(a3, v1);
            return;
        }
        v5 = *(ptr_u *)sub_141680b70(local_28, v4);
        if ((uint8_t)sub_141678580((void *)v5 + 64, v1, *(uint64_u *)(*(uint64_u *)(sub_14163b090(v5->f0x28_64) + 40) + 208)) == 0) {
            v6 = *(ptr_u *)(this->f0x28_64 + 128);
            sub_14165b0e0(v6, sub_141613380(local_20, 1034, v6));
            v7 = (struct s_141678c80_37 *)local_18;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_1413c5580(v7);
            }
        } else {
            sub_141622880(a3, v5);
        }
        if (((uint8_t)(uint64_t)v5 & 1) != 0) {
            return;
        }
        v9 = v5->f0x20_32;
        if ((v9 & 0x3fffff) == 0) {
            return;
        }
        v5->f0x20_32 = v9 - 1;
        sub_141543270(v5);
        return;
    }
    v10 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_14165b0c0(v10, sub_141613380(local_20, 1112, v10));
    v11 = (struct s_141678c80_38 *)local_18;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
        return;
    }
    return;
}
