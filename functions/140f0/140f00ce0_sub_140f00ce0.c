/* sub_140f00ce0 @ 0x140f00ce0
 * 376 bytes, 7 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00da1 sub_140828040
 *   0x140f00e10 sub_140edb9e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140f00ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efbde0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f00ce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00ce0_1) == 12, "");

struct s_140f00ce0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1520];
            union { uint32_t f0x5f0_32; float f0x5f0_f32; };
            union { uint32_t f0x5f4_32; float f0x5f4_f32; };
            union { uint32_t f0x5f8_32; float f0x5f8_f32; };
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            union { uint32_t f0x600_32; float f0x600_f32; };
            union { uint32_t f0x604_32; float f0x604_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1520];
            uint64_t f0x5f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00ce0_2) == 1544, "");

struct s_140f00ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f00ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00ce0_0) == 72, "");

struct s_140f00ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140edb9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00ce0_32) == 736, "");

struct s_140edb9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f00ce0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00ce0_33) == 12, "");

// 0x140f00ce0 sub_140f00ce0 (376 bytes)
// likely: the result (heuristic)
struct s_140f00ce0_1 *sub_140f00ce0(struct s_140f00ce0_0 *a1, struct s_140f00ce0_1 *a2, struct s_140f00ce0_2 *a3, float a4)
{
    struct s_140f00ce0_32 *v1;
    struct s_140edb9e0_0 *v2;
    float v3, v4, v5, v7, v8;
    struct s_140f00ce0_33 *v6;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[16];

    if (a3 == NULL) {
        a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x8_32 = *(uint32_u *)&g_1423e7988;
        return a2;
    }
    v1 = (struct s_140f00ce0_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_140edb9e0_0 *)v1->f0x2d8_64;
        if (v2 != NULL) {
            v3 = a4 * a3->f0x5fc_f32 + a3->f0x5f0_f32;
            v4 = a4 * a3->f0x600_f32 + a3->f0x5f4_f32;
            v5 = a4 * a3->f0x604_f32 + a3->f0x5f8_f32;
            v6 = (struct s_140f00ce0_33 *)sub_140828040(a3, local_58);
            v7 = v6->f0x8_f32 * 0.5f * a4 * a4 + v5;
            local_68 = as_u32(v6->f0x0_f32 * 0.5f * a4 * a4 + v3);
            v8 = v6->f0x4_f32 * 0.5f;
            local_60 = as_u32(v7);
            local_64 = as_u32(v8 * a4 * a4 + v4);
            sub_140edb9e0(v2, a2, &local_68);
            return a2;
        }
    }
    a2->f0x0_64 = a3->f0x5f0_64;
    a2->f0x8_32 = a3->f0x5f8_32;
    return a2;
}
