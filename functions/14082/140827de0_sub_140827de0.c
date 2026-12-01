/* sub_140827de0 @ 0x140827de0
 * 103 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i64@rax sub_140827de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140827de0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140827de0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827de0_1) == 12, "");

struct s_140827de0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140827de0_2 * */
    uint8_t _pad_0xe8[16];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[175];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827de0_2) == 436, "");

struct s_140827de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140827de0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140827de0_0) == 232, "");

// 0x140827de0 sub_140827de0 (103 bytes)
// likely: the result (heuristic)
struct s_140827de0_1 *sub_140827de0(struct s_140827de0_0 *a1, struct s_140827de0_1 *a2, struct s_140827de0_2 *a3)
{
    float v1, v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (a3 == NULL) {
        a3 = (struct s_140827de0_2 *)a1->f0xe0_64;
        goto L_b5;
    }
L_b2:
    if ((a3->f0xf8_8 & 1) == 0) {
        v1 = a3->f0x1ac_f32 + a2->f0x4_f32;
        a2->f0x0_f32 = a3->f0x1a8_f32 + a2->f0x0_f32;
        v2 = a3->f0x1b0_f32 + a2->f0x8_f32;
        a2->f0x4_f32 = v1;
        a2->f0x8_f32 = v2;
    }
    a3 = (struct s_140827de0_2 *)a3->f0xe0_64;
L_b5:
    if (a3 != NULL) goto L_b2;
    return a2;
}
