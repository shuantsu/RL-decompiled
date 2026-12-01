/* sub_140e7f890 @ 0x140e7f890
 * 151 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7f8c5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140e7f890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7f890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f890_1) == 48, "");

struct s_140e7f890_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f890_2) == 12, "");

struct s_140e7f890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64; /* struct s_140e7f890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f890_0) == 1944, "");

struct s_140e7f890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f890_32) == 76, "");

// 0x140e7f890 sub_140e7f890 (151 bytes)
// likely: that there is no result (heuristic)
void sub_140e7f890(struct s_140e7f890_0 *a1, struct s_140e7f890_1 *a2, struct s_140e7f890_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140e7f890_32 *v4;
    uint128_t v5, v6;
    float v7;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e7f890_32 *)a1->f0x790_64;
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_1423e7980;
        v6 = *(uint32_u *)&g_1423e7984;
        v7 = *(float_u *)&g_1423e7988;
    } else {
        v5 = (uint128_t)as_u32(v4->f0x40_f32 * 50.0f);
        v6 = (uint128_t)as_u32(v4->f0x44_f32 * 50.0f);
        v7 = v4->f0x48_f32 * 50.0f;
    }
    a3->f0x0_64 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    a3->f0x8_f32 = v7;
    return;
}
