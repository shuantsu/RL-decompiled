/* sub_140739fe0 @ 0x140739fe0
 * 308 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073a017 sub_140732b90
 *   0x14073a025 sub_140732b90
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140739fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140732b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140739fe0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140739fe0_2) == 12, "");

struct s_140739fe0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140739fe0_1) == 12, "");

struct s_140732b90_1; /* likely: accessed elsewhere (types.h) */

struct s_140732b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140739fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739fe0_32) == 692, "");

struct s_140739fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739fe0_33) == 692, "");

struct s_140739fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[484];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739fe0_34) == 648, "");

struct s_140739fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140739fe0_35) == 156, "");

// 0x140739fe0 sub_140739fe0 (308 bytes)
// likely: the result (heuristic)
struct s_140739fe0_1 *sub_140739fe0(struct s_140732b90_0 *a1, struct s_140739fe0_1 *a2, struct s_140739fe0_2 *a3, struct s_140732b90_1 *a4)
{
    uint32_t v1;
    struct s_140739fe0_32 *v2;
    struct s_140739fe0_33 *v3;
    int32_t v4, v6, v14;
    void *v5, *v8, *v9;
    struct s_140739fe0_34 *v7;
    int64_t v10;
    struct s_140739fe0_35 *v11;
    float v12, v13;

    v1 = a3->f0x8_32;
    a2->f0x0_64 = a3->f0x0_64;
    a2->f0x8_32 = v1;
    v2 = (struct s_140739fe0_32 *)sub_140732b90(a1, a3);
    v3 = (struct s_140739fe0_33 *)sub_140732b90(a1, a4);
    if (v2 == NULL || v3 == NULL || (void *)v3 == v2) {
        return a2;
    }
    if ((int32_t)v3->f0x2b0_32 < 1) {
        return a2;
    }
    v4 = v2->f0x2b0_32;
    v5 = (void *)v3->f0x2a8_64;
    v6 = 0;
    do {
        v7 = *(ptr_u *)v5;
        if (v4 < 1) goto continue_14073a094;
        v8 = (void *)v7->f0x280_64;
        v9 = (void *)v2->f0x2a8_64;
        v10 = 0;
        do {
            v11 = *(ptr_u *)v9;
            if (v8 == v11) {
                v12 = a3->f0x4_f32 - v11->f0x94_f32 + v7->f0x94_f32;
                v13 = a3->f0x8_f32 - v11->f0x98_f32 + v7->f0x98_f32;
                a2->f0x0_f32 = a3->f0x0_f32 - v11->f0x90_f32 + v7->f0x90_f32;
                a2->f0x4_f32 = v12;
                a2->f0x8_f32 = v13;
                return a2;
            }
            v10 = v10 + 1;
            v9 = v9 + 8;
        } while (v10 < v4);
    continue_14073a094:
        v14 = v6 + 1;
        v5 = v5 + 8;
        v6 = v14;
    } while (v6 < (int32_t)v3->f0x2b0_32);
    return a2;
}
