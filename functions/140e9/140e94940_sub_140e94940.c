/* sub_140e94940 @ 0x140e94940
 * 365 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9499a (indirect)
 *   0x140e949c5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e94940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e94940_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94940_2) == 12, "");

struct s_140e94940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140e94940_32 * */
    uint8_t _pad_0x4b0[260];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94940_0) == 1472, "");

struct s_140e94940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94940_1) == 48, "");

struct s_140e94940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e94940_32) == 156, "");

// 0x140e94940 sub_140e94940 (365 bytes)
// likely: that there is no result (heuristic)
void sub_140e94940(struct s_140e94940_0 *a1, struct s_140e94940_1 *a2, struct s_140e94940_2 *a3)
{
    uint64_t v1, v6;
    void *v2, *v4, *v5;
    uint8_t v3;
    struct s_140e94940_32 *v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = a2->f0x20_64;
    v2 = (void *)a2->f0x28_64;
    v3 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v1, a2, &local_68) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (struct s_140e94940_32 *)a1->f0x4a8_64;
    v8 = a1->f0x5b4_f32;
    v9 = as_f32(local_68) - v7->f0x90_f32;
    v10 = v7->f0x94_f32;
    v11 = v7->f0x98_f32;
    v12 = as_f32(local_64) - v10;
    v13 = a1->f0x5b8_f32;
    v14 = a1->f0x5bc_f32;
    v15 = as_f32(local_60) - v11;
    v16 = v13 * v12 + v8 * v9 + v14 * v15;
    a3->f0x0_f32 = v9 - v16 * v8 + v7->f0x90_f32;
    a3->f0x4_f32 = v12 - v16 * v13 + v10;
    a3->f0x8_f32 = v15 - v16 * v14 + v11;
    return;
}
