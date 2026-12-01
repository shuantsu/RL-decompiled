/* sub_140e75390 @ 0x140e75390
 * 224 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e753c5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140e75390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e75390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75390_1) == 48, "");

struct s_140e75390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75390_2) == 12, "");

struct s_140e75390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140e75390_32 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75390_0) == 348, "");

struct s_140e75390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140e75390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75390_32) == 328, "");

struct s_140e75390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75390_33) == 104, "");

// 0x140e75390 sub_140e75390 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140e75390(struct s_140e75390_0 *a1, struct s_140e75390_1 *a2, struct s_140e75390_2 *a3)
{
    void *v1, *v2;
    uint64_t v3, v9;
    struct s_140e75390_32 *v4;
    uint128_t v5, v6;
    float v7, v10, v11;
    struct s_140e75390_33 *v8;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140e75390_32 *)a1->f0x150_64;
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_1423e7980;
        v6 = *(uint32_u *)&g_1423e7984;
        v7 = *(float_u *)&g_1423e7988;
    } else {
        v8 = (struct s_140e75390_33 *)v4->f0x140_64;
        if (v8 == NULL) {
            v5 = *(uint32_u *)&g_1423e7980;
            v6 = *(uint32_u *)&g_1423e7984;
            v7 = *(float_u *)&g_1423e7988;
        } else {
            v9 = (int64_t)(int32_t)a1->f0x158_32 * 240 + v8->f0x60_64;
            v10 = *(float_u *)(v9 + 80);
            v11 = v10 * 0.0f;
            v5 = (uint128_t)as_u32((v11 + *(float_u *)(v9 + 144)) * 50.0f);
            v6 = (uint128_t)as_u32((v11 + *(float_u *)(v9 + 148)) * 50.0f);
            v7 = (*(float_u *)(v9 + 152) - v10 * 1.0f) * 50.0f;
        }
    }
    a3->f0x0_64 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    a3->f0x8_f32 = v7;
    return;
}
