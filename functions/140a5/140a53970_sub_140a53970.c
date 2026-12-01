/* sub_140a53970 @ 0x140a53970
 * 334 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a539e6 sub_1402d7bd0
 *   0x140a53a08 sub_140324c10
 *   0x140a53a51 sub_1402d7bd0
 *   0x140a53a73 sub_140324c10
 *   0x140a53a97 memmove (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a53970(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a53970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a53970_0) == 32, "");

// 0x140a53970 sub_140a53970 (334 bytes)
// likely: that there is no result (heuristic)
void sub_140a53970(struct s_140a53970_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    int32_t v1, v4, v5, v10, v11, v12, v13;
    void *v2;
    uint64_t v3, v6, v7, v8, v9, v14, v15;
    uint8_t local_18[8];

    if (a4 != 0) {
        *(float_u *)&local_18[4] = a3;
        *(uint32_u *)local_18 = a2;
        a1->f0x18_64 = *(uint64_u *)local_18;
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)(a1->f0x8_64 + 4);
        v3 = 0;
        do {
            if (!(*(float_u *)v2 > a3)) goto continue_140a539bb;
            v4 = v1 + 1;
            *(uint32_u *)local_18 = a2;
            v5 = a1->f0x14_32;
            *(float_u *)&local_18[4] = a3;
            a1->f0x10_32 = v4;
            if (v4 > v5) {
                v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
                a1->f0x14_32 = v6;
                v7 = a1->f0x8_64;
                if (v7 != 0 || (int32_t)v6 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
                }
            }
            v8 = a1->f0x8_64;
            v9 = v3 << 3;
            memmove(v8 + ((int64_t)(int32_t)(v3 + 1) << 3), v8 + v9, (int64_t)(int32_t)(v1 - (uint32_t)v3) << 3, v8) /* likely */;
            *(uint64_u *)(a1->f0x8_64 + v9) = *(uint64_u *)local_18;
            return;
        continue_140a539bb:
            v10 = (uint32_t)v3 + 1;
            v2 = v2 + 8;
            v3 = (uint32_t)v10;
        } while (v10 < v1);
    }
    v11 = a1->f0x10_32;
    *(uint32_u *)local_18 = a2;
    v12 = a1->f0x14_32;
    *(float_u *)&local_18[4] = a3;
    v13 = v11 + 1;
    a1->f0x10_32 = v13;
    if (v13 > v12) {
        v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
        a1->f0x14_32 = v14;
        v15 = a1->f0x8_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a1->f0x8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x8_64 + ((int64_t)v11 << 3)) = *(uint64_u *)local_18;
    return;
}
