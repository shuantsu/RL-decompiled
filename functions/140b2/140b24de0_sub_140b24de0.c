/* sub_140b24de0 @ 0x140b24de0
 * 289 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b24e0d TryEnterCriticalSection (import)
 *   0x140b24e1e EnterCriticalSection (import)
 *   0x140b24e3c sub_140b161d0
 *   0x140b24e5b sub_1402d7bd0
 *   0x140b24e7d sub_140324c10
 *   0x140b24ea7 sub_1402d7bd0
 *   0x140b24ecd sub_140324c10
 *   0x140b24ee3 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b24de0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b12b00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b24de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b24de0_0) == 128, "");

struct class_141d46cb0; /* likely: a class, its layout is in types.h; fields used here: f0x2ac_32 */

// 0x140b24de0 sub_140b24de0 (289 bytes)
// likely: the result (heuristic)
struct class_141d46cb0 *sub_140b24de0(struct s_140b24de0_0 *a1, int32_t a2)
{
    void *v1, *v3, *v7;
    uint64_t v2, v8, v9, v13, v14;
    int32_t v4, v10, v11, v12;
    struct class_141d46cb0 *v5;
    uint32_t v6;

    v1 = (void *)a1 + 136;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = ((int64_t)a2 << 4) + (uint64_t)a1;
    v3 = (void *)(v2 + 8);
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)v2 + ((int64_t)v4 << 3) - 8);
        v6 = v4 - 1;
        *(uint32_u *)v3 = v6;
        v7 = (void *)(v2 + 12);
        v8 = sub_1402d7bd0(v6, *(uint32_u *)v7, 8);
        if ((uint32_t)v8 != *(uint32_u *)v7) {
            *(uint32_u *)v7 = v8;
            v9 = *(uint64_u *)v2;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                *(uint64_u *)v2 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
    } else {
        v5 = (struct class_141d46cb0 *)sub_140b161d0(a1, (uint32_t)a2);
        v10 = a1->f0x78_32;
        v11 = v10 + 1;
        a1->f0x78_32 = v11;
        v12 = a1->f0x7c_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
            a1->f0x7c_32 = v13;
            v14 = a1->f0x70_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0x70_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x70_64 + ((int64_t)v10 << 3)) = v5;
    }
    v5->f0x2ac_32 = v5->f0x2ac_32 | 1;
    LeaveCriticalSection(v1) /* likely */;
    return v5;
}
