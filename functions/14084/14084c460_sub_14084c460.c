/* sub_14084c460 @ 0x14084c460
 * 247 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c497 sub_140324c10
 *   0x14084c4ba memcpy (import)
 *   0x14084c4ca sub_1403c4d50
 *   0x14084c502 sub_140324c10
 *   0x14084c531 memcpy (import)
 *   0x14084c546 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141caafe8 slot 23, class_141caafe8 slot 24, class_141caafe8 slot 45, class_141cab388 slot 23, class_141cab388 slot 24, class_141cab388 slot 45
 * vtable slots:
 *   slot 23 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 24 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 45 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 23 of 0x141cab388 vtable_141cab388 [code]
 *   slot 24 of 0x141cab388 vtable_141cab388 [code]
 *   slot 45 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void sub_14084c460(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084c460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c460_0) == 136, "");

// 0x14084c460 sub_14084c460 (247 bytes)
// likely: that there is no result (heuristic)
void sub_14084c460(struct s_14084c460_0 *a1)
{
    uint64_t v1, v2, v4, v5, v7;
    int32_t v3, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_18);
        v1 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v2 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v2;
        v3 = *(uint32_u *)local_10;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_10;
        }
    }
    if ((void *)&a1->f0x78_64 != &local_18) {
        a1->f0x84_32 = v1;
        a1->f0x80_32 = v1;
        v4 = a1->f0x78_64;
        if (v4 == 0) {
            if ((int32_t)v1 < 1) {
                v5 = 0;
                goto L_b9;
            }
        }
        v5 = sub_140324c10(v4, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x78_64 = v5;
        v1 = *(uint32_u *)local_10;
    L_b9:
        v6 = a1->f0x80_32;
        if (v6 != 0) {
            memcpy(v5, (uint32_t)v1 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v6 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
