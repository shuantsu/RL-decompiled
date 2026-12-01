/* class_141f1fc80::vf7 @ 0x141062a00
 * name: class_141f1fc80::vf7 (vtable); C name class_141f1fc80__vf7
 * 187 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062a0d sub_1410220c0
 *   0x141062a75 (indirect)
 *   0x141062a8d sub_140fb1540
 *   0x141062aa8 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1fc80 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fc80 vtable_141f1fc80 [code]
 * interface:
 *   signature: i32@rax class_141f1fc80__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141062a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062a00_1) == 72, "");

struct class_141f1fc80; /* likely: a class, its layout is in types.h */

struct s_141062a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141062a00_32) == 40, "");

struct s_140fb1540_0; /* likely: accessed elsewhere (types.h) */

// 0x141062a00 class_141f1fc80__vf7 (187 bytes)
// likely: the result (heuristic)
int32_t class_141f1fc80__vf7(struct class_141f1fc80 *this, struct s_141062a00_1 *a2)
{
    struct s_141062a00_32 *v1;
    uint32_t v2;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint16_t local_1c;
    uint8_t local_1a;
    uint16_t local_19;
    uint64_t local_10;

    v1 = (struct s_141062a00_32 *)sub_1410220c0(this);
    if (v1 == NULL) {
        return 15;
    }
    local_30 = a2->f0x40_64;
    local_28 = a2->f0x38_32;
    local_24 = 0;
    local_20 = 4;
    local_19 = 0;
    local_38 = 3;
    local_1c = 0;
    local_1a = 0;
    local_10 = (uint64_t)v1;
    VCALL(v1, 17)(v1, &local_38) /* likely */;
    sub_140fb1540(*(uint64_u *)&g_142517c30, v1, a2->f0x40_64, a2->f0x38_32);
    v2 = v1->f0x24_32;
    v1->f0x24_32 = v2 - 1;
    if (v2 == 1) {
        VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
    }
    return 1;
}
