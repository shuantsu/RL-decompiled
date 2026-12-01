/* sub_1417f0df0 @ 0x1417f0df0
 * 328 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f0eb5 sub_14177bcf0
 *   0x1417f0ed9 sub_14177bcf0
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f0df0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f0df0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0df0_2) == 16, "");

struct s_1417f0df0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0df0_32) == 24, "");

struct s_1417f0df0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f0df0_33) == 24, "");

// 0x1417f0df0 sub_1417f0df0 (328 bytes)
// likely: the result (heuristic)
int8_t sub_1417f0df0(uint32_t a1, void *a2, struct s_1417f0df0_2 *a3)
{
    bool v1;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_1417f0df0_32 *v6;
    struct s_1417f0df0_33 *v7;
    uint32_t v8;

    v1 = a1 == 0;
    if (v1 || a2 == NULL) {
        return 0;
    }
    if (v1) {
        return 1;
    }
    v2 = 1;
    v3 = a2;
    for (;;) {
        v4 = (uint32_t)v2;
        if ((uint32_t)v2 >= a1) goto continue_b18;
        v5 = a2 + (v4 << 3);
        do {
            v6 = *(ptr_u *)v5;
            v7 = *(ptr_u *)v3;
            if (v6->f0x0_f32 > v7->f0xc_f32) goto continue_b17;
            if (v7->f0x0_f32 > v6->f0xc_f32) goto continue_b17;
            if (v6->f0x4_f32 > v7->f0x10_f32) goto continue_b17;
            if (v7->f0x4_f32 > v6->f0x10_f32) goto continue_b17;
            if (v6->f0x8_f32 > v7->f0x14_f32) goto continue_b17;
            if (v7->f0x8_f32 > v6->f0x14_f32) goto continue_b17;
            if (a3->f0x4_32 == a3->f0x0_32) {
                sub_14177bcf0(a3, 1);
            }
            *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v2 - 1;
            a3->f0x4_32 = a3->f0x4_32 + 1;
            if (a3->f0x4_32 == a3->f0x0_32) {
                sub_14177bcf0(a3, 1);
            }
            *(uint32_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 2)) = v4;
            a3->f0x4_32 = a3->f0x4_32 + 1;
        continue_b17:
            v8 = (uint32_t)v4 + 1;
            v5 = v5 + 8;
            v4 = v8;
        } while (v8 < a1);
    continue_b18:
        if ((uint32_t)v2 < a1) {
            v2 = (uint32_t)v2 + 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return 1;
}
