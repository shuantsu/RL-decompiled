/* sub_140ffe900 @ 0x140ffe900
 * 428 bytes, 20 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffe9ac sub_140fb8fd0
 *   0x140ffea13 sub_140fb8fd0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe88 g_14238fe88 read 4
 * interface:
 *   signature: void sub_140ffe900(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffe900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140ffe900_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe900_0) == 44, "");

struct s_140ffe900_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe900_1) == 16, "");

struct s_140ffe900_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe900_32) == 20, "");

struct s_140ffe900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe900_33) == 28, "");

// 0x140ffe900 sub_140ffe900 (428 bytes)
// likely: that there is no result (heuristic)
void sub_140ffe900(struct s_140ffe900_0 *a1, struct s_140ffe900_1 *a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v8, v10, v11, v13;
    struct s_140ffe900_33 *v2;
    struct s_140ffe900_32 *v3;
    float v4;
    uint64_t v7, v12;
    void *v9;

    v1 = a5;
    v2 = (struct s_140ffe900_33 *)a6;
    v3 = (struct s_140ffe900_32 *)a1->f0x20_64;
    if ((uint64_t)v3 == (uint64_t)v3 + (uint64_t)a1->f0x28_32 * 24) {
        return;
    }
    do {
        v4 = a3 * v3->f0x10_f32;
        if (!(v4 > *(float_u *)&g_14238fe88)) goto continue_b17;
        if (v3->f0x0_64 != -1) {
            v5 = a2->f0x8_32;
            if (v5 >= a2->f0xc_32) {
                if ((uint8_t)sub_140fb8fd0(a2) == 0 || v5 >= a2->f0xc_32) goto continue_b17;
            }
            v6 = a2->f0x8_32;
            a2->f0x8_32 = v6 + 1;
            v7 = ((uint64_t)v6 << 5) + a2->f0x0_64;
            if (v7 != 0) {
                *(uint64_u *)v7 = v3->f0x0_64;
                v8 = v3->f0x8_32;
                *(float_u *)(v7 + 12) = v4;
                *(float_u *)(v7 + 20) = a4;
                *(uint32_u *)(v7 + 24) = v1;
                *(uint32_u *)(v7 + 8) = v8;
                *(uint32_u *)(v7 + 16) = 1;
            }
        } else {
            v9 = (void *)v2->f0x10_64;
            if ((uint64_t)v9 == (uint64_t)v9 + ((uint64_t)v2->f0x18_32 << 3)) goto continue_b17;
            do {
                v10 = a2->f0x8_32;
                if (v10 >= a2->f0xc_32) {
                    if ((uint8_t)sub_140fb8fd0(a2) == 0 || v10 >= a2->f0xc_32) goto continue_b10;
                }
                v11 = a2->f0x8_32;
                a2->f0x8_32 = v11 + 1;
                v12 = ((uint64_t)v11 << 5) + a2->f0x0_64;
                if (v12 != 0) {
                    *(uint64_u *)v12 = *(uint64_u *)v9;
                    v13 = v3->f0x8_32;
                    *(float_u *)(v12 + 12) = v4;
                    *(float_u *)(v12 + 20) = a4;
                    *(uint32_u *)(v12 + 24) = v1;
                    *(uint32_u *)(v12 + 8) = v13;
                    *(uint32_u *)(v12 + 16) = 1;
                }
            continue_b10:
                v9 = v9 + 8;
            } while ((uint64_t)v9 != v2->f0x10_64 + ((uint64_t)v2->f0x18_32 << 3));
        }
    continue_b17:
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != a1->f0x20_64 + (uint64_t)a1->f0x28_32 * 24);
    return;
}
