/* class_1420554e0::vf22 @ 0x141678690
 * name: class_1420554e0::vf22 (vtable); C name class_1420554e0__vf22
 * 409 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416786ba sub_141613380
 *   0x1416786c5 sub_14165b0e0
 *   0x1416786d5 sub_1413c5580
 *   0x141678723 sub_141613380
 *   0x14167872e sub_14165b0e0
 *   0x14167873e sub_1413c5580
 *   0x141678788 sub_14163b090
 *   0x141678802 (indirect)
 *   0x14167880e sub_141682140
 * tail calls:
 *   sub_14163b770
 *   sub_14163b7f0
 *   sub_14163b730
 *   sub_14163b7b0
 *   sub_14163b090
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420554e0 (slot 22, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 22 of 0x1420554e0 vtable_1420554e0 [code]
 * interface:
 *   signature: i64@rax class_1420554e0__vf22(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420554e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141678690_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141678690_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_2) == 24, "");

struct s_141678690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141678690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_32) == 136, "");

struct s_141678690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141678690_37 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64; /* pointer */
    uint64_t f0x210_64; /* pointer */
    uint64_t f0x218_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_33) == 544, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141678690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_34) == 28, "");

struct s_141678690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_35) == 28, "");

struct s_141678690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141678690_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_36) == 48, "");

struct s_141678690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_37) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_141678690_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_38) == 8, "");

struct s_141682140_2; /* likely: accessed elsewhere (types.h) */

struct s_141678690_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678690_39) == 208, "");

// 0x141678690 class_1420554e0__vf22 (409 bytes)
// likely: the result (heuristic)
struct class_1420554e0 *class_1420554e0__vf22(struct class_1420554e0 *this, uint32_t a2, struct s_141678690_2 *a3)
{
    uint32_t v1, v5, v10;
    struct s_141678690_36 *v2;
    struct s_141678690_33 *v3, *v7, *v8;
    struct s_141678690_35 *v4;
    struct s_141678690_38 *v6;
    struct s_141678690_34 *v9;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a2 == 1) {
        v1 = a3->f0x0_32 & 0x1f;
        if (v1 != 13) {
            if (v1 == 0) {
                v2 = (struct s_141678690_36 *)sub_14163b090(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 480) + 200));
                goto L_b15;
            }
            if (v1 - 12 > 3 || a3->f0x10_64 != 0) {
                v3 = *(ptr_u *)(this->f0x28_64 + 128);
                sub_14165b0e0(v3, sub_141613380(local_18, 1107, v3));
                v4 = (struct s_141678690_35 *)local_10;
                v5 = v4->f0x18_32;
                v4->f0x18_32 = v5 - 1;
                if (v5 != 1) {
                    return this;
                }
                sub_1413c5580(v4);
                return this;
            }
        }
        if (v1 == 0) {
            v2 = (struct s_141678690_36 *)sub_14163b090(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 480) + 200));
        } else if (v1 - 12 > 3 || a3->f0x10_64 != 0) {
            v2 = (struct s_141678690_36 *)a3->f0x10_64;
        } else {
            v2 = (struct s_141678690_36 *)sub_14163b090(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 480) + 200));
        }
    L_b15:
        v6 = (struct s_141678690_38 *)v2->f0x28_64;
        v7 = *(ptr_u *)(this->f0x28_64 + 128);
        if ((uint64_t)v6 == v7->f0x208_64) {
            return sub_14163b770(v7);
        }
        if ((uint64_t)v6 == v7->f0x210_64) {
            return sub_14163b7f0(v7);
        }
        if ((uint64_t)v6 == v7->f0x200_64) {
            return sub_14163b730(v7);
        }
        if ((uint64_t)v6 != v7->f0x218_64) {
            return sub_14163b090(*(uint64_u *)(sub_141682140(this, v6, VCALL(v6, 7)(v6) /* likely */) + 200));
        }
        return sub_14163b7b0(v7);
    }
    v8 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_14165b0e0(v8, sub_141613380(local_18, 1128, v8));
    v9 = (struct s_141678690_34 *)local_10;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    return this;
}
