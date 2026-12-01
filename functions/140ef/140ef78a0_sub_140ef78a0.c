/* sub_140ef78a0 @ 0x140ef78a0
 * 296 bytes, 21 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef7925 sub_140f47a30
 *   0x140ef79b3 sub_1405af3c0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ef78a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405af3c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ef78a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[47];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[100];
    uint64_t f0x130_64; /* struct s_140ef78a0_32 * */
    uint8_t _pad_0x138[1968];
    uint64_t f0x8e8_64; /* struct s_140ef78a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef78a0_0) == 2288, "");

struct s_140ef78a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[111];
    uint64_t f0x648_64; /* struct s_140ef78a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef78a0_32) == 1616, "");

struct s_140ef78a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef78a0_33) == 184, "");

struct s_140ef78a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ef78a0_35 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[524];
    uint64_t f0x2a8_64; /* struct s_140ef78a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef78a0_34) == 688, "");

struct s_140ef78a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ef78a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef78a0_35) == 136, "");

// 0x140ef78a0 sub_140ef78a0 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140ef78a0(struct s_140ef78a0_0 *a1)
{
    struct s_140ef78a0_32 *v1;
    uint8_t v2;
    struct s_140ef78a0_33 *v3;
    struct s_140ef78a0_34 *v4;
    float v5, v8, v9, v10;
    uint64_t v6;
    struct s_140ef78a0_35 *v7;

    if (a1->f0xcb_8 != 3) {
        return;
    }
    v1 = (struct s_140ef78a0_32 *)a1->f0x130_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x5d8_8;
    if (v2 != 2 && v2 != 1) {
        return;
    }
    v3 = (struct s_140ef78a0_33 *)a1->f0x8e8_64;
    if (v3 == NULL || (v3->f0xb0_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_140ef78a0_34 *)v1->f0x648_64;
    v5 = v3->f0xb4_f32;
    if (v4 == NULL) {
        return;
    }
    do {
        if ((void *)v4 == a1) goto continue_b15;
        v6 = sub_140f47a30();
        if (v6 != 0) {
            v7 = (struct s_140ef78a0_35 *)v4->f0x50_64;
            if (v7 == NULL) goto continue_b15;
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_140ef78a0_35 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b15;
            }
        }
        v8 = v4->f0x94_f32 - a1->f0x94_f32;
        v9 = v4->f0x90_f32 - a1->f0x90_f32;
        v10 = v4->f0x98_f32 - a1->f0x98_f32;
        if (v5 * v5 > v8 * v8 + v9 * v9 + v10 * v10) {
            sub_1405af3c0(a1);
            return;
        }
    continue_b15:
        v4 = (struct s_140ef78a0_34 *)v4->f0x2a8_64;
    } while (v4 != NULL);
    return;
}
