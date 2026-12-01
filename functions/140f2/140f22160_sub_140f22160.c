/* sub_140f22160 @ 0x140f22160
 * 205 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f22182 sub_1405b0210
 *   0x140f221ce sub_140893f50
 *   0x140f221f7 sub_140894e10
 *   0x140f22208 (indirect)
 *   0x140f2221d sub_1405e1590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f22160(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_64, f0xa4_32, f0x278_64 */

struct s_140f22160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f22160_32) == 8, "");

// 0x140f22160 sub_140f22160 (205 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140f22160(struct class_141ec6820 *a1, uint32_t a2)
{
    struct s_140f22160_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;

    if (a1->f0x278_64 != 0) {
        sub_1405b0210(a1, local_18);
        v1 = (struct s_140f22160_32 *)a1->f0x278_64;
        *(float_u *)local_28 = a1->f0x90_f32 + 0.0f;
        *(float_u *)&local_28[4] = a1->f0x94_f32 + 0.0f;
        local_20 = as_u32(a1->f0x98_f32 - as_f32(local_10));
        sub_140893f50(v1, local_28);
        v2 = a1->f0xa4_32;
        v3 = a1->f0x278_64;
        *(uint64_u *)local_28 = a1->f0x9c_64;
        local_20 = v2;
        sub_140894e10(v3, local_28) /* likely */;
        v4 = (struct s_140f22160_32 *)a1->f0x278_64;
        VCALL(v4, 95)(v4, a2) /* likely */;
        sub_1405e1590(a1->f0x278_64, 0, 1);
    }
    return;
}
