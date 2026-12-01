/* class_1420251b0::vf24 @ 0x141647130
 * name: class_1420251b0::vf24 (vtable); C name class_1420251b0__vf24
 * 125 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141647174 (indirect)
 *   0x141647182 class_142027670::class_142027670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420251b0 (slot 24, introduced; also inherited by 37 classes)
 * vtable slots:
 *   slot 24 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 24 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 24 of 0x142027790 vtable_142027790 [code]
 *   slot 24 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 24 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 24 of 0x142028440 vtable_142028440 [code]
 *   slot 24 of 0x142028580 vtable_142028580 [code]
 *   slot 24 of 0x1420286b0 vtable_1420286b0 [code]
 *   slot 24 of 0x1420287e0 vtable_1420287e0 [code]
 *   slot 24 of 0x142028910 vtable_142028910 [code]
 *   slot 24 of 0x142028a40 vtable_142028a40 [code]
 *   slot 24 of 0x142029140 vtable_142029140 [code]
 *   slot 24 of 0x142029458 vtable_142029458 [code]
 *   slot 24 of 0x142029ee8 vtable_142029ee8 [code]
 *   slot 24 of 0x14202a4c8 vtable_14202a4c8 [code]
 *   slot 24 of 0x14202fbb0 vtable_14202fbb0 [code]
 * interface:
 *   signature: i64@rax class_1420251b0__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141647130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141647130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647130_32) == 136, "");

struct s_141647130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_141647130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647130_33) == 488, "");

struct s_141647130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141647130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647130_34) == 208, "");

struct s_141647130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141647130_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647130_35) == 136, "");

struct s_141647130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647130_36) == 64, "");

struct class_142027670; /* likely: a class, its layout is in types.h */

// 0x141647130 class_1420251b0__vf24 (125 bytes)
// likely: the result (heuristic)
void *class_1420251b0__vf24(struct class_1420251b0 *this, void *a2)
{
    struct s_141647130_32 *v1;
    struct s_141647130_35 *v2;
    void *v3;
    struct class_142027670 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141647130_32 *)this->f0x28_64;
    shadow_0 = 337;
    v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x80_64 + 480) + 200);
    v3 = *(ptr_u *)(v2->f0x80_64 + 56);
    v4 = (struct class_142027670 *)VCALL(v3, 10)(v3, v2->f0x68_32, &shadow_0) /* likely */;
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = class_142027670__ctor(v4, v2);
    return a2;
}
