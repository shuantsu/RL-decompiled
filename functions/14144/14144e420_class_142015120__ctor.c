/* class_142015120::class_142015120 @ 0x14144e420
 * name: class_142015120::class_142015120 (vtable); C name class_142015120__ctor
 * 253 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e48e sub_1413f0750
 *   0x14144e4a7 sub_1413f0ff0
 *   0x14144e4b9 (indirect)
 *   0x14144e4c6 sub_1413f0ff0
 *   0x14144e4d2 sub_1413f0880
 *   0x14144e4eb sub_1413b1650
 *   0x14144e4fd (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015120 g_142015120 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142015120 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015120__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015120; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8 */

struct s_14144e420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e420_1) == 12, "");

struct s_14144e420_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e420_32) == 4, "");

struct s_14144e420_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e420_33) == 4, "");

// 0x14144e420 class_142015120__ctor (253 bytes)
// likely: the result (heuristic)
struct class_142015120 *class_142015120__ctor(struct class_142015120 *this, struct s_14144e420_1 *a2)
{
    uint64_t v1, v5;
    struct s_14144e420_32 *v2;
    uint32_t v3, v7;
    void *v4, *v8;
    struct s_14144e420_33 *v6;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    this->f0x8_32 = 1;
    this->vt = (void *)&g_142015120;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = 0;
    local_28 = 1;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = sub_1413f0750(a2, &local_28);
    v2 = (struct s_14144e420_32 *)this->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413f0ff0(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    this->f0x30_64 = v1;
    sub_1413f0ff0(&local_28);
    v5 = sub_1413f0880(a2, (void *)a2 + 56);
    v6 = (struct s_14144e420_33 *)this->f0x38_64;
    if (v6 != NULL) {
        v7 = v6->f0x0_32;
        v6->f0x0_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413b1650(v6);
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6) /* likely */;
        }
    }
    this->f0x38_64 = v5;
    return this;
}
