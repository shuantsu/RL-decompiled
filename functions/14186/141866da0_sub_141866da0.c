/* sub_141866da0 @ 0x141866da0
 * 324 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866e17 sub_14185a780
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141866da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141866da0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866da0_1) == 24, "");

struct s_141866da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866da0_32) == 16, "");

struct s_14185a780_0; /* likely: accessed elsewhere (types.h) */

struct s_141866da0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866da0_33) == 24, "");

// 0x141866da0 sub_141866da0 (324 bytes)
// likely: that there is no result (heuristic)
void sub_141866da0(void *a1, struct s_141866da0_1 *a2)
{
    void *v1, *v2, *v3;
    struct s_141866da0_32 *v4, *v8;
    struct s_14185a780_0 *v5;
    uint32_t v6;
    struct s_141866da0_33 *v7;
    uint8_t local_28[32];

    v1 = *(ptr_u *)(a1 - 40);
    v2 = *(ptr_u *)(a1 - 32);
    if (v1 == v2) {
        return;
    }
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)v1;
        v1 = v3 + 8;
        if (v4->f0xc_32 == 0) break;
        if (v1 == v2) {
            return;
        }
        v3 = v1;
    }
    v5 = (struct s_14185a780_0 *)(v4 == NULL ? 0 : (uint64_t)v4 - 8);
    if (v5 == NULL) {
        return;
    }
    v6 = 0;
    do {
        v7 = (struct s_141866da0_33 *)sub_14185a780(v5, local_28);
        if (v6 != 0) {
            a2->f0x0_f32 = f32_min_x86(v7->f0x0_f32, a2->f0x0_f32);
            a2->f0x4_f32 = f32_min_x86(v7->f0x4_f32, a2->f0x4_f32);
            a2->f0x8_f32 = f32_min_x86(v7->f0x8_f32, a2->f0x8_f32);
            a2->f0xc_f32 = f32_max_x86(a2->f0xc_f32, v7->f0xc_f32);
            a2->f0x10_f32 = f32_max_x86(v7->f0x10_f32, a2->f0x10_f32);
            a2->f0x14_f32 = f32_max_x86(v7->f0x14_f32, a2->f0x14_f32);
        } else {
            a2->f0x0_32 = v7->f0x0_32;
            a2->f0x4_32 = v7->f0x4_32;
            a2->f0x8_32 = v7->f0x8_32;
            a2->f0xc_32 = v7->f0xc_32;
            a2->f0x10_32 = v7->f0x10_32;
            a2->f0x14_32 = v7->f0x14_32;
        }
        if (v1 == v2) break;
        for (;;) {
            v8 = *(ptr_u *)v1;
            v1 = v1 + 8;
            if (v8->f0xc_32 == 0) break;
            if (v1 == v2) {
                return;
            }
        }
        v5 = (struct s_14185a780_0 *)(v8 == NULL ? 0 : (uint64_t)v8 - 8);
        v6 = v6 + 1;
    } while (v5 != NULL);
    return;
}
