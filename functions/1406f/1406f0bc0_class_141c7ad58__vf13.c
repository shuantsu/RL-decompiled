/* class_141c7ad58::vf13 @ 0x1406f0bc0
 * name: class_141c7ad58::vf13 (vtable); C name class_141c7ad58__vf13
 * 264 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f0bd7 class_141b852b0::vf13
 *   0x1406f0bfd sub_1406d5a20
 *   0x1406f0c27 (indirect)
 *   0x1406f0c4e memmove (import)
 *   0x1406f0c67 sub_1402d7bd0
 *   0x1406f0c96 sub_140324c10
 *   0x1406f0cad sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ad58 (slot 13, overrides class_141b852b0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7ad58__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f0bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0bc0_1) == 12, "");

struct class_141c7ad58; /* likely: a class, its layout is in types.h */

// 0x1406f0bc0 class_141c7ad58__vf13 (264 bytes)
// likely: that there is no result (heuristic)
void class_141c7ad58__vf13(struct class_141c7ad58 *this, struct s_1406f0bc0_1 *a2)
{
    int32_t v1, v7;
    void *v2, *v5;
    uint32_t v3, v6;
    int64_t v4;
    uint64_t v8;
    uint64_t local_18;
    uint8_t local_10[8];

    class_141b852b0__vf13((struct class_141b852b0 *)this, a2);
    if ((int32_t)a2->f0x8_32 > 517) {
        return;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1406d5a20(a2, &local_18);
    v1 = *(uint32_u *)local_10;
    v2 = (void *)local_18;
    if (v1 < 1) {
        v3 = v1;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + (v4 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1) /* likely */;
                v2 = (void *)local_18;
            }
            v4 = v4 + 1;
        } while (v4 < v1);
        v3 = *(uint32_u *)local_10;
    }
    if (v3 != (uint32_t)v1) {
        memmove(v2, v2 + ((int64_t)v1 << 3), (int64_t)(int32_t)(v3 - v1) << 3) /* likely */;
        v3 = *(uint32_u *)local_10;
    }
    v6 = v3 - v1;
    *(uint32_u *)local_10 = v6;
    v7 = (uint32_t)sub_1402d7bd0(v6, *(uint32_u *)&local_10[4], 8);
    v8 = local_18;
    if ((uint32_t)v7 != *(uint32_u *)&local_10[4]) {
        *(uint32_u *)&local_10[4] = v7;
        if (v8 != 0 || v7 >= 1) {
            v8 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            local_18 = v8;
        }
    }
    *(uint64_u *)local_10 = 0;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
