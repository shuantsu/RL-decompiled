/* sub_1407a8340 @ 0x1407a8340
 * 304 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a8412 sub_1402d7bd0
 *   0x1407a842f sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407a8340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a8340_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8340_2) == 16, "");

struct s_1407a8340_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8340_1) == 24, "");

struct s_1407a8340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a8340_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8340_0) == 28, "");

struct s_1407a8340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8340_32) == 104, "");

// 0x1407a8340 sub_1407a8340 (304 bytes)
// likely: that there is no result (heuristic)
void sub_1407a8340(struct s_1407a8340_0 *a1, struct s_1407a8340_1 *a2, struct s_1407a8340_2 *a3)
{
    uint64_t v1, v3, v5, v15, v16;
    int32_t v2, v9, v11, v12, v13, v14, v17;
    uint16_t v4;
    float v6, v7, v8;
    void *v10;

    if ((int32_t)a1->f0x18_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + a1->f0x10_64;
        v4 = *(uint16_u *)v3;
        v5 = (uint64_t)v4 * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
        v6 = *(float_u *)v5;
        if (!(v6 > a2->f0x0_f32)) goto continue_b17;
        if (!(a2->f0xc_f32 > v6)) goto continue_b17;
        v7 = *(float_u *)(v5 + 4);
        if (!(v7 > a2->f0x4_f32)) goto continue_b17;
        if (!(a2->f0x10_f32 > v7)) goto continue_b17;
        v8 = *(float_u *)(v5 + 8);
        if (!(v8 > a2->f0x8_f32)) goto continue_b17;
        if (!(a2->f0x14_f32 > v8)) goto continue_b17;
        v9 = a3->f0x8_32;
        if (v9 >= 1) {
            v10 = (void *)a3->f0x0_64;
            v11 = 0;
            do {
                if (*(uint16_u *)v10 == v4) goto continue_b17;
                v12 = v11 + 1;
                v10 = v10 + 2;
                v11 = v12;
            } while (v11 < v9);
        }
        v13 = a3->f0xc_32;
        v14 = v9 + 1;
        a3->f0x8_32 = v14;
        if (v14 > v13) {
            v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 2);
            a3->f0xc_32 = v15;
            v16 = a3->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
            }
        }
        *(uint16_u *)(a3->f0x0_64 + ((int64_t)v9 << 1)) = *(uint16_u *)v3;
    continue_b17:
        v17 = v2 + 1;
        v1 = v1 + 2;
        v2 = v17;
    } while (v2 < (int32_t)a1->f0x18_32);
    return;
}
