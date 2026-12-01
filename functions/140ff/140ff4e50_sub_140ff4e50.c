/* sub_140ff4e50 @ 0x140ff4e50
 * 234 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff4ed1 (indirect)
 *   0x140ff4f27 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff4e50(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff4bd0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140ff4e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[488];
    uint8_t f0x208_8;
    uint8_t f0x209_8;
    uint8_t _pad_0x20a[244];
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff4e50_32) == 767, "");

// 0x140ff4e50 sub_140ff4e50 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff4e50(void *a1, void *a2, float a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_140ff4e50_32 *v1;
    uint8_t v2, v5;
    void *v3;
    uint32_t v4;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t local_10;
    uint8_t local_f;

    v1 = (struct s_140ff4e50_32 *)a7;
    local_18 = as_u32(a3);
    local_28 = 0;
    local_14 = 1;
    v2 = v1->f0x2fe_8 & 2;
    local_10 = 0;
    if (v2 != 0) {
        local_f = 0;
    } else {
        local_f = 1;
        if (a8 == 0) {
            local_f = 0;
        }
    }
    if ((v1->f0x208_8 & 0x40) == 0) {
        local_30 = (uint64_t)v1 + 864;
    } else {
        local_30 = 0;
    }
    v3 = *(ptr_u *)a1;
    local_20 = (uint64_t)v1;
    v4 = (uint32_t)VTCALL(v3, 33)(a1, local_38, 1, 0, a2) /* likely */;
    v5 = v4 != 2;
    if (v4 != 2) {
        if (v4 == 80 || a4 == 80) {
            v5 = a5;
            v1->f0x209_8 = v1->f0x209_8 | 1;
        }
    }
    if (v5 != 0) {
        return VCALL(&v1->f0x18_64, 10)((void *)v1 + 24) /* likely */;
    }
    *(uint32_u *)a6 = 32;
    return 3;
}
