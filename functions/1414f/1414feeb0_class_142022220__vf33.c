/* class_142022220::vf33 @ 0x1414feeb0
 * name: class_142022220::vf33 (vtable); C name class_142022220__vf33
 * 262 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414feed6 sub_1413cda30
 *   0x1414feeed (indirect)
 *   0x1414fef1e (indirect)
 *   0x1414fef3e (indirect)
 *   0x1414fef53 sub_14146ac40
 *   0x1414fef78 sub_1414dc8a0
 *   0x1414fef89 sub_1414e77a0
 *   0x1414fef99 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 *   0x14201a170 "htmlText"
 * class: class_142022220 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i64@rax class_142022220__vf33(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414feeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414feeb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_32) == 32, "");

struct s_1414feeb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_33) == 8, "");

struct s_1414feeb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414feeb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_34) == 24, "");

struct s_1414feeb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414feeb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_35) == 88, "");

struct s_1414feeb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_36) == 110, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_1414feeb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_37) == 28, "");

struct s_1414feeb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414feeb0_38) == 28, "");

// 0x1414feeb0 class_142022220__vf33 (262 bytes)
// likely: the result (heuristic)
uint64_t class_142022220__vf33(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_1414dc8a0_3 *a3, uint8_t a4)
{
    struct s_1414feeb0_33 *v1;
    struct s_1414feeb0_34 *v2;
    struct s_1414feeb0_36 *v3;
    void *v4;
    struct s_141532a70_1 *v5;
    struct s_1414feeb0_37 *v6;
    uint64_t v7;
    struct s_1414feeb0_38 *v8;
    uint32_t v9;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414feeb0_33 *)sub_1413cda30(a2, this->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint32_t)VCALL(v1, 82)(v1) /* likely */ == 4) {
        v2 = *(ptr_u *)(this->f0x8_64 + 24);
        v3 = *(ptr_u *)(v2->f0x10_64 + 80);
        v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
        v5 = (struct s_141532a70_1 *)VCALL(v4, 30)(v4) /* likely */;
        sub_14146ac40(v1, &shadow_0, a4);
        v6 = (struct s_1414feeb0_37 *)shadow_0;
        local_30 = (uint64_t)v6;
        local_38 = 5;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_1414dc8a0(v2, v5, &local_38, a3, /*out rax*/ &v7);
        if (local_38 >= 5) {
            v7 = sub_1414e77a0(&local_38);
        }
        v8 = (struct s_1414feeb0_38 *)shadow_0;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            v7 = sub_1413c5580(v8);
        }
        v1 = (struct s_1414feeb0_33 *)((v7 & 0xffffffffffffff00) | 1);
    } else {
        v1 = (struct s_1414feeb0_33 *)this->vt->vf4(this, a2, a4 != 0 ? (uint64_t)"htmlText" : (uint64_t)"text", a3, 1) /* likely */;
    }
    return (uint64_t)v1;
}
