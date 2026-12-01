/* class_142022220::vf16 @ 0x141514520
 * name: class_142022220::vf16 (vtable); C name class_142022220__vf16
 * 196 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151455f (indirect)
 *   0x14151458c (indirect)
 *   0x1415145b5 sub_1414dc8a0
 *   0x1415145c8 sub_1415206f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141514520_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514520_2) == 40, "");

struct s_141514520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141514520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514520_32) == 32, "");

struct s_141514520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141514520_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514520_33) == 24, "");

struct s_141514520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141514520_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514520_34) == 88, "");

struct s_141514520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514520_35) == 110, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_2; /* likely: accessed elsewhere (types.h) */

// 0x141514520 class_142022220__vf16 (196 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf16(struct class_142022220 *this, void *a2, struct s_141514520_2 *a3)
{
    struct s_141514520_33 *v1;
    void *v2, *v4, *v6, *v10;
    struct s_141514520_35 *v3;
    struct s_141532a70_1 *v5;
    int32_t v7;
    uint8_t v8;
    uint32_t v9;

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    v2 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 32);
    v3 = *(ptr_u *)(v1->f0x10_64 + 80);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = (struct s_141532a70_1 *)VCALL(v4, 30)(v4) /* likely */;
    v6 = v2 + 120;
    v7 = *(uint32_u *)v6;
    if (v7 > 0) {
        if (a3 == NULL) {
        } else {
            sub_1414dc8a0(v1, v5, *(uint64_u *)(*(uint64_u *)(v2 + 112) + ((int64_t)(v7 - 1) << 3)), a3);
        }
        if (*(uint64_u *)v6 != 0) {
            sub_1415206f0(v2, *(uint32_u *)v6 - 1);
        }
        v8 = 1;
    } else {
        if (a3 == NULL) {
        } else {
            v9 = a3->f0x18_32;
            if (((uint8_t)(v9 >> 6) & 1) == 0) {
            } else {
                v10 = (void *)a3->f0x10_64;
                VCALL(v10, 2)(v10, a3, a3->f0x20_64) /* likely */;
                a3->f0x10_64 = 0;
            }
            a3->f0x18_32 = 0;
        }
        v8 = 0;
    }
    return v8;
}
