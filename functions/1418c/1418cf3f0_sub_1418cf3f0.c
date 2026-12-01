/* sub_1418cf3f0 @ 0x1418cf3f0
 * 74 bytes, 9 blocks, 23 instructions; found by GapScan (Low confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418cf3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {rdx, r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cf3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf3f0_0) == 120, "");

struct s_1418cf3f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf3f0_2) == 12, "");

struct s_1418cf3f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_1418cf3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf3f0_32) == 88, "");

// 0x1418cf3f0 sub_1418cf3f0 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1418cf3f0(struct s_1418cf3f0_0 *a1, uint64_t a2, struct s_1418cf3f0_2 *a3, void *a4, uint32_t a5)
{
    struct s_1418cf3f0_32 *v1, *v2;

    v1 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)a5 << 3));
    for (v2 = 0; v1 != NULL; v2 = (uint64_t)v1, v1 = v1->f0x50_64) {
        if (v1->f0x20_64 != a2) continue;
        if (f32_lessgreater(a3->f0x0_f32, v1->f0x0_f32)) continue;
        if (f32_lessgreater(a3->f0x4_f32, v1->f0x4_f32)) continue;
        if (!f32_lessgreater(a3->f0x8_f32, v1->f0x8_f32)) {
            *(ptr_u *)a4 = v2;
            return;
        }
    }
    return;
}
