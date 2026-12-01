/* sub_140db8860 @ 0x140db8860
 * 424 bytes, 15 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f55c0, unwind sub_1419f55f0, unwind sub_1419f5600, unwind sub_1419f5610, unwind sub_1419f5620, unwind sub_1419f5630, unwind sub_1419f5640, unwind sub_1419f5650 (+1)
 * calls:
 *   0x140db88a7 (indirect)
 *   0x140db88f8 (indirect)
 *   0x140db8928 (indirect)
 *   0x140db8930 sub_14038f5c0
 *   0x140db8971 (indirect)
 *   0x140db899c (indirect)
 *   0x140db89c2 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140db89d9 (indirect)
 *   0x140db89e9 (indirect)
 *   0x140db89f7 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f060 g_141e3f060 stored
 *   0x141f559e0 g_141f559e0 arg
 * interface:
 *   signature: i64@rax sub_140db8860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db8860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db8860_0) == 168, "");

struct class_141e3f060; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x140db8860 sub_140db8860 (424 bytes)
// likely: the result (heuristic)
void *sub_140db8860(struct s_140db8860_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v7, *v8, *v9;
    struct class_141e3f060 *v5;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_84;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_44;

    local_98 = 0;
    if (a2 == NULL) {
        local_44 = 0;
        local_68 = a3;
        local_64 = a4;
        local_60 = 1;
        local_5c = 1;
        local_58 = 28;
        local_54 = 1;
        local_4c = 0;
        local_48 = 40;
        v1 = (void *)a1->f0xa0_64;
        v2 = *(ptr_u *)v1;
        local_98 = 0;
        VTCALL(v2, 5)(v1, &local_68, 0, &local_98) /* likely */;
    } else {
        local_98 = 0;
        VCALL(a2, 9)(a2, 0, &g_141f559e0, &local_98) /* likely */;
    }
    local_90 = 0;
    local_88 = 28;
    local_84 = 4;
    v3 = (void *)a1->f0xa0_64;
    v4 = *(ptr_u *)v3;
    local_90 = 0;
    VTCALL(v4, 9)(v3, local_98, &local_88, &local_90) /* likely */;
    v5 = (struct class_141e3f060 *)sub_14038f5c0(184) /* likely */;
    local_70 = (uint64_t)v5;
    if (v5 != NULL) {
        v6 = (void *)local_98;
        v7 = (void *)local_90;
        v5->f0x8_32 = 0;
        v5->vt = (void *)&g_141e3f060;
        v5->f0x10_64 = (uint64_t)&g_141b5d378;
        v5->f0x18_64 = (uint64_t)v7;
        if (v7 != NULL) {
            VCALL(v7, 1)(v7) /* likely */;
        }
        v5->f0x20_64 = 0;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        v5->f0x38_64 = 0;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x50_64 = (uint64_t)v6;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6) /* likely */;
        }
        local_a8 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)v5 + 88, 16, 6, sub_1402d32a0);
    }
    v8 = (void *)local_90;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    v9 = (void *)local_98;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    return (void *)v5;
}
