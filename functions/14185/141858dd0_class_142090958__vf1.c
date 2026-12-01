/* class_142090958::vf1 @ 0x141858dd0
 * name: class_142090958::vf1 (vtable); C name class_142090958__vf1
 * 201 bytes, 5 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141858df3 (indirect)
 *   0x141858e62 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142090958 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142090958 vtable_142090958 [code]
 * interface:
 *   signature: void class_142090958__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141858dd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_141858dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858dd0_1) == 56, "");

struct class_142090958; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x38_64 */

struct s_141858dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858dd0_32) == 12, "");

struct s_141858dd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858dd0_33) == 12, "");

// 0x141858dd0 class_142090958__vf1 (201 bytes)
// likely: that there is no result (heuristic)
void class_142090958__vf1(struct class_142090958 *this, struct s_141858dd0_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v4;
    struct s_141858dd0_32 *v5;
    struct s_141858dd0_33 *v6;

    v1 = this->f0x38_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        this->f0x38_64 = 0;
    }
    this->f0x8_32 = a2->f0x0_32;
    this->f0xc_32 = a2->f0x4_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x14_32 = a2->f0xc_32;
    this->f0x18_32 = a2->f0x10_32;
    this->f0x1c_32 = a2->f0x14_32;
    this->f0x20_32 = a2->f0x18_32;
    this->f0x24_32 = a2->f0x1c_32;
    this->f0x28_32 = a2->f0x20_32;
    this->f0x2c_32 = a2->f0x24_32;
    this->f0x30_32 = a2->f0x28_32;
    v3 = a2->f0x30_64;
    this->f0x38_64 = v3;
    if (v3 == 0) {
        this->f0x38_64 = 0;
        return;
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (struct s_141858dd0_32 *)VCALL(v4, 2)(v4, 12, 277) /* likely */;
    this->f0x38_64 = (uint64_t)v5;
    v6 = (struct s_141858dd0_33 *)a2->f0x30_64;
    v5->f0x0_64 = v6->f0x0_64;
    v5->f0x8_32 = v6->f0x8_32;
    return;
}
