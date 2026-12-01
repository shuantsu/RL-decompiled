/* sub_1417f1090 @ 0x1417f1090
 * 328 bytes, 24 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f1155 sub_14177bcf0
 *   0x1417f1176 sub_14177bcf0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f1090(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f1090_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1090_32) == 24, "");

struct s_1417f1090_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1090_33) == 16, "");

// 0x1417f1090 sub_1417f1090 (328 bytes)
// likely: the result (heuristic)
int8_t sub_1417f1090(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1417f1090_33 *v1;
    bool v2, v3;
    uint32_t v4, v6, v9, v10;
    void *v5, *v7;
    struct s_1417f1090_32 *v8;

    v1 = (struct s_1417f1090_33 *)a5;
    v2 = a1 == 0;
    if (v2) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v3 = a3 == 0;
    if (v3 || a4 == NULL) {
        return 0;
    }
    if (v2) {
        return 1;
    }
    v4 = 0;
    do {
        if (v3) goto continue_b20;
        v5 = a4;
        v6 = 0;
        do {
            v7 = *(ptr_u *)v5;
            v8 = *(ptr_u *)a2;
            if (*(float_u *)v7 > v8->f0xc_f32) goto continue_b19;
            if (v8->f0x0_f32 > *(float_u *)(v7 + 12)) goto continue_b19;
            if (*(float_u *)(v7 + 4) > v8->f0x10_f32) goto continue_b19;
            if (v8->f0x4_f32 > *(float_u *)(v7 + 16)) goto continue_b19;
            if (*(float_u *)(v7 + 8) > v8->f0x14_f32) goto continue_b19;
            if (v8->f0x8_f32 > *(float_u *)(v7 + 20)) goto continue_b19;
            if (v1->f0x4_32 == v1->f0x0_32) {
                sub_14177bcf0(v1, 1);
            }
            *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 2)) = v4;
            v1->f0x4_32 = v1->f0x4_32 + 1;
            if (v1->f0x4_32 == v1->f0x0_32) {
                sub_14177bcf0(v1, 1);
            }
            *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v1->f0x4_32 << 2)) = v6;
            v1->f0x4_32 = v1->f0x4_32 + 1;
        continue_b19:
            v9 = v6 + 1;
            v5 = v5 + 8;
            v6 = v9;
        } while (v6 < a3);
    continue_b20:
        v10 = v4 + 1;
        a2 = a2 + 8;
        v4 = v10;
    } while (v4 < a1);
    return 1;
}
