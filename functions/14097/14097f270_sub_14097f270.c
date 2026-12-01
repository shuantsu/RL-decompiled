/* sub_14097f270 @ 0x14097f270
 * 177 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097f2a6 (indirect)
 *   0x14097f2b9 (indirect)
 *   0x14097f2cd (indirect)
 *   0x14097f2eb (indirect)
 *   0x14097f2fe (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14097f270(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097f270_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097f270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[72];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097f270_0) == 220, "");

// 0x14097f270 sub_14097f270 (177 bytes)
void sub_14097f270(struct s_14097f270_0 *a1, uint128_t a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)a1->f0x88_64;
    if (v1 == NULL) {
        a1->f0xd8_32 = a2;
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 176);
    if (!(0.0f > as_f32((uint32_t)a2))) {
        if ((uint16_t)((fn_t)v2)(v1) /* likely */ == 2) {
            VCALL(v1, 21)(v1, 4) /* likely */;
        }
        v3 = a2;
    } else {
        if ((uint16_t)((fn_t)v2)(v1) /* likely */ == 4) {
            VCALL(v1, 21)(v1, 2) /* likely */;
        }
        v3 = 0x7f7fffff;
    }
    VCALL(v1, 96)(v1, v3) /* likely */;
    a1->f0xd8_32 = a2;
    return;
}
