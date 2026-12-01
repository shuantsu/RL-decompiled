/* class_14201c9c8::vf31_off48 @ 0x1415347a0
 * name: class_14201c9c8::vf31_off48 (vtable); C name class_14201c9c8__vf31_off48
 * 337 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415347de (indirect)
 *   0x141534814 sub_1414ff7c0
 *   0x14153482d sub_14150b750
 *   0x141534843 sub_1414d8df0
 *   0x14153485e sub_141533860
 *   0x141534874 sub_14146f230
 *   0x141534882 sub_1413c5580
 *   0x141534893 sub_1414e77a0
 *   0x1415348c6 sub_14146f230
 *   0x1415348d7 sub_1414e77a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * class: class_14201c9c8 (slot 31 of its table at +0x30, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 31 of 0x14201cbb0 vtable_14201cbb0 [code]
 * interface:
 *   signature: i8@rax class_14201c9c8__vf31_off48(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c9c8::vf9 at 0x1415111a0, through class_14201c9c8::vf31_off48
 */
struct s_1415347a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415347a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415347a0_0) == 16, "");

struct s_1415347a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415347a0_32) == 36, "");

struct s_1415347a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415347a0_33) == 256, "");

struct s_1414f4b80_1; /* likely: accessed elsewhere (types.h) */

struct s_1415347a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415347a0_34) == 28, "");

// 0x1415347a0 class_14201c9c8__vf31_off48 (337 bytes)
// likely: the result (heuristic)
int8_t class_14201c9c8__vf31_off48(struct s_1415347a0_0 *a1)
{
    struct s_1415347a0_33 *v1;
    void *v2, *v5;
    struct s_1414f4b80_1 *v3, *v4;
    struct s_1415347a0_34 *v6;
    uint32_t v7;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)(a1->f0x8_64 + 32) == 0) {
        return 1;
    }
    v1 = *(ptr_u *)((void *)a1 - 16);
    v2 = (void *)a1 - 48;
    v1->f0xfc_32 = v1->f0xfc_32 | 0x8000;
    v3 = (struct s_1414f4b80_1 *)VCALL(v2, 30)(v2) /* likely */;
    if (v3 == NULL) {
        return 0;
    }
    local_28 = 0;
    if ((uint8_t)sub_1414ff7c0(v3, (void *)a1 + 8, &local_28, 0, 0, 0, 0) == 0) {
        sub_14146f230(v1, &g_141f45ceb, 0, 0, /*out rax*/ &v4);
    } else {
        v5 = (void *)a1 + 16;
        v4 = (struct s_1414f4b80_1 *)sub_14150b750(&local_28, v3, v5);
        if ((uint8_t)(uint64_t)v4 == 0) {
            sub_1414d8df0(v5, &local_28);
            sub_141533860(&local_28, &shadow_0, v3, 0xffffffff, 0);
            v6 = (struct s_1415347a0_34 *)shadow_0;
            sub_14146f230(v1, v6->f0x0_64, 0, 0);
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413c5580(v6);
            }
            if (local_28 >= 5) {
                sub_1414e77a0(&local_28);
            }
            return 1;
        }
    }
    if (local_28 < 5) {
        v3 = v4;
    } else {
        sub_1414e77a0(&local_28, /*out rax*/ &v3);
    }
    return 0;
}
