/* class_141dfd2b0::vf86 @ 0x140cf19c0
 * name: class_141dfd2b0::vf86 (vtable); C name class_141dfd2b0__vf86
 * 260 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f15c0
 * calls:
 *   0x140cf19e4 sub_14038f5c0
 *   0x140cf19f6 class_141dfda58::class_141dfda58
 *   0x140cf1a06 sub_140cece30
 *   0x140cf1a34 sub_1402d7bd0
 *   0x140cf1a55 sub_140324c10
 *   0x140cf1aad sub_140cf2130
 * tail calls:
 *   sub_140cf2790
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b8e4 g_14250b8e4 read|write 4
 *   0x14250b8e8 g_14250b8e8 read|write 8
 * class: class_141dfd2b0 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: void class_141dfd2b0__vf86()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h */

struct s_140cf19c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf19c0_32) == 88, "");

// 0x140cf19c0 class_141dfd2b0__vf86 (260 bytes)
// likely: that there is no result (heuristic)
void class_141dfd2b0__vf86(void)
{
    struct class_141dfda58 *v1;
    struct s_140cf19c0_32 *v2;
    int32_t v3, v4;
    uint64_t v5, v6, v7, v8;

    if (*(uint32_u *)&g_14250b8e4 == 0) {
        v1 = *(ptr_u *)&g_14250b8e8;
        if (v1 == NULL) {
            v1 = (struct class_141dfda58 *)sub_14038f5c0(832) /* likely */;
            if (v1 != NULL) {
                v1 = (struct class_141dfda58 *)class_141dfda58__ctor(v1);
            }
            *(ptr_u *)&g_14250b8e8 = v1;
        }
        sub_140cece30(v1);
        *(uint32_u *)&g_14250b8e4 = 1;
    }
    v2 = *(ptr_u *)&g_14250b8e8;
    v3 = v2->f0x50_32 + 1;
    v2->f0x50_32 = v3;
    v4 = v2->f0x54_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 24);
        v2->f0x54_32 = v5;
        v6 = v2->f0x48_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v2->f0x48_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 3, 8) /* likely */;
        }
    }
    *(uint64_u *)(v2->f0x48_64 + (int64_t)(int32_t)v2->f0x50_32 * 24 - 24) = 0;
    v7 = v2->f0x48_64 + (int64_t)(int32_t)v2->f0x50_32 * 24;
    *(uint32_u *)(v7 - 16) = 0;
    *(uint32_u *)(v7 - 12) = 0;
    v8 = v2->f0x48_64 + (int64_t)(int32_t)v2->f0x50_32 * 24;
    *(uint32_u *)(v8 - 8) = 0;
    *(uint32_u *)(v8 - 4) = 0;
    sub_140cf2130(v2);
    sub_140cf2790(v2); return;
}
