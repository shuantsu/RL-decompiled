/* sub_1409e5380 @ 0x1409e5380
 * 252 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e53be (indirect)
 *   0x1409e53e9 (indirect)
 *   0x1409e5404 sub_140a5e350
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e5380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e5380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5380_1) == 48, "");

struct s_1409e5380_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5380_2) == 12, "");

struct s_1409e5380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[40];
    uint64_t f0xa0_64; /* struct s_140a6a760_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5380_0) == 168, "");

struct s_140a6a760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a5e350_1; /* likely: accessed elsewhere (types.h) */

// 0x1409e5380 sub_1409e5380 (252 bytes)
// likely: that there is no result (heuristic)
void sub_1409e5380(struct s_1409e5380_0 *a1, struct s_1409e5380_1 *a2, struct s_1409e5380_2 *a3)
{
    void *v1, *v4, *v5;
    uint64_t v2, v6;
    uint8_t v3;
    struct s_140a6a760_0 *v7;
    uint128_t v8;
    float v9, v10;
    uint32_t v11;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140a6a760_0 *)a1->f0xa0_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = *(uint128_u *)sub_140a5e350(v7, local_18, local_28);
    }
    v9 = a1->f0x70_f32 * 0.5f;
    v10 = a1->f0x74_f32 * 0.5f;
    if (!(0.0f >= as_f32((uint32_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7)))) {
        v11 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    } else {
        v11 = 0;
    }
    a3->f0x0_f32 = v9 * as_f32((uint32_t)v8) + v9;
    a3->f0x4_f32 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5)) * -1.0f * v10 + v10;
    a3->f0x8_32 = v11;
    return;
}
