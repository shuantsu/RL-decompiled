/* sub_1405c0a30 @ 0x1405c0a30
 * 243 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c0b03 sub_1403a9c70
 *   0x1405c0b16 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc3b8 g_1424fc3b8 read 8
 * interface:
 *   signature: void sub_1405c0a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405c0a30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c0a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[96];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[51];
    uint64_t f0x130_64; /* struct s_1405c0a30_33 * */
    uint8_t _pad_0x138[8];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0a30_0) == 324, "");

struct s_1405c0a30_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405c0a30_3) == 12, "");

struct s_1405c0a30_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405c0a30_32) == 12, "");

struct s_1405c0a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c0a30_33) == 1364, "");

// 0x1405c0a30 sub_1405c0a30 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1405c0a30(struct s_1405c0a30_0 *a1, uint64_t a2, uint64_t a3, struct s_1405c0a30_3 *a4, uint64_t a5)
{
    struct s_1405c0a30_32 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;

    v1 = (struct s_1405c0a30_32 *)a5;
    if ((int8_t)a1->f0xfc_8 >= 0) {
        if (!(0.1f > *(float_u *)(a1->f0x130_64 + 1360) - a1->f0x140_f32)) {
            return;
        }
        if (!((a1->f0x94_f32 - a4->f0x4_f32) * v1->f0x4_f32 + (a1->f0x90_f32 - a4->f0x0_f32) * v1->f0x0_f32 + (a1->f0x98_f32 - a4->f0x8_f32) * v1->f0x8_f32 > 0.0f)) {
            return;
        }
    }
    v2 = a4->f0x0_64;
    local_20 = a4->f0x8_32;
    local_14 = v1->f0x8_32;
    v3 = (void *)a1->f0x0_64;
    local_28 = v2;
    v4 = v1->f0x0_64;
    local_38 = a2;
    v5 = *(uint64_u *)&g_1424fc3b8;
    local_30 = a3;
    v6 = *(uint64_u *)(v3 + 536);
    local_1c = v4;
    ((fn_t)v6)(a1, sub_1403a9c70(a1, v5, 0), &local_38, 0) /* likely */;
    return;
}
