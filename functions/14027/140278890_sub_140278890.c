/* sub_140278890 @ 0x140278890
 * 347 bytes, 29 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140278905 sub_1402c4250
 *   0x140278956 memcpy (import)
 *   0x1402789a3 sub_1402c4290
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d38 slot 3, class_141a61738 slot 3, class_141a617d0 slot 3, class_141a61800 slot 3
 * vtable slots:
 *   slot 3 of 0x141a60d38 vtable_141a60d38 [code]
 *   slot 3 of 0x141a61738 vtable_141a61738 [code]
 *   slot 3 of 0x141a617d0 vtable_141a617d0 [code]
 *   slot 3 of 0x141a61800 vtable_141a61800 [code]
 * interface:
 *   signature: void sub_140278890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278890_0) == 25, "");

struct s_140278890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278890_1) == 25, "");

// 0x140278890 sub_140278890 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140278890(struct s_140278890_0 *a1, struct s_140278890_1 *a2)
{
    int32_t v1, v3, v6, v10, v11;
    uint32_t v2, v5;
    void *v4, *v9;
    uint64_t v7, v8, v13, v14;
    int64_t v12;

    if (a1->f0x10_64 == 0) {
        return;
    }
    if (a1->f0x18_8 == 0) {
        return;
    }
    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    if (v2 == (uint32_t)v1) {
        if (v2 != 0) {
            v3 = v2 << 1;
        } else {
            v3 = 1;
        }
        if (v1 < v3) {
            if (v3 == 0) {
                v4 = NULL;
            } else {
                v4 = (void *)sub_1402c4250((int64_t)v3 << 3, 16) /* likely */;
            }
            v5 = a2->f0x4_32;
            if ((int32_t)v5 < 1 || v5 < 2) {
                v6 = 0;
            } else {
                v7 = a2->f0x10_64;
                v8 = (int64_t)(int32_t)(v5 - 1) << 3;
                v9 = v4 + v8;
                if (((uint64_t)v4 > v7 + v8 || (uint64_t)v9 < v7) && ((uint64_t)v4 > (uint64_t)&a2->f0x10_64 || (uint64_t)v9 < (uint64_t)&a2->f0x10_64)) {
                    memcpy(v4, v7, (int64_t)(int32_t)v5 << 3, v9) /* likely */;
                    v10 = 0;
                    do {
                        v11 = v10 + 1;
                        v10 = v11;
                    } while (v10 < (int32_t)v5);
                    v6 = v11;
                } else {
                    v6 = 0;
                }
            }
            if (v6 < (int32_t)v5) {
                v12 = v6;
                do {
                    v13 = v12 << 3;
                    *(uint64_u *)(v4 + v13) = *(uint64_u *)(a2->f0x10_64 + v13);
                    v12 = v12 + 1;
                } while (v12 < (int32_t)v5);
            }
            v14 = a2->f0x10_64;
            if (v14 != 0) {
                if (a2->f0x18_8 != 0) {
                    sub_1402c4290(v14);
                }
                a2->f0x10_64 = 0;
            }
            a2->f0x10_64 = (uint64_t)v4;
            a2->f0x18_8 = 1;
            a2->f0x8_32 = v3;
        }
    }
    *(uint64_u *)(a2->f0x10_64 + ((int64_t)(int32_t)a2->f0x4_32 << 3)) = a1->f0x10_64;
    a2->f0x4_32 = a2->f0x4_32 + 1;
    return;
}
