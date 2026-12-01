/* class_142022220::vf9 @ 0x141535e10
 * name: class_142022220::vf9 (vtable); C name class_142022220__vf9
 * 211 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535e4d (indirect)
 *   0x141535e60 sub_1413cda30
 *   0x141535e78 (indirect)
 *   0x141535ec4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142022388 g_142022388 stored
 * class: class_142022220 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: void class_142022220__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141535e10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535e10_1) == 8, "");

struct s_141535e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141535e10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535e10_32) == 32, "");

struct s_141535e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141535e10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535e10_33) == 24, "");

struct s_141535e10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141535e10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535e10_34) == 88, "");

struct s_141535e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535e10_35) == 110, "");

struct s_141535e10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535e10_36) == 110, "");

// 0x141535e10 class_142022220__vf9 (211 bytes)
// likely: that there is no result (heuristic)
void class_142022220__vf9(struct class_142022220 *this, struct s_141535e10_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_141535e10_32 *v1;
    struct s_141535e10_33 *v2;
    struct s_141535e10_35 *v3;
    void *v4, *v7;
    uint64_t v5, v8;
    struct s_141535e10_36 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_141535e10_32 *)this->f0x8_64;
    v2 = (struct s_141535e10_33 *)v1->f0x18_64;
    v3 = *(ptr_u *)(v2->f0x10_64 + 80);
    v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
    v5 = VCALL(v4, 30)(v4) /* likely */;
    if (a4 != 0) {
        v6 = (struct s_141535e10_36 *)sub_1413cda30(a2, v1);
        if (v6 == NULL) {
            a2 = NULL;
        } else {
            v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
            v8 = VCALL(v7, 1)(v7) /* likely */;
            if (v8 == 0) {
                a2 = NULL;
            } else {
                a2 = (struct s_141535e10_1 *)(v8 + 8);
            }
        }
    }
    local_30 = (uint64_t)v2;
    local_38 = (uint64_t)&g_142022388;
    local_28 = v5;
    local_20 = a3;
    VCALL(a2, 8)(a2, v5 + 232, &local_38, 3, 0) /* likely */;
    return;
}
