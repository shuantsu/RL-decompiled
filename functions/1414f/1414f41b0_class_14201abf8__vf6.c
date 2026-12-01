/* class_14201abf8::vf6 @ 0x1414f41b0
 * name: class_14201abf8::vf6 (vtable); C name class_14201abf8__vf6
 * 316 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f41e2 sub_1413cb440
 *   0x1414f41f5 sub_141374c20
 *   0x1414f4203 sub_1413cc0b0
 *   0x1414f4217 sub_141374c20
 *   0x1414f422b sub_1413c5580
 *   0x1414f4249 (indirect)
 *   0x1414f425c (indirect)
 *   0x1414f427d class_14200f718::class_14200f718
 *   0x1414f428e sub_1413b0060
 *   0x1414f429d sub_141381120
 *   0x1414f42a7 sub_1413aeba0
 *   0x1414f42b1 class_14200f718::~class_14200f718
 *   0x1414f42bb sub_141375160
 *   0x1414f42d6 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420212b0 "_level{0}"
 * globals:
 *   0x142010d38 g_142010d38 arg
 * class: class_14201abf8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x14201abf8 vtable_14201abf8 [code]
 * interface:
 *   signature: i64@rax class_14201abf8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x30_64 */

struct s_1414f41b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f41b0_1) == 8, "");

struct s_1414f41b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413cb440_0 * */
    uint8_t _pad_0x40[42];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f41b0_32) == 108, "");

struct s_1413cb440_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f41b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f41b0_33) == 28, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

// 0x1414f41b0 class_14201abf8__vf6 (316 bytes)
// likely: the result (heuristic)
uint64_t class_14201abf8__vf6(struct class_14201abf8 *this, struct s_1414f41b0_1 *a2)
{
    struct s_1414f41b0_32 *v1;
    struct s_1413cb440_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_1414f41b0_33 *v5;
    uint32_t v6;
    uint8_t local_438[8];
    uint32_t local_430;
    uint64_t local_428;
    uint8_t local_418[1024];

    v1 = (struct s_1414f41b0_32 *)this->f0x20_64;
    v2 = (struct s_1413cb440_0 *)v1->f0x38_64;
    if (v2 == NULL) {
        if (((uint8_t)(v1->f0x6a_16 >> 10) & 1) == 0) {
            sub_141375160(a2);
        } else {
            v3 = (void *)(((uint32_t)VCALL(&this->f0x8_64, 2)((void *)this + 8) /* likely */ == 2 ? (uint64_t)this : 0) + 48);
            v4 = VCALL(v3, 29)(v3) /* likely */;
            local_430 = 0;
            *(uint32_u *)local_438 = v4;
            local_428 = (uint64_t)a2;
            class_14200f718__ctor((struct class_14200f718 *)local_418, &local_430);
            sub_1413b0060(local_418, "_level{0}");
            sub_141381120(local_418, local_438);
            sub_1413aeba0(local_418);
            class_14200f718__dtor((struct class_14200f718 *)local_418);
        }
    } else {
        sub_1413cb440(v2);
        sub_141374c20(a2, &g_142010d38, 0xffffffffffffffff);
        sub_1413cc0b0(this->f0x20_64, local_438);
        sub_141374c20(a2, *(uint64_u *)*(uint64_u *)local_438, 0xffffffffffffffff);
        v5 = *(ptr_u *)local_438;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
    }
    return (a2->f0x0_64 & 0xfffffffffffffffc) + 12;
}
