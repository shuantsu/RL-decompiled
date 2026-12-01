/* class_142022220::vf12 @ 0x1414f5490
 * name: class_142022220::vf12 (vtable); C name class_142022220__vf12
 * 187 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f54da (indirect)
 *   0x1414f5517 (indirect)
 *   0x1414f5529 sub_1414dc8a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142022220 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5490_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5490_3) == 40, "");

struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1414dc8a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1414f5490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5490_32) == 32, "");

struct s_1414f5490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f5490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5490_33) == 24, "");

struct s_1414f5490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414f5490_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5490_34) == 88, "");

struct s_1414f5490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5490_35) == 110, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

// 0x1414f5490 class_142022220__vf12 (187 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf12(struct class_142022220 *this, void *a2, uint32_t a3, struct s_1414f5490_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v8;
    struct s_1414dc8a0_2 *v5;
    struct s_1414f5490_33 *v6;
    struct s_1414f5490_35 *v7;

    v1 = a4->f0x18_32;
    v2 = a2 == NULL ? 0 : (uint64_t)a2 - 32;
    if (((uint8_t)(v1 >> 6) & 1) == 0) {
        v3 = v1 >> 6;
    } else {
        v4 = (void *)a4->f0x10_64;
        VCALL(v4, 2)(v4, a4, a4->f0x20_64, /*out rax*/ &v3) /* likely */;
        a4->f0x10_64 = 0;
    }
    a4->f0x18_32 = 0;
    if (a3 < *(uint32_u *)(v2 + 120)) {
        v3 = *(uint64_u *)(v2 + 112);
        v5 = *(ptr_u *)(v3 + ((int64_t)(int32_t)a3 << 3));
        if (v5 != NULL) {
            v6 = *(ptr_u *)(this->f0x8_64 + 24);
            v7 = *(ptr_u *)(v6->f0x10_64 + 80);
            v8 = (void *)v7 + ((uint64_t)v7->f0x6d_8 << 2);
            sub_1414dc8a0(v6, VCALL(v8, 30)(v8, v7) /* likely */, v5, a4);
            return 1;
        }
    }
    return 0;
}
