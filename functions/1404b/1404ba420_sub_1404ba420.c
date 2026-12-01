/* sub_1404ba420 @ 0x1404ba420
 * 389 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ba4e3 sub_1405778a0
 *   0x1404ba54b (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb824 g_1424fb824 read 4
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: void sub_1404ba420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ba420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba420_1) == 104, "");

struct s_1404ba420_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba420_0) == 6, "");

struct s_1404ba420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1404ba420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba420_32) == 288, "");

struct s_1404ba420_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404ba420_33) == 84, "");

// 0x1404ba420 sub_1404ba420 (389 bytes)
// likely: that there is no result (heuristic)
void sub_1404ba420(struct s_1404ba420_0 *a1, struct s_1404ba420_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v4, v7;
    struct s_1404ba420_33 *v2;
    float v3;
    uint64_t v5;
    void *v6;

    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(*(uint64_u *)a3 + 280);
        if (!(*(float_u *)&g_1422dc4dc >= 0.0f)) {
            v3 = 0.0f;
        } else {
            v3 = v2->f0x50_f32 - f32_min_x86((*(float_u *)&g_1424fef44 - v2->f0x48_f32) * v2->f0x4c_f32, 1.0f) * v2->f0x44_f32;
        }
        v4 = *(uint32_u *)&g_1424fb824;
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v5 = a2->f0x60_64;
        if (a1->f0x2_16 != 0) {
            v2->f0x38_64 = *(uint64_u *)&g_1423d18b8;
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 107)(v6, v5, a1->f0x0_16 + v1, a1->f0x4_16 + v1, v2->f0x30_64, v2->f0x28_64, v3, v4, 0xbf800000, 0) /* likely */;
        }
        v7 = v1 + 1;
        a3 = a3 + 8;
        v1 = v7;
    } while (v1 < a4);
    return;
}
