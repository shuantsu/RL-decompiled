/* sub_140337760 @ 0x140337760
 * 281 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140337798 (indirect)
 *   0x1403377a8 memcpy (import)
 *   0x1403377d0 sub_140324820
 *   0x140337808 (indirect)
 *   0x140337816 sub_140324960
 *   0x140337827 (indirect)
 *   0x140337837 memcpy (import)
 *   0x140337844 (indirect)
 *   0x140337851 sub_140324960
 *   0x14033785f sub_14033cb00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140337760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337760_0) == 84, "");

// 0x140337760 sub_140337760 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140337760(struct s_140337760_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint32_t v3, v6, v7, v9, v10;

    v1 = a1->f0x38_64;
    v2 = *(uint64_u *)a2;
    if (v2 != 0) {
        if (v1 == 0) {
            sub_14033cb00(a1, v2);
            return;
        }
        v3 = a1->f0xc_32;
        v4 = VCALL(a1, 2)(a1, v2) /* likely */;
        memcpy(*(uint64_u *)a2, a1->f0x38_64, (int64_t)(int32_t)((uint32_t)v4 * v3)) /* likely */;
        if (a3 == 0 || (a1->f0x48_64 == 0 && (a1->f0x8_8 & 8) == 0)) {
            return;
        }
        if (a1->f0x50_32 != 0) {
            sub_140324820(a1->f0x38_64) /* likely */;
        }
        a1->f0x38_64 = 0;
        return;
    }
    if (v1 != 0) {
        if (a3 == 0 || (a1->f0x48_64 == 0 && (a1->f0x8_8 & 8) == 0)) {
            v5 = VCALL(a1, 2)(a1, v2) /* likely */;
            v6 = (uint32_t)v5 * a1->f0xc_32;
            *(uint64_u *)a2 = sub_140324960(v6, 8) /* likely */;
            v7 = a1->f0xc_32;
            v8 = VCALL(a1, 2)(a1) /* likely */;
            memcpy(*(uint64_u *)a2, a1->f0x38_64, (int64_t)(int32_t)((uint32_t)v8 * v7)) /* likely */;
            return;
        }
        *(uint64_u *)a2 = v1;
        a1->f0x38_64 = 0;
        return;
    }
    v9 = a1->f0xc_32;
    v10 = (uint32_t)VCALL(a1, 2)(a1, v2) /* likely */ * v9;
    v2 = sub_140324960(v10, 8) /* likely */;
    *(uint64_u *)a2 = v2;
    sub_14033cb00(a1, v2);
    return;
}
