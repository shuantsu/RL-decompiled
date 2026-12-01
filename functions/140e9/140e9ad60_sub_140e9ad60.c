/* sub_140e9ad60 @ 0x140e9ad60
 * 247 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9ada0 (indirect)
 *   0x140e9adcb (indirect)
 *   0x140e9adf3 sub_1402d7bd0
 *   0x140e9ae1b sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9ad60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9ad60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ad60_1) == 48, "");

struct s_140e9ad60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ad60_0) == 372, "");

// 0x140e9ad60 sub_140e9ad60 (247 bytes)
// likely: that there is no result (heuristic)
void sub_140e9ad60(struct s_140e9ad60_0 *a1, struct s_140e9ad60_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v11, v12;
    int32_t v7, v8, v10;
    float v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = a1->f0x168_32;
    v8 = a1->f0x16c_32;
    v9 = as_f32(shadow_0);
    v10 = v7 + 1;
    a1->f0x168_32 = v10;
    if (v10 > v8) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 4);
        a1->f0x16c_32 = v11;
        v12 = a1->f0x160_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x160_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
        }
    }
    *(float_u *)(a1->f0x160_64 + ((int64_t)v7 << 2)) = v9;
    a1->f0x170_f32 = f32_min_x86(a1->f0x170_f32, v9);
    return;
}
