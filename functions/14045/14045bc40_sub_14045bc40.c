/* sub_14045bc40 @ 0x14045bc40
 * 257 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045bc60 sub_140957420
 *   0x14045bcbe sub_1405778a0
 *   0x14045bd29 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: void sub_14045bc40(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045bc40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bc40_3) == 104, "");

struct s_14045bc40_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bc40_2) == 6, "");

struct s_14045bc40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14045bc40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bc40_32) == 288, "");

struct s_14045bc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bc40_33) == 84, "");

struct s_140957420_0; /* likely: accessed elsewhere (types.h) */

// 0x14045bc40 sub_14045bc40 (257 bytes)
// likely: that there is no result (heuristic)
void sub_14045bc40(void *a1, uint64_t a2, struct s_14045bc40_2 *a3, struct s_14045bc40_3 *a4, uint64_t a5)
{
    struct s_14045bc40_33 *v1;
    float v2;
    uint64_t v3;
    void *v4;

    sub_140957420(a5);
    if (a3 == NULL) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)a1 + 280);
    if (!(*(float_u *)&g_1422dc4dc >= 0.0f)) {
        v2 = 0.0f;
    } else {
        v2 = v1->f0x50_f32 - f32_min_x86((*(float_u *)&g_1424fef44 - v1->f0x48_f32) * v1->f0x4c_f32, 1.0f) * v1->f0x44_f32;
    }
    if ((a4->f0x20_8 & 1) == 0) {
        sub_1405778a0(a4);
    }
    v3 = a4->f0x60_64;
    if (a3->f0x2_16 != 0) {
        v1->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 107)(v4, v3, a3->f0x0_16, a3->f0x4_16, v1->f0x30_64, v1->f0x28_64, v2, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
