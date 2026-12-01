/* sub_140f31520 @ 0x140f31520
 * 122 bytes, 11 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3153f (indirect)
 *   0x140f31577 sub_140efef80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f31520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f31520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f31520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1032];
    uint64_t f0x408_64; /* struct s_140f31520_32 * */
    uint8_t _pad_0x410[136];
    uint64_t f0x498_64; /* struct s_140f31520_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31520_0) == 1184, "");

struct s_140f31520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1384];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31520_32) == 1396, "");

struct s_140f31520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2056];
    uint8_t f0x808_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31520_33) == 2057, "");

// 0x140f31520 sub_140f31520 (122 bytes)
// likely: that there is no result (heuristic)
void sub_140f31520(struct s_140f31520_0 *a1, void *a2)
{
    struct s_140f31520_32 *v1;
    uint64_t v2;
    struct s_140f31520_33 *v3;
    uint32_t v4;
    uint128_t v5;

    v1 = (struct s_140f31520_32 *)a1->f0x408_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 263)(v1) /* likely */;
    v3 = (struct s_140f31520_33 *)a1->f0x498_64;
    if (v3 == NULL || (v3->f0x808_8 & 2) == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if ((uint32_t)v2 != 0 || v4 != 0) {
        v5 = sub_140efef80(a1->f0x408_64);
    } else {
        v5 = 0;
    }
    *(float_u *)a2 = as_f32((uint32_t)v5) / *(float_u *)(a1->f0x408_64 + 1392);
    return;
}
