/* sub_140278450 @ 0x140278450
 * 318 bytes, 8 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027848f (indirect)
 *   0x140278508 (indirect)
 *   0x140278526 class_141a60bb8::class_141a60bb8
 *   0x140278553 (indirect)
 *   0x14027855e (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140278450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278450_2) == 32, "");

struct s_140278450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278450_0) == 24, "");

struct s_140278450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278450_32) == 216, "");

struct s_140278450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278450_33) == 216, "");

// 0x140278450 sub_140278450 (318 bytes)
// likely: that there is no result (heuristic)
void sub_140278450(struct s_140278450_0 *a1, void *a2, struct s_140278450_2 *a3)
{
    struct s_140278450_32 *v1;
    struct s_140278450_33 *v2;
    uint64_t v3;
    void *v4, *v5;
    float v6;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = *(ptr_u *)a1->f0x8_64;
    if ((uint8_t)VCALL(a2, 5)(a2, v1, v2) /* likely */ == 0) {
        return;
    }
    local_60 = 0;
    local_58 = v1->f0xd0_64;
    local_50 = (uint64_t)v1;
    local_48 = (uint64_t)v1 + 16;
    local_40 = 0xffffffffffffffff;
    local_88 = 0;
    local_80 = v2->f0xd0_64;
    local_78 = (uint64_t)v2;
    local_70 = (uint64_t)v2 + 16;
    local_68 = 0xffffffffffffffff;
    if (a1->f0x10_64 == 0) {
        v3 = VCALL(a2, 1)(a2, &local_60, &local_88, 0) /* likely */;
        a1->f0x10_64 = v3;
        if (v3 == 0) {
            return;
        }
    }
    class_141a60bb8__ctor((struct class_141a60bb8 *)local_38, &local_60, &local_88);
    v4 = (void *)a1->f0x10_64;
    v5 = *(ptr_u *)v4;
    if (a3->f0x1c_32 != 1) {
        v6 = as_f32((uint32_t)VTCALL(v5, 2)(v4, v1, v2, a3, local_38) /* likely */);
        if (a3->f0xc_f32 > v6) {
            a3->f0xc_f32 = v6;
        }
    } else {
        VTCALL(v5, 1)(v4, &local_60, &local_88, a3, local_38) /* likely */;
    }
    return;
}
